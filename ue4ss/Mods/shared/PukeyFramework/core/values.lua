local Conn = require("PukeyFramework.core.conn")
local Log  = require("PukeyFramework.core.log")

local Values = {}
local active_locks = {}
local tick_callbacks = {}
local scheduler_started = false
local scheduler_busy = false

--- 检查当前是否有真正到期需要执行的锁或处于激活状态的周期回调
local function has_due_work()
    for _, entry in pairs(tick_callbacks) do
        if entry and (not entry.isActive or entry.isActive()) then
            return true
        end
    end
    local now = os.clock()
    for _, st in pairs(active_locks) do
        if st.enabled and (now - st.lastRun) >= st.intervalSec then
            return true
        end
    end
    return false
end

--- 启动当前 Lua 状态唯一的单线程定时调度器
--- 关键稳定保护：空闲时绝不调用 ExecuteInGameThread，避免在玩家正常交互/拾取钥匙/加载资产时并发抢占 Lua 栈
function Values.EnsureScheduler()
    if scheduler_started then return end
    scheduler_started = true

    LoopAsync(33, function()
        if not scheduler_busy and has_due_work() then
            scheduler_busy = true
            ExecuteInGameThread(function()
                local ok, err = pcall(function()
                    Values.TickLocks()
                    for id, entry in pairs(tick_callbacks) do
                        if entry and entry.fn and (not entry.isActive or entry.isActive()) then
                            local cOk, cErr = pcall(entry.fn)
                            if not cOk then
                                Log.Error("Scheduler:" .. tostring(id), tostring(cErr))
                            end
                        end
                    end
                end)
                if not ok then
                    Log.Error("Values:Scheduler", tostring(err))
                end
                scheduler_busy = false
            end)
        end
        return false
    end)
end

--- 注册自定义单线程周期回调（强烈建议传入 isActive 谓词，空闲时零 ExecuteInGameThread 开销）
function Values.RegisterTick(id, fn, isActive)
    tick_callbacks[id] = { fn = fn, isActive = isActive }
    Values.EnsureScheduler()
end

function Values.UnregisterTick(id)
    tick_callbacks[id] = nil
end

--- 安全读取属性（过滤 UE4SS 返回的无效 UObject 占位符）
function Values.Get(obj, propName)
    if not Conn.IsValid(obj) then return nil end
    local ok, val = pcall(function() return obj[propName] end)
    if not ok or val == nil then return nil end
    if type(val) == "userdata" and val.IsValid and not val:IsValid() then
        return nil
    end
    return val
end

--- 安全写入属性
function Values.Set(obj, propName, value)
    if not Conn.IsValid(obj) then return false, "Invalid UObject" end
    local ok, err = pcall(function() obj[propName] = value end)
    if not ok then
        Log.Warn("Values", string.format("Set '%s' failed: %s", tostring(propName), tostring(err)))
        return false, err
    end
    return true
end

function Values.Add(obj, propName, delta, minVal, maxVal)
    local cur = Values.Get(obj, propName)
    if type(cur) ~= "number" then
        return false, "Property is not a number: " .. tostring(propName)
    end
    local nextVal = cur + delta
    if minVal ~= nil and nextVal < minVal then nextVal = minVal end
    if maxVal ~= nil and nextVal > maxVal then nextVal = maxVal end
    return Values.Set(obj, propName, nextVal)
end

function Values.FindFirstProp(obj, candidates)
    if not Conn.IsValid(obj) then return nil, nil end
    for _, name in ipairs(candidates) do
        local val = Values.Get(obj, name)
        if val ~= nil then
            return name, val
        end
    end
    return nil, nil
end

function Values.SetFirstProp(obj, candidates, value)
    local matched = Values.FindFirstProp(obj, candidates)
    if matched then
        return Values.Set(obj, matched, value), matched
    end
    return false, nil
end

--- 注册数值锁定（无 UI 的纯后台模组亦可直接使用，自动由统一单线程调度器驱动）
function Values.Lock(id, intervalMs, applyFn)
    active_locks[id] = {
        enabled = true,
        intervalSec = (intervalMs or 300) / 1000.0,
        lastRun = 0,
        applyFn = applyFn,
    }
    Values.EnsureScheduler()
    Log.Info("Values", "Registered lock: " .. id)
end

function Values.Unlock(id)
    if active_locks[id] then
        active_locks[id].enabled = false
        active_locks[id] = nil
        Log.Info("Values", "Removed lock: " .. id)
    end
end

function Values.IsLocked(id)
    return active_locks[id] ~= nil and active_locks[id].enabled
end

function Values.HasLocks()
    for _, st in pairs(active_locks) do
        if st.enabled then return true end
    end
    return false
end

function Values.TickLocks()
    local now = os.clock()
    for id, st in pairs(active_locks) do
        if st.enabled and (now - st.lastRun) >= st.intervalSec then
            st.lastRun = now
            local ok, err = pcall(st.applyFn)
            if not ok then
                Log.Error("Values:Lock:" .. id, tostring(err))
            end
        end
    end
end

return Values
