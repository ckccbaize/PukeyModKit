---
name: pukey-modding
description: >-
  Write, debug, and package unofficial fan-made Lua mods for PUKEY GODDESS SHOT TRICK
  (UE 5.8, /Script/Bacchus) using PukeyFramework (UE4SS v4.0.0+) without decompiling
  Blueprints or cooking UE assets. Enforces official fan-creation compliance rules
  and UE 5.8 GC/thread safety invariants.
---

# PukeyModKit — AI Agent 模组开发技能

本 Skill 指导 AI Agent 为 **《PUKEY GODDESS SHOT TRICK》（《酒鬼女神的酒詭》，Unreal Engine 5.8，模块 `/Script/Bacchus`）** 编写、调试并打包基于 **UE4SS v4.0.0 + PukeyFramework** 的非官方粉丝 Lua 模组。

---

## 0. 合规红线（任何情况下优先执行）

生成任何代码、文本、配置或发布说明前，必须先通过以下合规检查：

1. **必须声明非官方衍生作品（严禁标注官方内容）**：
   - 每个模组的 `README.md` 首段必须包含中/英文“非官方粉丝衍生作品（Unofficial Fan-made Derivative Work）”声明，声明与 WHO YOU / Alliance Arts Inc. 无任何关联，亦不代表任何官方内容。
   - 若模组包含游戏内可见 UI，标题栏必须包含 **“非官方”** 或 **“Unofficial”**。
2. **合理使用素材与 AI 工具的边界**：
   - **允许**在模组中使用、替换或二次加工官方素材（贴图、立绘、UI 等），但**不得标注或暗示为官方内容**，也不得用官方标志伪装成官方商品或官方发布。
   - **不禁止使用 AI 工具**制作模组（包括 AI 辅助编程、AI 生成立绘/贴图/图标等）。
   - **禁止**将官方音频/BGM 单独提取作为纯音乐包上传分发，禁止独立分发 3D 模型数据、NFT 化，禁止随包附带游戏本体文件（`.exe`/`.dll`/`.pak`）。
   - **禁止**涉及众筹、投资募资或现实劝酒（尤其未满 20 岁/法定年龄）。
3. **贴图加载**：`PF.Assets` 支持从本地磁盘加载 `.png`/`.jpg`（原创、AI 生成或二次加工素材均可）。

---

## 1. 标准开发工作流

当用户提出模组需求（例如"做一个显示女神心情的面板"、"改写某把戏效果"、"替换某个立绘"）时，按以下顺序执行：

### Step 1：确认模组骨架与命名
- 在 `ue4ss/Mods/<ModName>/` 创建标准目录：
  - `enabled.txt`（空文件）
  - `Scripts/main.lua`（UTF-8 编码）
  - `mod.json`（含 `unofficial: true`、`hotkeys`）
  - `README.md`（首段含非官方声明）
- 命名规范：PascalCase（如 `AliceRuleTweaks`），日志 Tag、Hook 名前缀、控制台命令前缀均与 `<ModName>` 绑定。
- 避开已占用热键：`F1`–`F6`（PukeyCheatMenu）、`F7`（PukeyModManager）、`F8`/`F9`/`F11`（PukeyModFramework，需 `Ctrl+Shift`）、`F10`/`~`（UE 控制台）、`Ctrl+R`/`Ctrl+O`/`Ctrl+H`/`Ctrl+J`。建议使用 `Shift+F1`–`F12`、`Ctrl+F1`–`F12`。`F11` 会切换游戏全屏/窗口模式，单独按 `F12` 会触发 Steam 默认截图。

### Step 2：查阅接口（优先查框架 `PF.Game`，其次查本地头文件）
- **优先使用 `PukeyFramework` 现成接口**（`local PF = require("PukeyFramework")`）：
  - 对局与进度：`PF.Game.GetMainSubsystem()`、`PF.Game.GetProgressSubsystem()`
  - 角色与数值：`PF.Game.GetPlayerStatus()`、`PF.Game.GetBartenderStatus()`、`PF.Game.ReadStatus()`、`PF.Game.SetPlayerAlcohol()`、`PF.Game.SetBartenderAlcohol()`、`PF.Game.BustBartender()`、`PF.Game.GetCoins()` / `AddCoins()` / `SetCoins()`
  - 桌面酒杯：`PF.Game.GetGlasses()`（已按镜头从左到右排序）、`PF.Game.RevealAllGlasses(openVisual)`
  - 把戏与规则：`PF.Game.ClearTrickRestrictions()`、`PF.Game.SetIgnoreTrickAlcohol(bool)`、`PF.Game.SetUnlimitedHandLimit(bool)`
  - 事件 Hook：`PF.Game.OnDrink(name, pre, post)`、`PF.Game.OnGlassSelected(name, pre, post)`
- **需要扩展新游戏机制时**：
  - 若用户本地已按 `Ctrl+H` 导出 `ue4ss/CXXHeaderDump/Bacchus.hpp`，先用文本搜索该文件确认精确类名、属性名、UFunction 签名。
  - 若尚未导出，提示用户在游戏内按 `Ctrl+H` 或 `F8`（导出 `PukeySnapshot.txt`），切勿凭空猜测属性名。

### Step 3：严格遵守 UE 5.8 运行时安全规则（防闪退铁律）
1. **禁止跨地图缓存 UObject**：所有 UObject 引用只能当场获取，或必须在 `PF.Hooks.OnMapLoaded` 中清空并用 `PF.Conn.IsValid(obj)` 检查后使用。
2. **禁止裸写 `UUserWidget`**：凡需要游戏内可视化界面，必须调用 `PF.UI.CreateInGamePanel(name, buildCallback)`，不要自己调用 `StaticConstructObject` 构造控件。
3. **禁止跨对象拷贝 `FSlateFontInfo` 结构体**：不要从别的 `TextBlock` 读取 `Font` 后直接 `SetFont(fontStruct)`（会触发 `ucrtbase` 空指针崩溃）。只允许修改 `tb.Font.FontObject` 或 `tb.Font.Size`。
4. **运行时贴图必须有 UObject 强引用**：通过 `PF.Assets.LoadTextureFromFile` 加载的 `UTexture2D` 若只保存在 Lua table 中，约 60 秒后会被 UE5 GC 回收并导致悬停/刷新闪退；必须挂在存活的 `UImage` 上（`PF.UI` 已内置 `TexPin` 保护）。
5. **每个模组最多一个 `LoopAsync`**：禁止多个异步循环同时 `ExecuteInGameThread` 抢占 Lua 栈；使用 `panel:SetOnTick(fn)` 或单循环分频 + `busy` 锁。
6. **游戏线程约束**：修改游戏状态、UI、UObject 属性必须在 `ExecuteInGameThread` 中执行（`PF.Gameplay.BindKey` 与 `PF.Values.Lock` 已自动切换）。
7. **Lua 中 `0` 为真**：处理 `Alcohol` / `FinalAlcohol` 等整型字段时，必须显式判断 `~= 0`，绝不用 `a or b` 兜底。
8. **解包 Hook 参数**：`RegisterHook` 回调的 `self` 与参数可能是 `RemoteUnrealParam`，先 `PF.Conn.Unwrap(x)` 再使用。
9. **Hook 路径不带 C++ 类前缀**：例如 `"/Script/Bacchus.BCS_Glass:Select"`（去掉 `A`/`U` 前缀）。
10. **所有修改可逆**：修改系统常量或数据资产（如手牌上限、技能要求）前先保存原值，开关关闭时还原。

### Step 4：验证与打包检查
生成完代码后，协助用户按以下清单验证：
1. 若工作区有 `scripts/deploy.ps1 -ModsOnly`，同步到游戏目录并提示用户在游戏内按 `Ctrl+R` 热重载（首次安装需重启游戏）。
2. 验证冷启动、进牌桌、退回主菜单、再进牌桌（至少 2 次切图）无崩溃。
3. 打开界面停留 2 分钟以上测试悬停与点击（确认无 GC 崩溃）。
4. 打包发布前检查：确认包内**只有** `ue4ss/Mods/<ModName>/...`（无游戏本体文件、无纯音频/3D模型分发包、无 UE4SS 本体 DLL，且明确标注为非官方衍生作品）。

---

## 2. 常见场景代码模板

### 场景 A：修改/锁定数值（防醉、改上限、改硬币）
```lua
local PF = require("PukeyFramework")
PF.Values.Lock("MyMod_Clamp", 300, function()
    local s = PF.Game.ReadStatus(PF.Game.GetPlayerStatus())
    if s and s.alcohol > 50 then
        PF.Game.SetPlayerAlcohol(50, true)
    end
end)
```

### 场景 B：Hook 游戏规则或新增玩法反馈
```lua
local PF = require("PukeyFramework")
PF.Hooks.Register("MyMod:OnDrink", "/Script/Bacchus.BCS_DrinkerStatusComponent:Drink", nil, function(self)
    local comp = PF.Conn.Unwrap(self)
    if PF.Conn.IsValid(comp) then
        -- 每次喝酒后自动奖励 5 硬币
        PF.Game.AddCoins(5)
    end
end)
```

### 场景 C：运行时替换立绘/UI 贴图（无需烘焙）
```lua
local PF = require("PukeyFramework")
PF.Hooks.OnMapLoaded(function()
    ExecuteWithDelay(1500, function()
        ExecuteInGameThread(function()
            PF.Assets.ReplaceImageByName("Portrait", "D:/MyAssets/my_portrait.png", false)
        end)
    end)
end)
```

### 场景 D：创建游戏内哥特画框界面
```lua
local PF = require("PukeyFramework")
local refs = {}
local panel = PF.UI.CreateInGamePanel("MyModPanel", function(p)
    refs = {}
    p:AddText("非官方 · MyMod v1.0", 12, PF.UI.Colors.Gold, 2, 6)
    refs.card = p:AddCardBox()
    refs.btn  = p:AddButton("触发效果", "[Shift+F7]", function() PF.Game.AddCoins(10) end)
end)
panel:SetOnTick(function()
    if refs.card then refs.card.set("硬币: " .. tostring(PF.Game.GetCoins())) end
end)
PF.Gameplay.BindKey(Key.F7, { ModifierKey.SHIFT }, "MyMod_Toggle", function() panel:Toggle() end)
```
