-- Cross-Lua-state Mod Manager client. Communication uses only this component's runtime directory.
local Client = {}
local PF
local ROOT = "ue4ss/Mods/PukeyModManager/runtime"
local INDEX_PATH = ROOT .. "/registry.ids"
local registered = {}

local function read_file(path)
    local f = io.open(path, "rb")
    if not f then return nil end
    local content = f:read("*a")
    f:close()
    return content
end

local function write_file(path, content)
    local f = io.open(path, "wb")
    if not f then return false end
    f:write(content)
    f:close()
    return true
end

local function write_atomic(path, content)
    local tmp = path .. ".tmp"
    if not write_file(tmp, content) then return false end
    os.remove(path)
    local ok = os.rename(tmp, path)
    if not ok then
        os.remove(tmp)
        return false
    end
    return true
end

local function clean(value)
    return tostring(value or ""):gsub("[\t\r\n]+", " ")
end

local function split_tabs(text)
    local fields = {}
    text = tostring(text or ""):gsub("\r?\n+$", "")
    for field in (text .. "\t"):gmatch("(.-)\t") do
        fields[#fields + 1] = field
    end
    return fields
end

local function valid_id(id)
    return type(id) == "string" and id:match("^[%w_%-]+$") ~= nil
end

local function info_path(id) return ROOT .. "/" .. id .. ".info" end
local function status_path(id) return ROOT .. "/" .. id .. ".status" end
local function command_path(id) return ROOT .. "/" .. id .. ".cmd" end

local function append_index(id)
    local existing = read_file(INDEX_PATH) or ""
    for line in existing:gmatch("[^\r\n]+") do
        if line == id then return true end
    end
    local f = io.open(INDEX_PATH, "ab")
    if not f then return false end
    f:write(id .. "\n")
    f:close()
    return true
end

local function write_status(state)
    local enabled = false
    if state.spec.isEnabled then
        local ok, value = pcall(state.spec.isEnabled)
        enabled = ok and value == true
    end
    local detail = ""
    if state.spec.getDetail then
        local ok, value = pcall(state.spec.getDetail)
        if ok then detail = clean(value) end
    end
    state.lastHeartbeat = os.time()
    return write_atomic(status_path(state.spec.id), table.concat({
        enabled and "1" or "0",
        tostring(state.lastHeartbeat),
        detail,
    }, "\t") .. "\n")
end

local function read_status(id)
    local fields = split_tabs(read_file(status_path(id)) or "")
    return fields[1] == "1", tonumber(fields[2]) or 0, fields[3] or ""
end

local function send_command(id, command)
    return write_atomic(command_path(id), command .. "\n")
end

function Client.Init(framework)
    PF = framework
    -- Fixed local path; no user input reaches the shell.
    os.execute('if not exist "ue4ss\\Mods\\PukeyModManager\\runtime" mkdir "ue4ss\\Mods\\PukeyModManager\\runtime" >nul 2>nul')
end

function Client.Register(spec)
    if not PF then return false, "Mod Manager client is not initialized" end
    if type(spec) ~= "table" or not valid_id(spec.id) then
        return false, "Register requires an id containing only letters, numbers, _ or -"
    end
    if type(spec.name) ~= "string" or spec.name == "" then
        return false, "Register requires a display name"
    end
    if type(spec.isEnabled) ~= "function" or type(spec.setEnabled) ~= "function" then
        return false, "Register requires isEnabled and setEnabled callbacks"
    end
    if spec.onOpen ~= nil and type(spec.onOpen) ~= "function" then
        return false, "onOpen must be a function"
    end

    registered[spec.id] = { spec = spec, lastHeartbeat = 0 }
    local info = table.concat({
        clean(spec.id),
        clean(spec.name),
        clean(spec.version),
        clean(spec.description),
        clean(spec.openLabel),
        spec.onOpen and "1" or "0",
    }, "\t") .. "\n"
    if not write_atomic(info_path(spec.id), info) then return false, "Could not write mod info" end
    if not append_index(spec.id) then return false, "Could not update mod registry" end
    write_status(registered[spec.id])

    PF.Values.RegisterTick("PukeyModManager_Client_" .. spec.id, function()
        local state = registered[spec.id]
        if not state then return end
        if os.time() ~= state.lastHeartbeat then write_status(state) end

        local content = read_file(command_path(spec.id))
        if not content or content == "" then return end
        write_file(command_path(spec.id), "")
        for line in content:gmatch("[^\r\n]+") do
            local fields = split_tabs(line)
            if fields[1] == "set" then
                local ok, err = pcall(state.spec.setEnabled, fields[2] == "1")
                if not ok then PF.Log.Warn("ModManagerClient", spec.id .. " setEnabled failed: " .. tostring(err)) end
                write_status(state)
            elseif fields[1] == "open" and state.spec.onOpen then
                local ok, err = pcall(state.spec.onOpen)
                if not ok then PF.Log.Warn("ModManagerClient", spec.id .. " onOpen failed: " .. tostring(err)) end
            end
        end
    end)
    PF.Log.Info("ModManagerClient", "Registered cross-state mod: " .. spec.id)
    return true
end

function Client.Unregister(id)
    local state = registered[id]
    if not state then return end
    registered[id] = nil
    PF.Values.UnregisterTick("PukeyModManager_Client_" .. id)
    os.remove(status_path(id))
    os.remove(command_path(id))
end

function Client.Open()
    return write_atomic(ROOT .. "/open.cmd", "open\n")
end

function Client.ConsumeOpenRequest()
    local path = ROOT .. "/open.cmd"
    local content = read_file(path)
    if not content or content == "" then return false end
    write_file(path, "")
    return content:match("open") ~= nil
end

function Client.ReadEntries()
    local entries = {}
    local index = read_file(INDEX_PATH) or ""
    local now = os.time()
    for id in index:gmatch("[^\r\n]+") do
        if valid_id(id) then
            local info = split_tabs(read_file(info_path(id)) or "")
            local _, heartbeat = read_status(id)
            if info[1] == id and heartbeat > 0 and math.abs(now - heartbeat) <= 5 then
                local entry = {
                    id = id,
                    name = info[2] or id,
                    version = info[3] ~= "" and info[3] or nil,
                    description = info[4] or "",
                    openLabel = info[5] ~= "" and info[5] or nil,
                    isEnabled = function()
                        local enabled = read_status(id)
                        return enabled
                    end,
                    setEnabled = function(enabled)
                        return send_command(id, enabled and "set\t1" or "set\t0")
                    end,
                    getDetail = function()
                        local _, _, detail = read_status(id)
                        return detail
                    end,
                }
                if info[6] == "1" then
                    entry.onOpen = function()
                        return send_command(id, "open")
                    end
                end
                entries[id] = entry
            end
        end
    end
    return entries
end

return Client
