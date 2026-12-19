# PukeyModKit

> **【非官方粉丝衍生作品 / Unofficial Fan-made Derivative Work】**
> 本模组开发套件为粉丝制作的非官方衍生作品，与 WHO YOU / Alliance Arts Inc. 无任何关联，未获得官方认可，亦不代表任何官方内容。需要正版《PUKEY GODDESS SHOT TRICK》方可运行。游戏中的饮酒表现均为虚构，请勿在现实中模仿；未满 20 岁或法定饮酒年龄者禁止饮酒。
>
> *This modding kit is an unofficial fan-made derivative work and is not affiliated with or endorsed by WHO YOU / Alliance Arts Inc., nor does it represent any official content. A legitimate copy of PUKEY GODDESS SHOT TRICK is required. All drinking depicted in the game is fictional. Do not imitate it in real life. No drinking under age 20 or your local legal drinking age.*

---

## 中文说明

### 1. 仓库结构
```text
PukeyModKit/
├── ue4ss/Mods/
│   ├── shared/PukeyFramework/     # 模组核心框架 (连接 / Hook / 数值 / 贴图替换 / 原生 UMG / Bacchus 适配)
│   ├── PukeyModFramework/         # 框架宿主与声明式立绘配置 (F8/F9/F11 转储快捷键)
│   ├── PukeyModManager/           # 自适应入口按钮与统一可视化模组开关/功能入口
├── sdk/                           # 游戏反射 SDK (CXXHeaderDump, UHTHeaderDump, .usmap)
├── docs/                          # 模组制作规范 (MODDING_GUIDE.md) 与 API 手册 (API_REFERENCE.md)
├── templates/MyFirstMod/          # 新模组起手模板
├── skills/pukey-modding/SKILL.md  # AI Coding Agent 专用模组开发 Skill
├── scripts/                       # deploy.ps1 / uninstall.ps1 / gen_ui_assets.py
└── DISCLAIMER.txt                 # 二创合规声明
```

### 2. UE4SS 模组安装与使用
1. **安装前置加载器 RE-UE4SS（需支持 UE 5.8）**
   * 下载 [RE-UE4SS experimental-latest](https://github.com/UE4SS-RE/RE-UE4SS/releases/tag/experimental-latest)（已验证版本：`UE4SS_v4.0.0-37-ge88ee20e.zip`）。
   * 将 `dwmapi.dll` 与 `ue4ss/` 解压至游戏目录：`...\PUKEY_GODDESS_SHOT_TRICK\PUKEY_GODDESS_SHOT_TRICK\Binaries\Win64\`。
2. **安装本套件模组**
   * 将本仓库的 `ue4ss/` 覆盖合并到上述 `Binaries\Win64\` 目录，并在 `ue4ss\Mods\mods.txt` 的 `; Built-in keybinds` 之前启用：
     ```ini
     PukeyModFramework : 1
     ```
3. **统一模组管理（可选组件）**
   * 运行 `scripts/install_mod_manager.ps1` 安装 `PukeyModManager`，它只复制自己的目录并登记一行 `mods.txt`，不会覆盖共享框架。
   * 首页与游戏内都会显示「模组管理」入口。入口默认位于首页左下角、游戏内右上角，并会根据当前可见的原生按钮自动选择遮挡最少的边缘位置；游戏内同时标注 F7 快捷键。接入模组可在同一页面显示持久化开关与功能入口。
   * `scripts/uninstall_mod_manager.ps1` 只移除该组件并保留可恢复备份；其他模组与游戏文件不受影响。
4. **开发调试快捷键**
   * `Ctrl + R`：热重载 Lua 模组（无需重启游戏）
   * `F8` / `F9` / `F11`：导出运行时对象快照 / UHT 头文件 / `.usmap` 映射

### 3. UE4SS 模组 vs 传统蓝图（Pak）模组差异
| 对比项 | UE4SS Lua 模组（本套件路线） | 传统蓝图 / Pak 模组 |
| :--- | :--- | :--- |
| **工具链** | 纯文本编写 Lua，**无需虚幻引擎编辑器** | 需安装 UE 5.8 编辑器并烘焙资源 |
| **实现方式** | 运行时反射读写属性、Hook 函数、加载本地贴图 | 打包 `.pak / .ucas / .utoc` 资产补丁 |
| **调试效率** | 支持 **`Ctrl + R` 热重载**，改完即生效 | 每次改动需重新烘焙打包并重启游戏 |
| **适用场景** | 数值、玩法 Hook、游戏内 UI、运行时立绘/贴图替换 | 3D 模型替换、关卡/动作重制、大量音频打包 |
| **兼容性** | 依赖类/属性名，多个 Lua 模组易于共存 | 同路径资产覆盖容易相互冲突 |

### 5. SDK、规范文档与 AI Skill
* [docs/MODDING_GUIDE.md](docs/MODDING_GUIDE.md) & [docs/API_REFERENCE.md](docs/API_REFERENCE.md)：二创合规说明、UE 5.8 防闪退规则与 `PukeyFramework` API 速查。
* [sdk/](sdk/)：包含 `Bacchus.hpp`、`ChobiScript.hpp` 与 UE 5.8 `.usmap` 映射文件，便于查阅游戏类与字段。
* [templates/MyFirstMod/](templates/MyFirstMod/)：新模组标准模板。
* [skills/pukey-modding/SKILL.md](skills/pukey-modding/SKILL.md)：专为 AI Coding Agent 编写的 Skill，导入后可结合 SDK 自动生成合规稳定的 Lua 模组。

### 6. 基于本套件的独立示例模组
* **[PukeyCheatMenu](https://github.com/ckccbaize/PukeyCheatMenu)**：独立仓库维护的非官方游戏内原生 UMG 作弊菜单模组（需前置安装本套件）。

---

## English Guide

### 1. Repository Layout
* `ue4ss/Mods/shared/PukeyFramework/` — Core Lua framework (object binding, hooks, value locking, runtime PNG loading, native UMG UI, `/Script/Bacchus` game adapter)
* `ue4ss/Mods/PukeyModFramework/` — Host mod & declarative asset replacement config (`F8`/`F9`/`F11` dumper hotkeys)
* `ue4ss/Mods/PukeyModManager/` — Adaptive launcher and unified visual mod controls
* `sdk/` — Game reflection SDK (`CXXHeaderDump/`, `UHTHeaderDump/`, `.usmap`)
* `docs/` — Modding guidelines (`MODDING_GUIDE.md`) & API reference (`API_REFERENCE.md`)
* `templates/MyFirstMod/` — Ready-to-use starter template
* `skills/pukey-modding/SKILL.md` — AI Coding Agent skill for writing compliant, crash-safe Lua mods

### 2. Installation & Usage
1. **Install RE-UE4SS (UE 5.8 compatible)**
   * Download [RE-UE4SS experimental-latest](https://github.com/UE4SS-RE/RE-UE4SS/releases/tag/experimental-latest) (verified build: `UE4SS_v4.0.0-37-ge88ee20e.zip`).
   * Extract `dwmapi.dll` and `ue4ss/` into `...\PUKEY_GODDESS_SHOT_TRICK\PUKEY_GODDESS_SHOT_TRICK\Binaries\Win64\`.
2. **Install PukeyModKit**
   * Merge `ue4ss/` from this repository into `Binaries\Win64\`, and enable the framework in `ue4ss\Mods\mods.txt` before `; Built-in keybinds`:
     ```ini
     PukeyModFramework : 1
     ```
3. **Unified Mod Manager (optional)**: run `scripts/install_mod_manager.ps1` to install only `PukeyModManager`. An adaptive **Mod Manager / MODS** launcher is available on the title screen and in game. It defaults to the bottom-left on the title screen and the top-right in game, then moves along the screen edges to minimize overlap with visible native buttons. The in-game launcher also shows the F7 shortcut. `scripts/uninstall_mod_manager.ps1` removes only this component and keeps a reversible backup.
4. **Hotkeys**: `Ctrl+R` hot-reload Lua mods, `F8` dump runtime snapshot, `F9` generate UHT headers, `F11` dump `.usmap`.

### 3. UE4SS Lua Mods vs. Blueprint (.pak) Mods
| Aspect | UE4SS Lua Mods (This Kit) | Traditional Blueprint / Pak Mods |
| :--- | :--- | :--- |
| **Toolchain** | Plain Lua scripts, **no Unreal Editor needed** | Requires UE 5.8 Editor & asset cooking |
| **Workflow** | Runtime reflection, function hooks, loose PNG loading | Packaging `.pak / .ucas / .utoc` asset patches |
| **Iteration** | **`Ctrl + R` hot-reload** without restarting | Re-cook, re-pack, and restart on every edit |
| **Best For** | Gameplay tweaks, rule hooks, in-game UI, 2D swaps | 3D mesh swaps, level/anim overhauls, bulk audio |
| **Compatibility** | High (coexists cleanly across different mods) | Conflicting if two paks override the same asset |

### 4. Example Mod Built with PukeyModKit
* **[PukeyCheatMenu](https://github.com/ckccbaize/PukeyCheatMenu)** — Standalone unofficial in-game native UMG cheat menu mod built on top of `PukeyFramework`.
