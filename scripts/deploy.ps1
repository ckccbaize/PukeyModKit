param(
    [string]$GameBinDir = "D:\SteamLibrary\steamapps\common\PUKEY_GODDESS_SHOT_TRICK\PUKEY_GODDESS_SHOT_TRICK\Binaries\Win64",
    [switch]$ModsOnly
)

$ErrorActionPreference = "Stop"
$RepoRoot = Split-Path -Parent $PSScriptRoot
$Ue4ssSrc = Join-Path $RepoRoot "vendor\ue4ss\extracted"
$ModsSrc  = Join-Path $RepoRoot "Mods"

if (-not (Test-Path $GameBinDir)) {
    throw "Game binary directory not found: $GameBinDir"
}

$TargetUe4ss = Join-Path $GameBinDir "ue4ss"
$TargetMods  = Join-Path $TargetUe4ss "Mods"

if (-not $ModsOnly -and -not (Test-Path (Join-Path $GameBinDir "dwmapi.dll"))) {
    Write-Host "[1/4] Copying UE4SS base files to $GameBinDir ..."
    Copy-Item -Path (Join-Path $Ue4ssSrc "dwmapi.dll") -Destination $GameBinDir -Force
    Copy-Item -Path (Join-Path $Ue4ssSrc "ue4ss") -Destination $GameBinDir -Recurse -Force
} else {
    Write-Host "[1/4] UE4SS base files already present, syncing Mods only..."
}

Write-Host "[2/4] Copying PukeyModFramework & PukeyCheatMenu..."
Copy-Item -Path (Join-Path $ModsSrc "shared\PukeyFramework") -Destination (Join-Path $TargetMods "shared") -Recurse -Force
Copy-Item -Path (Join-Path $ModsSrc "PukeyModFramework") -Destination $TargetMods -Recurse -Force
Copy-Item -Path (Join-Path $ModsSrc "PukeyCheatMenu") -Destination $TargetMods -Recurse -Force

Write-Host "[3/4] Configuring UE4SS-settings.ini (HotReload + Console)..."
$IniPath = Join-Path $TargetUe4ss "UE4SS-settings.ini"
$IniContent = Get-Content $IniPath -Raw
$IniContent = $IniContent -replace "(?m)^EnableHotReloadSystem\s*=.*$", "EnableHotReloadSystem = 1"
$IniContent = $IniContent -replace "(?m)^ConsoleEnabled\s*=.*$", "ConsoleEnabled = 1"
$IniContent = $IniContent -replace "(?m)^GuiConsoleEnabled\s*=.*$", "GuiConsoleEnabled = 1"
$IniContent = $IniContent -replace "(?m)^GuiConsoleVisible\s*=.*$", "GuiConsoleVisible = 0"
Set-Content -Path $IniPath -Value $IniContent -NoNewline

Write-Host "[4/4] Registering mods in mods.txt..."
$ModsTxtPath = Join-Path $TargetMods "mods.txt"
$ModsTxt = Get-Content $ModsTxtPath -Raw
if ($ModsTxt -notmatch "PukeyModFramework") {
    $ModsTxt = $ModsTxt -replace "(?m)^; Built-in keybinds", "PukeyModFramework : 1`r`nPukeyCheatMenu : 1`r`n`r`n; Built-in keybinds"
    Set-Content -Path $ModsTxtPath -Value $ModsTxt -NoNewline
}

Write-Host "Deploy complete! Restart PUKEY GODDESS SHOT TRICK to load UE4SS & PukeyModFramework."
