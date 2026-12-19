-- =====================================================================
-- MyFirstMod —— PukeyModKit 模组模板（非官方粉丝模组 / Unofficial Fan Mod）
-- 复制整个文件夹并改名后使用。所有 "MyFirstMod" 字样请替换为你的模组名。
-- =====================================================================
local PF = require("PukeyFramework")

local MOD   = "MyFirstMod"
local VER   = "1.0.0"
local TAG   = MOD

PF.Log.Info(TAG, string.format("=== %s v%s (Unofficial) loading ===", MOD, VER))

-- ---------------------------------------------------------------------
-- 1. 状态：只存 Lua 值，不跨地图缓存 UObject
-- ---------------------------------------------------------------------
local state = {
    enabled = false,
}

PF.Hooks.OnMapLoaded(function()
    -- 切图后所有 UObject 失效：这里清空任何缓存的对象引用
end)

-- ---------------------------------------------------------------------
-- 2. 功能实现：通过 PF.Game / PF.Values 访问游戏，不裸写 UObject
-- ---------------------------------------------------------------------
local function describe_status()
    local p = PF.Game.ReadStatus(PF.Game.GetPlayerStatus())
    local b = PF.Game.ReadStatus(PF.Game.GetBartenderStatus())
    if not p or not b then
        return "未进入对局"
    end
    return string.format("玩家 %d/%d | 女神 %d/%d | 硬币 %d",
        p.alcohol, p.alcoholMax, b.alcohol, b.alcoholMax, PF.Game.GetCoins())
end

local function toggle_feature()
    state.enabled = not state.enabled
    if state.enabled then
        -- 示例：每 500ms 把玩家酒精钳制在上限的一半以内（可逆、可关闭）
        PF.Values.Lock(MOD .. "_HalfCap", 500, function()
            local st = PF.Game.GetPlayerStatus()
            local s = PF.Game.ReadStatus(st)
            if s and s.alcoholMax > 0 and s.alcohol > s.alcoholMax / 2 then
                PF.Game.SetPlayerAlcohol(math.floor(s.alcoholMax / 2), true)
            end
        end)
    else
        PF.Values.Unlock(MOD .. "_HalfCap")
    end
    PF.Log.Info(TAG, "Feature " .. (state.enabled and "ON" or "OFF"))
end

-- ---------------------------------------------------------------------
-- 3. Hook 示例：喝酒后打印日志（参数需 Unwrap）
-- ---------------------------------------------------------------------
PF.Game.OnDrink(MOD, nil, function(self)
    local comp = PF.Conn.Unwrap(self)
    if PF.Conn.IsValid(comp) then
        PF.Log.Info(TAG, "Drink -> AlcoholCurrent = " .. tostring(PF.Values.Get(comp, "AlcoholCurrent")))
    end
end)

-- ---------------------------------------------------------------------
-- 4. 游戏内 UI（可选）：标题必须包含"非官方/Unofficial"
-- ---------------------------------------------------------------------
local ui = {}
local panel = PF.UI.CreateInGamePanel(MOD .. "Panel", function(p)
    ui = {}
    p:AddText("非官方 · " .. MOD .. " v" .. VER, 12, PF.UI.Colors.Gold, 2, 6)
    ui.info = p:AddCardBox()
    ui.btn  = p:AddButton("半上限保护", "[Shift+F7]", function() toggle_feature() end)
    if ui.btn then ui.btn.setActive(state.enabled) end
end)

panel:SetOnTick(function()
    if ui.info then ui.info.set(describe_status()) end
    if ui.btn then ui.btn.setActive(state.enabled) end
end)

-- ---------------------------------------------------------------------
-- 5. 热键与命令：避开 F1-F7 / F8 / F9 / F10 / F11
-- ---------------------------------------------------------------------
PF.Gameplay.BindKey(Key.F7, { ModifierKey.SHIFT }, MOD .. "_Toggle", function()
    toggle_feature()
end)

PF.Gameplay.BindKey(Key.F7, { ModifierKey.CONTROL }, MOD .. "_Panel", function()
    panel:Toggle()
end)

PF.Gameplay.RegisterCommand("myfirstmod_status", "Print MyFirstMod status", function(params, full, out)
    local msg = describe_status()
    if out and out:IsValid() then out:Log(msg) end
    PF.Log.Info(TAG, msg)
end)

PF.Log.Info(TAG, "ready. Shift+F7 = toggle, Ctrl+F7 = panel")
