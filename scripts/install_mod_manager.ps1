param([string]$GameBinDir = "")
$ErrorActionPreference = "Stop"
. (Join-Path $PSScriptRoot "ModManagerInstallCommon.ps1")

$repoRoot = Split-Path -Parent $PSScriptRoot
$source = Join-Path $repoRoot "ue4ss\Mods\PukeyModManager"
$GameBinDir = Resolve-ManagerGameBinDir -GameBinDir $GameBinDir
$modsRoot = Join-Path $GameBinDir "ue4ss\Mods"
$target = Join-Path $modsRoot "PukeyModManager"
$modsTxt = Join-Path $modsRoot "mods.txt"
Assert-ManagerGameClosed -GameBinDir $GameBinDir

if (-not (Test-Path (Join-Path $source "Scripts\main.lua"))) { throw "Mod Manager source not found: $source" }
$frameworkPath = Join-Path $modsRoot "shared\PukeyFramework\PukeyFramework.lua"
if (-not (Test-Path $frameworkPath)) {
    throw "PukeyFramework is not installed. Install PukeyModKit first; shared files will not be replaced."
}
$frameworkText = [IO.File]::ReadAllText($frameworkPath)
$versionMatch = [regex]::Match($frameworkText, 'Version\s*=\s*"(\d+)\.(\d+)\.(\d+)"')
if (-not $versionMatch.Success) { throw "Could not determine the PukeyFramework version." }
$frameworkVersion = [version]::new([int]$versionMatch.Groups[1].Value, [int]$versionMatch.Groups[2].Value, [int]$versionMatch.Groups[3].Value)
if ($frameworkVersion -lt [version]::new(0, 6, 1)) {
    throw "PukeyFramework v0.6.1 or newer is required for 2D mouse hit testing; found v$frameworkVersion."
}
if (-not (Test-Path $modsTxt)) { throw "UE4SS mods.txt not found: $modsTxt" }

Write-Host "[1/3] Backing up the previous Mod Manager and mods.txt..."
$backup = New-ManagerBackupDir -GameBinDir $GameBinDir
if (Test-Path $target) { Copy-Item -Path $target -Destination (Join-Path $backup "PukeyModManager") -Recurse -Force }
Backup-ManagerModsTxt -ModsTxtPath $modsTxt -BackupDir $backup

Write-Host "[2/3] Installing only PukeyModManager..."
New-Item -ItemType Directory -Path $target -Force | Out-Null
Copy-Item -Path (Join-Path $source "*") -Destination $target -Recurse -Force
Set-ManagerRegistration -ModsTxtPath $modsTxt

Write-Host "[3/3] Verifying installed files..."
foreach ($relative in @("Scripts\main.lua", "Scripts\client.lua", "mod.json", "enabled.txt")) {
    $path = Join-Path $target $relative
    if (-not (Test-Path $path)) { throw "Installation verification failed: $path" }
}
Write-Host "`nMod Manager installed: $target" -ForegroundColor Green
Write-Host "Open it from the adaptive title/in-game launcher or F7. Backup: $backup"
Write-Host "Shared framework files, other mods, and game files were not changed."
