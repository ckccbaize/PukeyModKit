param(
    [string]$GameBinDir = "D:\SteamLibrary\steamapps\common\PUKEY_GODDESS_SHOT_TRICK\PUKEY_GODDESS_SHOT_TRICK\Binaries\Win64"
)

$ErrorActionPreference = "Stop"

$Dwmapi = Join-Path $GameBinDir "dwmapi.dll"
$Ue4ssDir = Join-Path $GameBinDir "ue4ss"

if (Test-Path $Dwmapi) {
    Remove-Item $Dwmapi -Force
    Write-Host "Removed $Dwmapi"
}
if (Test-Path $Ue4ssDir) {
    Remove-Item $Ue4ssDir -Recurse -Force
    Write-Host "Removed $Ue4ssDir"
}

Write-Host "Uninstall complete."
