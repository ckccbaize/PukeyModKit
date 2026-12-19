# PukeyModKit 模组制作规范 v0.4.0

> **非官方粉丝衍生作品（Unofficial Fan-made Derivative Work）**
> 本规范及 PukeyModKit 与 WHO YOU / Alliance Arts Inc. 无任何关联，未获得官方认可或授权。
> 适用游戏：《PUKEY GODDESS SHOT TRICK》（Steam 版，Unreal Engine 5.8）

本文件是为本游戏制作、发布模组的**强制规范**。凡基于 PukeyModKit 制作、或以 PukeyModKit 名义发布的模组，均须遵守。规范分为两部分：

1. **合规规范**：依据官方二次创作声明制定，**优先级最高**，任何技术需求都不能凌驾于此。
2. **技术规范**：保证模组稳定、不崩溃、可卸载、可与其他模组共存。

---

## 第一部分：合规规范（依据官方二创声明）

### 1.1 官方声明要点与模组规则对照

| 官方声明 | 对模组的具体约束 |
| :-- | :-- |
| ⚠️ 务必明确说明任何衍生作品均为衍生作品 | 模组名称、发布页首行、模组内 UI 标题、README 都必须写明 **"非官方 / Unofficial / Fan-made"** |
| 🔴 看起来像官方 / 可能被误认为官方 | 禁止自称官方；禁止标注或暗示为官方内容；禁止使用官方标志让模组看起来像官方商品/官方发布；模组名称不得与游戏标题混淆（如直接命名为"酒鬼女神的酒诡 2""PUKEY GODDESS DLC"） |
| 🔴 制作类似本作的游戏 | 禁止制作脱离原版即可运行的"独立版/复刻版/全面转换"；模组必须**依赖正版游戏本体**才能运行 |
| 🟡 使用官方资料（图片、音频、BGM、标志等） | **允许在模组中使用或二次加工官方素材**，但**不得标注为官方内容**或用于冒充官方；不得将官方音频/BGM 单独提取作为纯音乐资源包上传分发 |
| 🔴 难以阻止第三方不当使用（NFT、3D 模型数据分发等） | 禁止独立分发官方 3D 模型数据或 NFT 化；**不禁止使用 AI 工具制作模组**（如 AI 辅助编程、AI 生成立绘/贴图等） |
| 🔴 众筹和投资招集 | 禁止为模组开设众筹、投资、付费抢先体验；不得以模组为回报物募资 |
| 🔴 可能损害健康或安全（劝诱未满 20 岁或法定年龄饮酒） | 模组文本、UI、说明中不得鼓励现实饮酒、不得提供现实"喝酒游戏"规则、不得针对未成年人；涉及酒精的数值仅指游戏内虚构机制 |
| 🔴 诽谤、歧视、泄露、个人信息、过度表达、政治宗教、违反公序良俗 | 模组内容（文本、自制图片、语音）不得包含上述内容；不得解包并公开未发布内容（剧透泄露） |
| 🟢 粉丝活动 / 同人发售 | 模组属于粉丝活动，**建议免费发布**；Steam / Epic / 主机 / 手机商店发行**不属于**粉丝活动，须先联系官方 |
| 🟢 直播与视频变现 | 使用模组直播/录像时，请在标题或简介标注"使用了非官方 MOD"；变现时**从标题画面开始直播，不要播放开场视频**（避免内容识别问题） |

### 1.2 允许做的事（白名单）

- ✅ 编写 Lua / C++ 逻辑代码，修改数值、玩法、UI 交互、新增规则。
- ✅ 使用**自己原创、AI 辅助生成或二次加工的官方素材**，通过运行时加载（`PF.Assets`）或模组方式替换游戏内显示（**不得标注为官方内容**）。
- ✅ 使用 PukeyModKit 自带的程序化生成 UI 贴图（`tools/gen_ui_assets.py` 生成）。
- ✅ 在文档中写出与游戏交互所需的**类名、属性名、函数名**（互操作所需的事实信息）。
- ✅ 在模组发布页使用**自己实际游玩时截取的、用于展示模组效果的截图**（不得作为冒充官方的主视觉）。

### 1.3 禁止做的事（黑名单，任一触犯即不得发布）

- ❌ 把模组或其中使用的官方素材标注、伪装成官方内容或官方发布。
- ❌ 独立打包分发官方 3D 模型数据、纯音频/BGM 提取包，或进行 NFT 化。
- ❌ 打包游戏本体文件（`.exe`、`.pak`、`.dll`）或修改后的游戏本体文件。
- ❌ 名称或描述中出现"官方""Official""正式 DLC"等误导性用语。
- ❌ 内置付费墙、激活码、广告、数据收集、联网上报。
- ❌ 在面向他人的文本中加入现实饮酒劝诱内容。

### 1.4 必须包含的声明文本

每个发布的模组都必须在 README 和发布页**首段**放入以下声明（可中英双语）：

```text
【非官方粉丝衍生作品】
本模组为粉丝制作的非官方衍生作品，与 WHO YOU / Alliance Arts Inc. 无任何关联，
未获得官方认可，亦不代表任何官方内容。本模组需要正版《PUKEY GODDESS SHOT TRICK》
方可运行。游戏中的饮酒内容均为虚构，请勿在现实中模仿；未满 20 岁或法定饮酒年龄者禁止饮酒。

[Unofficial Fan-made Derivative Work]
This mod is an unofficial fan-made derivative work and is not affiliated with or
endorsed by WHO YOU / Alliance Arts Inc., nor does it represent any official content.
It requires a legitimate copy of PUKEY GODDESS SHOT TRICK. All drinking in the game
is fictional. Do not imitate it in real life. No drinking under 20 or under your
local legal drinking age.
```

模组内若有可见 UI（菜单、面板），标题中必须出现 **"非官方" 或 "Unofficial"** 字样。

---

## 第二部分：技术规范

### 2.1 运行环境

| 项目 | 要求 |
| :-- | :-- |
| 游戏版本 | Steam 版 v1.0.0（引擎 `++UE5+Release-5.8-CL-58902052`） |
| 模组加载器 | **RE-UE4SS v4.0.0 experimental**（已验证构建：`UE4SS_v4.0.0-37-ge88ee20e`），**不随本套件分发**，请从 GitHub 官方 Release 下载 |
| 安装位置 | `<游戏目录>\PUKEY_GODDESS_SHOT_TRICK\Binaries\Win64\`（`dwmapi.dll` + `ue4ss\` 文件夹） |
| 脚本语言 | Lua 5.4（UE4SS 内置） |
| 文件编码 | **UTF-8**（含中文字符串时务必 UTF-8，否则 UI 乱码） |

### 2.2 目录结构

```text
ue4ss/Mods/
├── shared/
│   └── PukeyFramework/              ← 公共框架（所有模组共享，勿修改后重新分发同名版本）
│       ├── PukeyFramework.lua       ← 入口：require("PukeyFramework")
│       ├── core/                    ← 通用 UE 能力
│       └── game/bacchus.lua         ← 本游戏适配层（PF.Game）
├── PukeyModFramework/               ← 框架宿主（生命周期、F8/F9/F11 转储工具、UI 贴图）
└── <YourModName>/                   ← 你的模组
    ├── enabled.txt                  ← 空文件，存在即启用
    ├── Scripts/
    │   ├── main.lua                 ← 入口（必需）
    │   └── config/                  ← 可选：配置（require("config.xxx")）
    ├── assets/                      ← 可选：你的原创资源
    ├── README.md                    ← 必需：含 1.4 声明
    └── mod.json                     ← 推荐：元数据
```

`mods.txt` 中注册顺序：`PukeyModFramework` → 你的模组 → `Keybinds`（`Keybinds` 必须在最后）。

### 2.3 命名规范

| 对象 | 规则 | 示例 |
| :-- | :-- | :-- |
| 模组文件夹 | PascalCase，以作者或功能前缀开头，不含空格和中文 | `AliceGlassHUD` |
| 日志 Tag | 与模组名一致 | `PF.Log.Info("AliceGlassHUD", ...)` |
| 控制台命令 | 小写 + 下划线，加模组前缀，避免冲突 | `aliceglass_toggle` |
| Hook 名 | `"<ModName>:<用途>"`（框架会自动去重） | `"AliceGlassHUD:OnDrink"` |
| Values.Lock id | `"<ModName>_<用途>"` | `"AliceGlassHUD_ZeroAlcohol"` |
| UI 面板名 | `"<ModName>Panel"` | `"AliceGlassHUDPanel"` |

### 2.4 `mod.json` 元数据（推荐）

```json
{
  "name": "AliceGlassHUD",
  "displayName": "Glass HUD (Unofficial Fan Mod)",
  "version": "1.0.0",
  "author": "Alice",
  "requires": { "UE4SS": ">=4.0.0", "PukeyFramework": ">=0.3.0" },
  "gameVersion": "1.0.0",
  "hotkeys": ["Shift+F7"],
  "unofficial": true,
  "containsOfficialAssets": false
}
```

版本号使用语义化版本（SemVer）：破坏性改动升主版本，新功能升次版本，修复升修订号。

### 2.5 快捷键分配

以下按键已被占用，新模组**不得**再绑定：

| 按键 | 占用者 |
| :-- | :-- |
| `F1`–`F6` | 预留给常见第三方辅助模组（如作弊菜单），建议新模组避开 |
| `F7` | PukeyModManager（安装管理器时） |
| `Ctrl+Shift+F8` / `Ctrl+Shift+F9` / `Ctrl+Shift+F11` | PukeyModFramework（快照 / UHT 头文件 / USMAP） |
| `F10`、`~` | UE 控制台（ConsoleEnablerMod） |
| `Ctrl+R` / `Ctrl+O` | UE4SS 热重载 / 调试 GUI |
| `Ctrl+H` / `Ctrl+J` / `Ctrl+Num5–9` | UE4SS 内置转储工具 |

推荐新模组使用：`Ctrl+F1`–`Ctrl+F12`、`Shift+F1`–`Shift+F12`，并在 `mod.json.hotkeys` 中声明。`F7` 已用于统一模组管理器；`F11` 会切换游戏全屏/窗口模式，单独按 `F12` 会与 Steam 默认截图快捷键冲突。

### 2.6 编码硬性规则（违反将导致崩溃）

以下规则全部来自实际崩溃排查，**必须遵守**：

1. **只通过框架访问 UE 对象。** 使用 `PF.Conn / PF.Values / PF.Hooks`，它们内置 `pcall` 与有效性检查。不要裸写 `obj.Prop = x`。
2. **所有修改游戏对象的代码都在游戏线程执行。** 热键回调由 `PF.Gameplay.BindKey` 自动切换；自写循环必须包在 `ExecuteInGameThread` 中。
3. **切换地图后旧对象全部失效。** 不要把 UObject 缓存到模块级变量跨地图使用；需要缓存时在 `PF.Hooks.OnMapLoaded` 中清空，并在使用前用 `PF.Conn.IsValid` 校验。
4. **运行时加载的贴图必须被 UObject 强引用。** `PF.Assets.LoadTextureFromFile` 返回的 `UTexture2D` 若只存在 Lua 表中，约 60 秒后会被 GC 回收，再次使用即崩溃。使用 `PF.UI` 面板（已自动固定引用），或自行挂到存活的 Widget 上。
5. **不要自己构造 `UUserWidget`。** 统一使用 `PF.UI.CreateInGamePanel`；它负责 World 地址校验、跨图重置和单循环轮询。
6. **不要跨对象拷贝结构体。** 例如不要读取 A 的 `FSlateFontInfo` 再 `SetFont` 到 B（会触发空指针拷贝崩溃）；只写单个字段（`tb.Font.Size = 12`）。
7. **一个模组最多一个 `LoopAsync`。** 多个异步循环并发调用 `ExecuteInGameThread` 会在切图瞬间污染 Lua 栈。用 `panel:SetOnTick` 或在单循环内分频处理。循环内加 `busy` 互斥标志。
8. **Lua 中 `0` 为真。** 不要写 `a.FinalAlcohol or a.Alcohol` 作为数值回退，必须显式判断 `~= 0`。
9. **Hook 回调参数可能是 `RemoteUnrealParam`。** 先 `PF.Conn.Unwrap(param)` 再使用。
10. **Hook 路径不带 C++ 前缀。** 正确：`/Script/Bacchus.BCS_Glass:Select`；错误：`/Script/Bacchus.ABCS_Glass:Select`。
11. **不要在 `Boot` 地图做重活。** 构建 UI、扫描对象等放到玩家按键触发或 `OnMapLoaded` 之后延迟执行。
12. **避免每帧 `FindAllOf`。** 遍历全部对象开销极高；优先从 `BCS_MainGameSubsystem` 的字段向下取（见 `PF.Game`）。

### 2.7 可逆性与存档安全

- 任何对游戏原始数据的修改（如技能需求、手牌上限）都必须**先保存原值**，并提供关闭开关还原（参考 `PF.Game.SetIgnoreTrickAlcohol` / `SetUnlimitedHandLimit` 的实现）。
- 修改硬币、等级等会写入存档的数据前，应在 README 中提示用户**备份存档**（通常位于 `%LOCALAPPDATA%\PUKEY_GODDESS_SHOT_TRICK\Saved\`）。
- 模组卸载（删除文件夹或删去 `enabled.txt`）后，游戏必须能正常启动且不残留影响。

### 2.8 日志与错误处理

- 使用 `PF.Log.Info/Warn/Error(tag, msg)`，日志同时写入 UE4SS 控制台与 `ue4ss/PukeyFramework.log`。
- 回调中的异常必须被捕获（框架 API 已处理）。任何未捕获的 Lua 错误都会中断该模组。
- 禁止高频刷屏：循环中只在状态变化时打印。

### 2.9 本地化

- 面向玩家的文本至少提供简体中文；推荐把字符串集中到 `Scripts/config/lang.lua`，便于翻译。
- 中文显示依赖框架自动借用游戏已加载的 `UFont`（`PF.UI` 已处理），不要硬编码字体路径。

### 2.10 测试清单（发布前逐项通过）

- [ ] 冷启动游戏 → 进入标题画面，无报错
- [ ] 进入对局 → 功能可用
- [ ] 对局 → 返回标题 → 再次进入对局（至少切图 2 次），无崩溃
- [ ] 打开 UI 后保持 **2 分钟以上**并反复悬停/点击（验证 GC 安全）
- [ ] `Ctrl+R` 热重载 3 次，无重复注册、无崩溃
- [ ] 关闭所有开关后数值恢复原状
- [ ] 删除模组文件夹后游戏正常运行
- [ ] 检查 `ue4ss/UE4SS.log` 无 `Error`，`%LOCALAPPDATA%\PUKEY_GODDESS_SHOT_TRICK\Saved\Crashes` 无新增崩溃
- [ ] README 与发布页首段包含 1.4 声明；UI 标题含"非官方/Unofficial"，未标注官方内容
- [ ] 包内不含游戏本体文件（`.exe`/`.pak`/`.dll`）、纯音频/BGM 提取包或 3D 模型数据分发包

---

## 第三部分：发布规范（Nexus Mods）

### 3.1 发布包结构

```text
<YourModName>-<version>.zip
└── ue4ss/
    └── Mods/
        └── <YourModName>/
            ├── enabled.txt
            ├── Scripts/main.lua
            ├── README.md
            └── mod.json
```

压缩包根目录对应 `Binaries\Win64\`，方便用户或模组管理器直接解压。**不要**把 UE4SS 本体或 PukeyFramework 一起打包，在发布页 Requirements 中引用即可。

### 3.2 发布页填写建议

| 字段 | 建议 |
| :-- | :-- |
| Mod name | 带 `(Unofficial)` / `【非官方】` 标记 |
| Requirements | RE-UE4SS（GitHub 链接）、PukeyModKit（本页面） |
| Permissions | 明确声明为非官方粉丝模组（不得标注为官方内容）；禁止他人将模组用于付费、众筹、NFT 化 |
| Images | 只用自己的游玩截图展示模组效果；首图标注"Unofficial Mod" |
| Description 首段 | 粘贴 1.4 声明 |
| Donation | 不开启众筹/投资类募资；如对 Nexus 打赏积分有疑问，建议先咨询官方 |

### 3.3 版本更新

- 游戏更新后，先用 `Ctrl+H` 重新生成头文件并比对 `PF.Game` 中用到的字段是否仍存在，再发布兼容更新。
- 在 CHANGELOG 中注明测试的游戏版本与 UE4SS 构建号。
