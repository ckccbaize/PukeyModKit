$ErrorActionPreference = "Stop"

function Resolve-ManagerGameBinDir {
    param([string]$GameBinDir)
    $exeName = "PUKEY_GODDESS_SHOT_TRICK-Win64-Shipping.exe"
    $relativeBin = "steamapps\common\PUKEY_GODDESS_SHOT_TRICK\PUKEY_GODDESS_SHOT_TRICK\Binaries\Win64"
    if ($GameBinDir) {
        $resolved = $ExecutionContext.SessionState.Path.GetUnresolvedProviderPathFromPSPath($GameBinDir)
        if (Test-Path (Join-Path $resolved $exeName)) { return $resolved }
        throw "Game executable not found under: $resolved"
    }

    $roots = @()
    try {
        $steam = Get-ItemProperty -Path "HKCU:\Software\Valve\Steam" -ErrorAction Stop
        if ($steam.SteamPath) { $roots += [string]$steam.SteamPath }
    } catch { }
    if ($env:STEAM_PATH) { $roots += $env:STEAM_PATH }
    $roots += @("${env:ProgramFiles(x86)}\Steam", "${env:ProgramFiles}\Steam")
    $libraries = @($roots)
    foreach ($root in $roots) {
        if (-not $root) { continue }
        $vdfPath = Join-Path $root "steamapps\libraryfolders.vdf"
        if (-not (Test-Path $vdfPath)) { continue }
        $vdf = [IO.File]::ReadAllText($vdfPath)
        foreach ($match in [regex]::Matches($vdf, '"path"\s+"([^"]+)"')) {
            $libraries += ($match.Groups[1].Value -replace '\\\\', '\')
        }
    }
    foreach ($library in ($libraries | Select-Object -Unique)) {
        if (-not $library) { continue }
        $candidate = Join-Path $library $relativeBin
        if (Test-Path (Join-Path $candidate $exeName)) {
            return $ExecutionContext.SessionState.Path.GetUnresolvedProviderPathFromPSPath($candidate)
        }
    }
    throw "Could not auto-detect the game. Pass -GameBinDir '...\Binaries\Win64'."
}

function Assert-ManagerGameClosed {
    param([string]$GameBinDir)
    $targetExe = Join-Path $GameBinDir "PUKEY_GODDESS_SHOT_TRICK-Win64-Shipping.exe"
    $processes = Get-Process -Name "PUKEY_GODDESS_SHOT_TRICK-Win64-Shipping" -ErrorAction SilentlyContinue
    foreach ($process in $processes) {
        if ($process.Path -and ([IO.Path]::GetFullPath($process.Path) -eq [IO.Path]::GetFullPath($targetExe))) {
            throw "The game is running. Close it before installing or uninstalling PukeyModManager."
        }
    }
}

function New-ManagerBackupDir {
    param([string]$GameBinDir)
    $stamp = (Get-Date -Format "yyyyMMdd-HHmmss") + "-" + (Get-Random -Maximum 9999).ToString("0000")
    $backup = Join-Path $GameBinDir "ue4ss\Backups\PukeyModManager\$stamp"
    New-Item -ItemType Directory -Path $backup -Force | Out-Null
    return $backup
}

function Backup-ManagerModsTxt {
    param([string]$ModsTxtPath, [string]$BackupDir)
    if (Test-Path $ModsTxtPath) {
        Copy-Item -Path $ModsTxtPath -Destination (Join-Path $BackupDir "mods.txt") -Force
    }
}

function Set-ManagerRegistration {
    param([string]$ModsTxtPath)
    if (-not (Test-Path $ModsTxtPath)) { throw "UE4SS mods.txt not found: $ModsTxtPath" }
    $content = [IO.File]::ReadAllText($ModsTxtPath)
    $pattern = '(?m)^[ \t]*PukeyModManager[ \t]*:[ \t]*[01][ \t]*\r?$'
    $entry = "PukeyModManager : 1"
    if ([regex]::IsMatch($content, $pattern)) {
        $content = [regex]::Replace($content, $pattern, $entry)
    } elseif ($content -match '(?m)^; Built-in keybinds') {
        $content = $content -replace '(?m)^; Built-in keybinds', "$entry`r`n`r`n; Built-in keybinds"
    } else {
        $content = $content.TrimEnd() + "`r`n`r`n$entry`r`n"
    }
    [IO.File]::WriteAllText($ModsTxtPath, $content, (New-Object Text.UTF8Encoding($false)))
}

function Remove-ManagerRegistration {
    param([string]$ModsTxtPath)
    if (-not (Test-Path $ModsTxtPath)) { return }
    $content = [IO.File]::ReadAllText($ModsTxtPath)
    $pattern = '(?m)^[ \t]*PukeyModManager[ \t]*:[ \t]*[01][ \t]*(?:\r?\n|$)'
    $content = [regex]::Replace($content, $pattern, '')
    [IO.File]::WriteAllText($ModsTxtPath, $content, (New-Object Text.UTF8Encoding($false)))
}
