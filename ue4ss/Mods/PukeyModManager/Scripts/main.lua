local PF = require("PukeyFramework")
local ManagerClient = dofile("ue4ss/Mods/PukeyModManager/Scripts/client.lua")
ManagerClient.Init(PF)
PF.ModManager = ManagerClient

local Manager = {
    Version = "1.0.0",
    _entries = {},
}

local managerPanel
local launcherUI = {
    worldAddr = 0,
    widget = nil,
    canvas = nil,
    button = nil,
    slot = nil,
    border = nil,
    text = nil,
    normalTexture = nil,
    hoverTexture = nil,
    wasPressed = false,
    wasHovered = false,
    built = false,
    scale = 1.0,
    isTitle = false,
    layoutName = nil,
    nextLayoutCheck = 0,
}
local uiEntries = {}
local statusMessage = "点击开关启用或停用模组；功能入口不再需要单独记住快捷键。"
local open_manager
local close_manager
local sync_registry
local registrySignature = ""

local function read_enabled(entry)
    local ok, enabled = pcall(entry.isEnabled)
    if not ok then
        return false, "状态读取失败: " .. tostring(enabled)
    end
    return enabled == true, nil
end

local function refresh_panel()
    for _, item in ipairs(uiEntries) do
        local enabled, err = read_enabled(item.entry)
        if item.toggle then
            item.toggle.setLabel(enabled and "关闭模组" or "开启模组")
            item.toggle.setActive(enabled)
        end
        local status = err or (enabled and "状态：已开启" or "状态：已关闭")
        local color = err and PF.UI.Colors.Danger
            or (enabled and PF.UI.Colors.Mint or PF.UI.Colors.TextMuted)
        if item.entry.getDetail then
            local ok, detail = pcall(item.entry.getDetail)
            if ok and detail and detail ~= "" then
                status = status .. "  |  " .. tostring(detail)
            end
        end
        if item.status then item.status.set(status, color) end
        if item.open then item.open.setActive(enabled and item.entry.onOpen ~= nil) end
    end
    if uiEntries.statusText then
        uiEntries.statusText.set(statusMessage, PF.UI.Colors.TextMuted)
    end
end

local function sorted_entries()
    local result = {}
    for _, entry in pairs(Manager._entries) do
        result[#result + 1] = entry
    end
    table.sort(result, function(a, b)
        return tostring(a.name):lower() < tostring(b.name):lower()
    end)
    return result
end

local function toggle_entry(entry)
    local enabled, err = read_enabled(entry)
    if err then
        statusMessage = err
        refresh_panel()
        return
    end
    local target = not enabled
    local ok, result, callbackErr = pcall(entry.setEnabled, target)
    if not ok then
        statusMessage = entry.name .. " 操作失败：" .. tostring(result)
    elseif result == false then
        statusMessage = entry.name .. " 无法" .. (target and "开启" or "关闭")
            .. (callbackErr and ("：" .. tostring(callbackErr)) or "，请检查模组状态。")
    else
        statusMessage = entry.name .. (target and " 已请求开启。" or " 已请求关闭。")
    end
    PF.Log.Info("ModManager", statusMessage)
    refresh_panel()
end

local function open_entry(entry)
    if type(entry.onOpen) ~= "function" then return end
    local enabled = read_enabled(entry)
    if not enabled then
        statusMessage = "请先在模组管理页开启「" .. entry.name .. "」。"
        refresh_panel()
        return
    end
    close_manager()
    local ok, result, err = pcall(entry.onOpen)
    if not ok or result == false then
        PF.Log.Warn("ModManager", "Failed to open " .. entry.id .. ": " .. tostring(err or result))
        Manager.Open()
        statusMessage = "无法打开「" .. entry.name .. "」的功能页面。"
        refresh_panel()
    end
end

managerPanel = PF.UI.CreateInGamePanel("PukeyModManagerUMG", function(p)
    uiEntries = { statusText = nil }
    p:AddText("已接入的模组会统一显示在这里。开关状态由各自模组保存。", 10,
        PF.UI.Colors.TextLight, 2, 4)

    local entries = sorted_entries()
    if #entries == 0 then
        p:AddText("尚未有模组注册到管理器。", 11, PF.UI.Colors.TextMuted, 12, 8)
    end

    for _, entry in ipairs(entries) do
        p:AddSection(entry.name .. (entry.version and ("  v" .. tostring(entry.version)) or ""))
        if entry.description and entry.description ~= "" then
            p:AddText(entry.description, 9, PF.UI.Colors.TextMuted, 1, 2)
        end
        local item = { entry = entry }
        item.status = p:AddText("状态：读取中…", 10, PF.UI.Colors.TextLight, 1, 3)
        if entry.onOpen then
            local row = p:AddButtonRow({
                { label = "开启模组", onClick = function() toggle_entry(entry) end },
                { label = entry.openLabel or "打开功能页面", onClick = function() open_entry(entry) end },
            })
            item.toggle, item.open = row[1], row[2]
        else
            item.toggle = p:AddButton("开启模组", nil, function() toggle_entry(entry) end)
        end
        uiEntries[#uiEntries + 1] = item
    end

    p:AddButton("关闭管理页面", nil, function() close_manager() end)
    uiEntries.statusText = p:AddText(statusMessage, 9, PF.UI.Colors.TextMuted, 5, 0)
    refresh_panel()
end, {
    title = "模组管理 / Mod Manager",
    center = true,
    x = 0,
    y = 0,
    width = 520,
    height = 600,
    angle = 0.0,
    headerButton = {
        label = "关闭",
        onClick = function() close_manager() end,
    },
})
managerPanel:SetOnTick(function()
    local previous = registrySignature
    local current = sync_registry()
    if current ~= previous and managerPanel.visible then
        managerPanel:Rebuild()
    elseif managerPanel.visible then
        refresh_panel()
    end
end)

sync_registry = function()
    Manager._entries = ManagerClient.ReadEntries()
    local ids = {}
    for id in pairs(Manager._entries) do ids[#ids + 1] = id end
    table.sort(ids)
    registrySignature = table.concat(ids, "|")
    return registrySignature
end

function Manager.Refresh()
    refresh_panel()
end

local function is_title_screen()
    local world = PF.Conn.GetWorld()
    if not PF.Conn.IsValid(world) then return false end
    local ok, name = pcall(function() return world:GetFullName() end)
    if not ok or type(name) ~= "string" then return false end
    if string.find(name, "LV_Sandbox_MainGame", 1, true) then return false end
    return string.find(name, "Boot", 1, true) ~= nil
        or string.find(name, "Title", 1, true) ~= nil
end

local function clear_launcher_refs()
    launcherUI.worldAddr = 0
    launcherUI.widget = nil
    launcherUI.canvas = nil
    launcherUI.button = nil
    launcherUI.slot = nil
    launcherUI.border = nil
    launcherUI.text = nil
    launcherUI.normalTexture = nil
    launcherUI.hoverTexture = nil
    launcherUI.wasPressed = false
    launcherUI.wasHovered = false
    launcherUI.built = false
    launcherUI.scale = 1.0
    launcherUI.isTitle = false
    launcherUI.layoutName = nil
    launcherUI.nextLayoutCheck = 0
end

local function destroy_launcher_button()
    local world = PF.Conn.GetWorld()
    local ok, address = pcall(function()
        return PF.Conn.IsValid(world) and world:GetAddress() or 0
    end)
    if ok and address ~= 0 and address == launcherUI.worldAddr and PF.Conn.IsValid(launcherUI.widget) then
        pcall(function() launcherUI.widget:SetVisibility(1) end)
        pcall(function() launcherUI.widget:RemoveFromParent() end)
    end
    clear_launcher_refs()
end

local function set_launcher_button_visible(visible)
    if PF.Conn.IsValid(launcherUI.widget) then
        pcall(function() launcherUI.widget:SetVisibility(visible and 4 or 1) end)
    end
end

open_manager = function()
    sync_registry()
    set_launcher_button_visible(false)
    local ok = managerPanel:SetVisible(true)
    if ok then refresh_panel() end
    return ok
end

close_manager = function()
    local ok = managerPanel:SetVisible(false)
    set_launcher_button_visible(true)
    if is_title_screen() then
        local pc = PF.Conn.GetPlayerController()
        if PF.Conn.IsValid(pc) then
            pcall(function()
                pc.bShowMouseCursor = true
                pc.DefaultMouseCursor = 1
                pc.CurrentMouseCursor = 1
            end)
        end
    end
    return ok
end

function Manager.Open()
    return open_manager()
end

function Manager.Close()
    return close_manager()
end

function Manager.IsOpen()
    return managerPanel.visible == true
end

local function find_game_font()
    local fallback
    for _, font in ipairs(PF.Conn.FindAll("Font")) do
        if PF.Conn.IsValid(font) then
            local name = font:GetFullName()
            if not string.find(name, "Default__", 1, true) then
                if string.find(name, "/Game/", 1, true) then return font end
                fallback = fallback or font
            end
        end
    end
    return fallback
end

local LAUNCHER_LAYOUTS = {
    bottom_left  = { anchorX = 0.0, anchorY = 1.0, x = 32,  y = -32 },
    top_right    = { anchorX = 1.0, anchorY = 0.0, x = -32, y = 32 },
    middle_right = { anchorX = 1.0, anchorY = 0.5, x = -32, y = 0 },
    bottom_right = { anchorX = 1.0, anchorY = 1.0, x = -32, y = -32 },
    top_left     = { anchorX = 0.0, anchorY = 0.0, x = 32,  y = 32 },
    middle_left  = { anchorX = 0.0, anchorY = 0.5, x = 32,  y = 0 },
}
local TITLE_LAYOUT_ORDER = { "bottom_left", "top_right", "bottom_right", "top_left" }
local GAME_LAYOUT_ORDER = { "top_right", "middle_right", "bottom_right", "top_left", "middle_left", "bottom_left" }

local function apply_launcher_layout(name)
    local layout = LAUNCHER_LAYOUTS[name]
    if not layout or not PF.Conn.IsValid(launcherUI.slot) then return end
    local scale = launcherUI.scale or 1.0
    pcall(function()
        launcherUI.slot:SetAnchors({
            Minimum = { X = layout.anchorX, Y = layout.anchorY },
            Maximum = { X = layout.anchorX, Y = layout.anchorY },
        })
        launcherUI.slot:SetAlignment({ X = layout.anchorX, Y = layout.anchorY })
        launcherUI.slot:SetPosition({ X = layout.x * scale, Y = layout.y * scale })
    end)
    launcherUI.layoutName = name
end

local function absolute_rect(sbl, widget)
    local ok, rect = pcall(function()
        local geometry = widget:GetCachedGeometry()
        local size = sbl:GetLocalSize(geometry)
        if size.X <= 0 or size.Y <= 0 then return nil end
        local topLeft = sbl:LocalToAbsolute(geometry, { X = 0, Y = 0 })
        return {
            left = topLeft.X,
            top = topLeft.Y,
            right = topLeft.X + size.X,
            bottom = topLeft.Y + size.Y,
        }
    end)
    return ok and rect or nil
end

local function overlap_area(a, b)
    local width = math.min(a.right, b.right) - math.max(a.left, b.left)
    local height = math.min(a.bottom, b.bottom) - math.max(a.top, b.top)
    if width <= 0 or height <= 0 then return 0 end
    return width * height
end

local function update_launcher_layout(force)
    if not launcherUI.built or managerPanel.visible then return end
    local now = os.clock()
    if not force and now < (launcherUI.nextLayoutCheck or 0) then return end
    launcherUI.nextLayoutCheck = now + 0.5

    local sbl = PF.Conn.StaticFind("/Script/UMG.Default__SlateBlueprintLibrary")
    if not PF.Conn.IsValid(sbl) or not PF.Conn.IsValid(launcherUI.canvas)
        or not PF.Conn.IsValid(launcherUI.button) or not PF.Conn.IsValid(launcherUI.slot) then return end
    local viewport = PF.UI.GetViewportMetrics(PF.Conn.GetWorld())
    local canvasRect = absolute_rect(sbl, launcherUI.canvas)
    local buttonRect = absolute_rect(sbl, launcherUI.button)
    if not canvasRect or not buttonRect then return end

    local nativeRects = {}
    for _, nativeButton in ipairs(PF.Conn.FindAll("Button")) do
        pcall(function()
            if not PF.Conn.IsValid(nativeButton) or not nativeButton:IsVisible() then return end
            local fullName = nativeButton:GetFullName()
            if string.find(fullName, "Pukey", 1, true) then return end
            local rect = absolute_rect(sbl, nativeButton)
            if not rect then return end
            local area = (rect.right - rect.left) * (rect.bottom - rect.top)
            if area < viewport.width * viewport.height * 0.80 then
                nativeRects[#nativeRects + 1] = rect
            end
        end)
    end

    local order = launcherUI.isTitle and TITLE_LAYOUT_ORDER or GAME_LAYOUT_ORDER
    local buttonWidth = buttonRect.right - buttonRect.left
    local buttonHeight = buttonRect.bottom - buttonRect.top
    local bestName, bestScore = order[1], math.huge
    for _, name in ipairs(order) do
        local layout = LAUNCHER_LAYOUTS[name]
        local left = canvasRect.left + layout.anchorX * (viewport.width - buttonWidth)
            + layout.x * launcherUI.scale
        local top = canvasRect.top + layout.anchorY * (viewport.height - buttonHeight)
            + layout.y * launcherUI.scale
        local candidate = {
            left = left,
            top = top,
            right = left + buttonWidth,
            bottom = top + buttonHeight,
        }
        local score = 0
        for _, nativeRect in ipairs(nativeRects) do
            score = score + overlap_area(candidate, nativeRect)
        end
        if score < bestScore then
            bestName, bestScore = name, score
        end
    end

    if bestName ~= launcherUI.layoutName then
        apply_launcher_layout(bestName)
        PF.Log.Info("ModManager", string.format("Launcher moved to %s to avoid native controls (overlap %.0f)",
            bestName, bestScore))
    end
end

local function ensure_launcher_button()
    if managerPanel.visible then return end
    local titleScreen = is_title_screen()

    local world = PF.Conn.GetWorld()
    local pc = PF.Conn.GetPlayerController()
    if not PF.Conn.IsValid(world) or not PF.Conn.IsValid(pc) then return end
    local okAddr, address = pcall(function() return world:GetAddress() end)
    if not okAddr or address == 0 then return end
    local viewport = PF.UI.GetViewportMetrics(world)
    if launcherUI.built and launcherUI.worldAddr == address and PF.Conn.IsValid(launcherUI.widget) then
        if math.abs((launcherUI.scale or 1.0) - viewport.scale) > 0.001
            or launcherUI.isTitle ~= titleScreen then
            destroy_launcher_button()
        else
            set_launcher_button_visible(true)
            update_launcher_layout(false)
            return
        end
    end

    destroy_launcher_button()
    local wbl = PF.Conn.StaticFind("/Script/UMG.Default__WidgetBlueprintLibrary")
    local userWidgetClass = PF.Conn.StaticFind("/Script/UMG.UserWidget")
    local treeClass = PF.Conn.StaticFind("/Script/UMG.WidgetTree")
    if not PF.Conn.IsValid(wbl) or not PF.Conn.IsValid(userWidgetClass) or not PF.Conn.IsValid(treeClass) then
        return
    end

    local ok, err = pcall(function()
        local widget = wbl:Create(world, userWidgetClass, pc)
        if not PF.Conn.IsValid(widget) then error("Could not create launcher button widget") end
        if not PF.Conn.IsValid(widget.WidgetTree) then
            widget.WidgetTree = StaticConstructObject(treeClass, widget, FName("PukeyModManagerTitleTree"))
        end
        local tree = widget.WidgetTree
        local function make(classPath, name)
            local class = PF.Conn.StaticFind(classPath)
            return StaticConstructObject(class, tree, FName(name))
        end

        local canvas = make("/Script/UMG.CanvasPanel", "PukeyModManagerTitleCanvas")
        canvas:SetVisibility(4) -- SelfHitTestInvisible：空白区域必须让原生游戏 UI 接收点击。
        tree.RootWidget = canvas
        launcherUI.canvas = canvas
        local button = make("/Script/UMG.Button", "PukeyModManagerTitleButton")
        local border = make("/Script/UMG.Border", "PukeyModManagerTitleBorder")
        local text = make("/Script/UMG.TextBlock", "PukeyModManagerTitleText")
        button.IsFocusable = false
        button:SetBackgroundColor(PF.UI.Colors.Transparent)
        local scale = viewport.scale
        launcherUI.scale = scale
        border:SetPadding({ Left = 18 * scale, Top = 9 * scale, Right = 18 * scale, Bottom = 9 * scale })
        border:SetVisibility(3)
        text:SetVisibility(3)
        text:SetText(FText(titleScreen and "模组管理  /  MODS" or "模组管理  [F7]"))
        text.Font.Size = math.max(10, math.floor(12 * scale + 0.5))
        text:SetColorAndOpacity({ SpecifiedColor = PF.UI.Colors.TextLight, ColorUseRule = 0 })
        local font = find_game_font()
        if PF.Conn.IsValid(font) then text.Font.FontObject = font end

        local assetsDir = "ue4ss/Mods/PukeyModFramework/assets/ui/"
        launcherUI.normalTexture = PF.Assets.LoadTextureFromFile(assetsDir .. "btn_outline.png", true)
        launcherUI.hoverTexture = PF.Assets.LoadTextureFromFile(assetsDir .. "btn_outline_hover.png", true)
        if PF.Conn.IsValid(launcherUI.normalTexture) then
            border:SetBrushFromTexture(launcherUI.normalTexture)
        else
            border:SetBrushColor(PF.UI.Colors.CardBg)
        end
        border:AddChild(text)
        button:AddChild(border)

        local slot = canvas:AddChildToCanvas(button)
        if PF.Conn.IsValid(slot) then
            launcherUI.slot = slot
            apply_launcher_layout(titleScreen and "bottom_left" or "top_right")
            slot:SetAutoSize(true)
        end
        widget:SetVisibility(4) -- 仅按钮本身可命中，其他区域不遮挡原生 UI。
        widget:AddToViewport(7500)
        if titleScreen then
            pcall(function()
                pc.bShowMouseCursor = true
                pc.DefaultMouseCursor = 1
                pc.CurrentMouseCursor = 1
                -- Do not reset input mode here: another mod may own a title-screen consent modal.
            end)
        end

        launcherUI.worldAddr = address
        launcherUI.widget = widget
        launcherUI.button = button
        launcherUI.border = border
        launcherUI.text = text
        launcherUI.built = true
        launcherUI.scale = scale
        launcherUI.isTitle = titleScreen
        launcherUI.nextLayoutCheck = 0
        PF.Log.Info("ModManager", string.format("Launcher button (%s): physical %.0fx%.0f, logical %.0fx%.0f, DPI %.3f, scale %.3f",
            titleScreen and "title" or "gameplay", viewport.physicalWidth, viewport.physicalHeight,
            viewport.width, viewport.height, viewport.dpiScale, scale))
    end)
    if not ok then
        PF.Log.Error("ModManager", "Failed to create launcher button: " .. tostring(err))
        destroy_launcher_button()
    end
end

PF.Hooks.OnMapLoaded(function()
    managerPanel:SetVisible(false)
    clear_launcher_refs()
end)

PF.Values.RegisterTick("PukeyModManager_LauncherTick", function()
    if ManagerClient.ConsumeOpenRequest() then open_manager() end
    ensure_launcher_button()
    if not launcherUI.built or managerPanel.visible or not PF.Conn.IsValid(launcherUI.button) then return end

    local okHovered, hovered = pcall(function() return launcherUI.button:IsHovered() end)
    if okHovered and hovered ~= launcherUI.wasHovered then
        launcherUI.wasHovered = hovered
        local texture = hovered and launcherUI.hoverTexture or launcherUI.normalTexture
        if PF.Conn.IsValid(launcherUI.border) and PF.Conn.IsValid(texture) then
            pcall(function() launcherUI.border:SetBrushFromTexture(texture) end)
        end
        if PF.Conn.IsValid(launcherUI.text) then
            local color = hovered and PF.UI.Colors.White or PF.UI.Colors.TextLight
            pcall(function()
                launcherUI.text:SetColorAndOpacity({ SpecifiedColor = color, ColorUseRule = 0 })
            end)
        end
    end

    local okPressed, pressed = pcall(function() return launcherUI.button:IsPressed() end)
    if okPressed then
        if pressed and not launcherUI.wasPressed then
            launcherUI.wasPressed = true
            open_manager()
        elseif not pressed then
            launcherUI.wasPressed = false
        end
    end
end)

if Key.F7 ~= nil then
    PF.Gameplay.BindKey(Key.F7, {}, "ModManager_Toggle", function()
        if managerPanel.visible then close_manager() else open_manager() end
    end)
end

if Key.ESCAPE ~= nil then
    PF.Gameplay.BindKey(Key.ESCAPE, {}, "ModManager_Close", function()
        if managerPanel.visible then close_manager() end
    end)
end

PF.Gameplay.RegisterCommand("mod_manager", "Open the unified visual mod manager", function()
    open_manager()
end)

PF.ModManager = ManagerClient
PF.Log.Info("ModManager", "PukeyModManager v1.0.0 ready; cross-state registry, adaptive launcher and F7 are active")
