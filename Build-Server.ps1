param(
    [string]$OutputDirectory = (Join-Path $PSScriptRoot 'out/server'),
    [string]$MSBuild,
    [string]$PlatformToolset = 'v145',
    [string]$WindowsSdk = '10.0',
    [string]$Python = 'python'
)
$ErrorActionPreference = 'Stop'
if ($PSBoundParameters.Count -eq 0) {
    & (Join-Path $PSScriptRoot "Build-Windows.ps1")
    return
}
$output = [IO.Path]::GetFullPath($OutputDirectory)
if (Test-Path -LiteralPath $output) { throw 'Choose a new server output directory.' }
& (Join-Path $PSScriptRoot 'Build-Engine.ps1') -OutputDirectory $output -MSBuild $MSBuild -PlatformToolset $PlatformToolset -WindowsSdk $WindowsSdk
& (Join-Path $PSScriptRoot 'Build-Qagame.ps1') -OutputDirectory (Join-Path $output 'qvm-build') -Python $Python
Move-Item -LiteralPath (Join-Path $output 'qvm-build/zzzz_urtserverplus.pk3') -Destination $output
New-Item -ItemType Directory -Path (Join-Path $output 'tools'),(Join-Path $output 'config') | Out-Null
Copy-Item -LiteralPath (Join-Path $PSScriptRoot 'tools/run-server.py') -Destination (Join-Path $output 'tools')
$workerDirectory = Join-Path $output 'tools/python'
New-Item -ItemType Directory -Path $workerDirectory | Out-Null
$runtimeModules = @('bans.py', 'bulk_moderation.py', 'combat_stats.py', 'mailbox_retention.py', 'moderation.py', 'native_tk.py', 'profiles.py', 'skill_stats.py', 'spree.py', 'staff_roles.py', 'stats_retention.py', 'team_controls.py', 'team_damage.py')
foreach ($module in $runtimeModules) {
    Copy-Item -LiteralPath (Join-Path $PSScriptRoot "tools/python/$module") -Destination $workerDirectory
}
Copy-Item -LiteralPath (Join-Path $PSScriptRoot 'config/urtserverplus.cfg') -Destination (Join-Path $output 'config')
Copy-Item -LiteralPath (Join-Path $PSScriptRoot 'NOTICE.md') -Destination $output
Write-Output $output
