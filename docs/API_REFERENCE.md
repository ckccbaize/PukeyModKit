# PukeyFramework API 参考 v0.3.0

> 非官方粉丝工具文档。下文出现的游戏类名/属性名仅用于模组与游戏的互操作。

入口：

```lua
local PF = require("PukeyFramework")
-- PF.Version, PF.Log, PF.Conn, PF.Hooks, PF.Values, PF.Assets,
-- PF.Gameplay, PF.Inspector, PF.UI, PF.IPC, PF.Game
```

约定：所有函数内部已 `pcall`，失败时返回 `false, err` 或无效对象，不会抛出异常。UObject 使用前请用 `PF.Conn.IsValid(obj)` 校验。

---

## PF.Log — 日志

| 函数 | 说明 |
| :-- | :-- |
| `Log.Info(tag, msg)` / `Warn` / `Error` / `Debug` | 输出到 UE4SS 控制台；宿主已设置写入 `ue4ss/PukeyFramework.log` |
| `Log.SetLogFile(path)` | 设置日志文件（一般无需调用） |

## PF.Conn — 基础接口连接

| 函数 | 返回 | 说明 |
| :-- | :-- | :-- |
| `Conn.IsValid(obj)` | bool | 安全判断 UObject 有效（自动 Unwrap） |
| `Conn.Unwrap(param)` | UObject | 解包 Hook 参数 `RemoteUnrealParam` |
| `Conn.GetEngine()` / `GetGameInstance()` / `GetWorld()` | UObject | 引擎单例 |
| `Conn.GetPlayerController()` / `GetPlayer()` / `GetHUD()` | UObject | 本地玩家相关 |
| `Conn.GetGameMode()` / `GetGameState()` | UObject | 当前地图规则对象 |
| `Conn.FindFirst(className)` | UObject | 查找首个实例（类名不带前缀，如 `"BCS_Glass"`） |
| `Conn.FindAll(className)` | table | 查找全部实例（**开销大，勿每帧调用**） |
| `Conn.StaticFind(fullPath)` | UObject | 按完整路径查找，如 `"/Script/UMG.Default__WidgetBlueprintLibrary"` |
| `Conn.Call(obj, fnName, ...)` | ok, ... | 安全调用 UFunction |
| `Conn.WhenExists(className, cb)` | — | 已存在立即回调，并监听后续新建 |

## PF.Hooks — Hook 与生命周期

| 函数 | 说明 |
| :-- | :-- |
| `Hooks.Register(name, funcPath, preFn, postFn)` | Hook UFunction。`funcPath` 形如 `"/Script/Bacchus.BCS_DrinkerStatusComponent:Drink"`；同名不会重复注册；回调签名 `fn(self, ...)`，参数需 `Conn.Unwrap` |
| `Hooks.OnNewObject(classPath, cb)` | 监听某类新对象创建 |
| `Hooks.OnMapLoaded(cb)` | 地图加载完成 `cb(engine, worldName)`；**在此清空缓存的 UObject** |
| `Hooks.OnGameStateReady(cb)` | GameMode 初始化完成 `cb(gameMode)` |
| `Hooks.InGameThread(fn)` | 在游戏线程执行 |
| `Hooks.List()` | 已注册 Hook 列表 |

## PF.Values — 数值读写

| 函数 | 说明 |
| :-- | :-- |
| `Values.Get(obj, prop)` | 安全读取，无效返回 `nil` |
| `Values.Set(obj, prop, value)` | 安全写入，返回 `ok, err` |
| `Values.Add(obj, prop, delta, min, max)` | 数值增量并夹取 |
| `Values.FindFirstProp(obj, {names})` | 返回首个存在的属性名与值 |
| `Values.SetFirstProp(obj, {names}, value)` | 写入首个存在的属性 |
| `Values.Lock(id, intervalMs, applyFn)` | 周期执行 `applyFn` 锁定数值（自带游戏线程切换） |
| `Values.Unlock(id)` / `Values.IsLocked(id)` | 解除 / 查询锁定 |

## PF.Assets — 运行时贴图替换（无需 UE 烘焙）

| 函数 | 说明 |
| :-- | :-- |
| `Assets.LoadTextureFromFile(path, useCache)` | 从磁盘加载 png/jpg 为 `UTexture2D`。**返回值必须被存活 UObject 引用，否则约 60 秒后被 GC** |
| `Assets.ReplaceImageWidget(image, path, matchSize)` | 替换某个 `UImage` |
| `Assets.ReplaceImageByName(pattern, path, matchSize)` | 替换全名包含 `pattern` 的所有 `UImage` |
| `Assets.ReplaceMaterialTexture(mid, param, path)` | 设置动态材质贴图参数 |
| `Assets.ApplyRules(rules)` | 批量应用规则表（见 `PukeyModFramework/Scripts/config/assets_rules.lua`） |
| `Assets.ClearCache()` | 清空贴图缓存（切图时调用） |

> 支持使用原创图片、AI 生成图片或官方素材进行二次创作，但不得标注或暗示为官方内容。

## PF.Gameplay — 玩法、按键、命令

| 函数 | 说明 |
| :-- | :-- |
| `Gameplay.BindKey(Key.X, {ModifierKey.CONTROL}, label, cb)` | 绑定热键（回调自动在游戏线程执行）；无修饰键传 `{}` |
| `Gameplay.RegisterCommand(name, desc, fn(params, fullCmd, out))` | 注册 UE 控制台命令（`~` / `F10`），`out:Log(text)` 回显 |
| `Gameplay.OverrideRule(name, funcPath, pre, post)` | 规则覆写（Hook 别名） |
| `Gameplay.SetTimeDilation(scale)` | 全局游戏速度 |
| `Gameplay.ExecCheat(cmd)` | 执行控制台命令字符串 |
| `Gameplay.On(event, fn)` / `Emit(event, ...)` | 模组间事件总线 |

宿主会派发的事件：`"OnMapLoaded"(worldName)`、`"OnGameStateReady"(gameMode)`。

## PF.Inspector — 运行时反射探针

| 函数 | 说明 |
| :-- | :-- |
| `Inspector.InspectObject(obj, maxProps)` | 返回 `{fullName, className, properties[], functions[]}` |
| `Inspector.SearchLoaded(keyword, limit)` | 按关键字搜索已加载对象全名 |
| `Inspector.DumpSnapshot(path)` | 导出核心对象快照（宿主 `F8` → `ue4ss/PukeySnapshot.txt`） |

宿主控制台命令：`pf_help`、`pf_dump`、`pf_find <kw>`、`pf_inspect <Class>`、`pf_reload_assets`。

## PF.UI — 游戏内原生 UMG 面板

```lua
local panel = PF.UI.CreateInGamePanel("MyModPanel", function(p)
    local title = p:AddText("非官方 · My Mod", 12, PF.UI.Colors.Gold)
    local bar   = p:AddProgressBar("酒精 0/100", PF.UI.Colors.Mint)
    p:AddSection("◆ 功能")
    local btn   = p:AddButton("开关 A", "[Shift+F7]", function() ... end)
    local row   = p:AddButtonRow({ {label="B", onClick=fnB}, {label="C", hotkey="[Shift+F7]", onClick=fnC} })
    p:AddQuickRow({ {label="小按钮", onClick=fnD} })
    local card  = p:AddCardBox()
end)
panel:SetOnTick(function() ... end)   -- 约 360ms 调用一次（仅面板可见时）
panel:Toggle()                        -- 首次调用时构建
```

| 方法 | 返回句柄 |
| :-- | :-- |
| `AddText(text, size, color, padTop, padBottom)` | `{ set(text, color) }` |
| `AddSection(title)` | 同上 |
| `AddProgressBar(label, fillColor)` | `{ set(text, percent0to1, color) }` |
| `AddCardBox()` | `{ set(text, color) }`（多行文本卡片） |
| `AddButton(label, hotkey, onClick)` | `{ setLabel(label, hotkey), setActive(bool) }` |
| `AddButtonRow(items)` | 句柄数组（每项同 AddButton） |
| `AddQuickRow(items)` | 无（细边小按钮） |
| `SetVisible(bool)` / `Toggle()` / `IsAlive()` / `SetOnTick(fn)` | — |

`PF.UI.Colors`：`NeonRose, RoseText, VelvetBg, CardBg, CardHover, HeaderBg, Gold, Mint, MintBg, Violet, Danger, TextLight, TextMuted, White, Transparent`。

面板已内置：跨地图自动重置、World 地址校验、贴图 GC 固定、单循环点击/悬停检测、中文字体借用、-2.2° 倾斜画框。

## PF.IPC — 外部进程通信（可选）

| 函数 | 说明 |
| :-- | :-- |
| `IPC.EncodeJSON(tbl)` | 纯 Lua JSON 编码 |
| `IPC.WriteState(path, tbl)` | 原子写入 JSON 状态文件 |
| `IPC.ConsumeCommands(path)` | 读取并清空命令文件（每行 `cmd|arg1|arg2`） |

---

## PF.Game — 本游戏适配层

| 函数 | 说明 |
| :-- | :-- |
| `Game.GetMainSubsystem()` | `UBCS_MainGameSubsystem`（对局核心） |
| `Game.GetProgressSubsystem()` | `UBCS_PlayerProgressSubsystem`（硬币、手牌上限） |
| `Game.GetPlayer()` / `GetBartender()` | 玩家 / 酒鬼女神 `ABCS_Drinker_*` |
| `Game.GetPlayerStatus()` / `GetBartenderStatus()` | `UBCS_DrinkerStatusComponent` |
| `Game.ReadStatus(status)` | `{alcohol, alcoholMax, tp, level, busted}` 或 `nil`（未进局） |
| `Game.SetPlayerAlcohol(v, show)` / `SetPlayerAlcoholMax(v)` | 玩家酒精 / 上限 |
| `Game.SetPlayerTP(v)` / `AddPlayerTP(d)` | 玩家累计 TP |
| `Game.SetBartenderAlcohol(v, show)` / `BustBartender()` | 女神酒精 / 立即醉倒 |
| `Game.GetCoins()` / `SetCoins(v)` / `AddCoins(d)` | 硬币（使用把戏的货币） |
| `Game.GetGlasses()` | 桌面酒杯（按镜头**从左到右**排序） |
| `Game.RevealAllGlasses(openVisual)` | 返回 `{index, name, alcohol, finalAlcohol, tp, mult, isSpecial, known}[]`；`openVisual=false` 时只读不翻开 |
| `Game.ClearTrickRestrictions()` | 解除把戏封印与盖牌 |
| `Game.SetIgnoreTrickAlcohol(bool)` | 无视把戏醉度要求（可还原） |
| `Game.GetHandLimit()` / `SetUnlimitedHandLimit(bool)` | 手牌上限（可还原） |
| `Game.OnDrink(name, pre, post)` | Hook 喝酒 |
| `Game.OnGlassSelected(name, pre, post)` | Hook 选杯 |

### 游戏关键类速查（`/Script/Bacchus`）

| 类 | 关键字段 / 函数 |
| :-- | :-- |
| `UBCS_MainGameSubsystem` | `Player`, `Bartender`, `GlassPlacementHandler`, `CurrentTurn`, `DrinkDeck`, `PlayerDrinkHand`, `TrickUseRestriction`, `FamRuleGauge`; `GetBlessedAlcohol(drink)`, `ClearAllSkillItemSeals()`, `ClearAllSkillItemFaceDown()`, `CanUseTrick(...)`, `ShuffleDrinkDeck(n)` |
| `ABCS_Drinker` (`_Player` / `_Bartender`) | `DrinkerStatus`, `DrinkerSkill`, `AbilitySystem` |
| `UBCS_DrinkerStatusComponent` | `AlcoholCurrent`, `AlcoholMax`, `TotalTP`, `Level`, `bBusted`, `AlcoholState`; `SetCurrentAlcohol(v, bShow)`, `SetAlcoholMax(v)`, `SetTotalTP(v)`, `AddCurrentAlcohol(v)`, `Drink(drinks, effects)`, `Bust()` |
| `ABCS_GlassPlacementHandler` | `GlassesOnBoard`; `Shuffle(b)`, `AddGlassToBoard(drink, placer)`, `GetDisplayIndex(glass)` |
| `ABCS_Glass` | `DrinkData`, `EffectToDrink.Multiplier`, `bIsOpenedToPlayer`, `bIsKnownToPlayer`, `SelectedBy`; `OpenToPlayer(bFx, flipbook)`, `Select(drinker)` |
| `UBCS_DrinkDataAsset` | `DrinkID`, `DrinkName`, `Alcohol`, `FinalAlcohol`, `DefaultAlcohol`, `TP`, `bIsSpecial`, `bAlcoholFollowsBartender` |
| `UBCS_PlayerProgressSubsystem` | `CurrentCoins`, `BaseHandLimit`; `SetCoin(v)`, `AddCoin(d)`, `GetHandLimit()` |
| `UBCS_DrinkerSkillComponent` | `BuffSkills`, `ActiveSkills`; `ActivateSkillItem(i)` |

完整类型信息请在本地按 `Ctrl+H` 生成 `ue4ss/CXXHeaderDump/Bacchus.hpp` 查阅（**不得随模组分发**）。

### 名词说明

- **酒精（Alcohol）**：当前醉酒值，达到上限（`AlcoholMax`）即醉倒（Bust）。
- **TP**：每杯酒附带的点数，累计在 `TotalTP`，用于部分结算/技能条件。
- **硬币（Coin）**：局内货币，用于发动把戏、重随、改规则。
