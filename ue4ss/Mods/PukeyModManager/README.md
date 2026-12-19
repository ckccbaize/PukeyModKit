# PukeyModManager

首页与游戏内都会提供「模组管理」入口，也可按 F7 打开统一面板。首页入口默认在左下角，游戏内入口默认在右上角并标注 F7；入口会检测当前可见的原生按钮，在屏幕边缘候选位置中选择重叠最少的位置，页面切换后也会重新避让。3D 场景下入口不会改变游戏的鼠标捕获或移动输入，可按 F7 直接操作；原生菜单、牌桌等已有光标的页面也可点击入口。面板集中显示已注册模组的状态、持久化开关和功能入口。

## 模组接入

```lua
-- UE4SS 每个模组有独立 Lua 状态，因此通过本组件的 client.lua 通信。
local managerClient = dofile("ue4ss/Mods/PukeyModManager/Scripts/client.lua")
managerClient.Init(PF)
PF.ModManager = managerClient

if PF.ModManager then
    PF.ModManager.Register({
        id = "MyMod",
        name = "我的模组",
        version = "1.0.0",
        description = "显示在管理页中的简短说明",
        isEnabled = function() return modEnabled end,
        setEnabled = function(enabled)
            modEnabled = enabled
            -- 在此保存状态、撤销持续效果或恢复功能。
            return true
        end,
        getDetail = function() return "可选的状态详情" end,
        onOpen = function()
            -- 可选：打开模组自己的功能面板。
            return true
        end,
        openLabel = "打开功能页面",
    })
end
```

`setEnabled(false)` 应撤销本模组可持续撤销的效果，不能承诺回滚已经发生的一次性存档或数值修改。管理器本身不卸载共享框架，也不修改其他模组的文件。

`client.lua` 通过 `runtime/` 下的信息、心跳和命令文件跨 Lua 状态通信；不依赖模组加载顺序。超过 5 秒没有心跳的条目会自动从管理页隐藏，因此卸载其他模组后不会留下永久失效的按钮。

## 安装与卸载

`scripts/install_mod_manager.ps1` 只复制 `PukeyModManager` 自己的目录并登记一行 `mods.txt`，不会覆盖共享框架或其他模组。卸载脚本只把该目录移动到备份位置并删除自己的登记行。
