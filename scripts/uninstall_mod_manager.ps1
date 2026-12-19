param([string]$GameBinDir = "")
$ErrorActionPreference = "Stop"
. (Join-Path $PSScriptRoot "ModManagerInstallCommon.ps1")

$GameBinDir = Resolve-ManagerGameBinDir -GameBinDir $GameBinDir
$modsRoot = Join-Path $GameBinDir "ue4ss\Mods"
$target = Join-Path $modsRoot "PukeyModManager"
$modsTxt = Join-Path $modsRoot "mods.txt"
Assert-ManagerGameClosed -GameBinDir $GameBinDir

if (-not (Test-Path $target) -and -not (Test-Path $modsTxt)) {
    Write-Host "PukeyModManager is not installed; nothing to do."
    return
}
Write-Host "[1/3] Creating a reversible backup..."
$backup = New-ManagerBackupDir -GameBinDir $GameBinDir
Backup-ManagerModsTxt -ModsTxtPath $modsTxt -BackupDir $backup
Write-Host "[2/3] Moving only PukeyModManager to the backup..."
if (Test-Path $target) { Move-Item -Path $target -Destination (Join-Path $backup "PukeyModManager") }
Write-Host "[3/3] Removing only the PukeyModManager registration..."
Remove-ManagerRegistration -ModsTxtPath $modsTxt
Write-Host "`nMod Manager uninstalled. Backup: $backup" -ForegroundColor Green
Write-Host "Shared framework files, other mods, and game files were not changed."
