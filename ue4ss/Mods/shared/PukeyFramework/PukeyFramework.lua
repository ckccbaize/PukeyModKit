local PukeyFramework = {
    Version   = "0.3.0",
    Log       = require("PukeyFramework.core.log"),
    Conn      = require("PukeyFramework.core.conn"),
    Hooks     = require("PukeyFramework.core.hooks"),
    Values    = require("PukeyFramework.core.values"),
    Assets    = require("PukeyFramework.core.assets"),
    Gameplay  = require("PukeyFramework.core.gameplay"),
    Inspector = require("PukeyFramework.core.inspector"),
    UI        = require("PukeyFramework.core.ui"),
    IPC       = require("PukeyFramework.core.ipc"),
    Game      = require("PukeyFramework.game.bacchus"),
}

return PukeyFramework
