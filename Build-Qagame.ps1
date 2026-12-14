param(
    [string]$OutputDirectory = (Join-Path $PSScriptRoot 'out'),
    [string]$ToolchainPath = (Join-Path $PSScriptRoot 'engine/code/tools'),
    [string]$Python = 'python',
    [switch]$Baseline,
    [switch]$Native,
    [switch]$Lifted,
    [string]$LiftedSourcePath
)
$ErrorActionPreference = 'Stop'
# RC1 defaults to the editable C functions used for the shipped QVM.
if (!$Baseline -and !$Native) {
    $Lifted = $true
    if (!$LiftedSourcePath) { $LiftedSourcePath = Join-Path $PSScriptRoot 'gameplay/lifted' }
}

$toolchain = (Resolve-Path -LiteralPath $ToolchainPath).Path
if ($LiftedSourcePath -and !$Lifted) {
    throw 'LiftedSourcePath requires -Lifted.'
}
foreach ($name in 'q3lcc.exe', 'q3cpp.exe', 'q3rcc.exe', 'q3asm.exe') {
    if (!(Test-Path -LiteralPath (Join-Path $toolchain $name) -PathType Leaf)) {
        throw "Missing QVM tool: $name"
    }
}
$output = [IO.Path]::GetFullPath($OutputDirectory)
New-Item -ItemType Directory -Path $output -Force | Out-Null
$work = Join-Path $output ('build-' + [guid]::NewGuid().ToString('N'))
New-Item -ItemType Directory -Path $work | Out-Null
$package = Join-Path $output 'zzzz_urtserverplus.pk3'
if (Test-Path -LiteralPath $package) {
    throw "Output package already exists. Use a new output directory or move the previous package: $package"
}
foreach ($name in 'qagame_runtime.c','qagame_program.c','qagame_data.c','input_layout.json','rebuild_snapshot.py','editable_hooks.json','compile_hooks.py','link_native.py','lift_qagame.py','lift_expressions.py','qagame_lifted.c') {
    Copy-Item -LiteralPath (Join-Path $PSScriptRoot "gameplay/$name") -Destination $work
}
$reconstruction = Join-Path $work 'reconstruction'
New-Item -ItemType Directory -Path $reconstruction | Out-Null
Get-ChildItem (Join-Path $PSScriptRoot 'reconstruction') -File |
    Where-Object Extension -In '.c', '.h' | Copy-Item -Destination $reconstruction
[string[]]$buildOptions = @()
if ($Baseline) { $buildOptions += '--baseline' }
if ($Native) { $buildOptions += '--native' }
if ($Lifted) { $buildOptions += '--lifted' }
if ($LiftedSourcePath) {
    $buildOptions += '--lifted-source', (Resolve-Path -LiteralPath $LiftedSourcePath).Path
}
$previousPythonPath = $env:PYTHONPATH
try {
    $env:PYTHONPATH = Join-Path $PSScriptRoot 'tools/python'
    Push-Location $work
    try {
        & $Python -B rebuild_snapshot.py $toolchain staged.pk3 @buildOptions
        if ($LASTEXITCODE -ne 0) { throw "QVM build exited with code $LASTEXITCODE" }
        & $Python -B (Join-Path $PSScriptRoot 'tests/verify_package.py') staged.pk3
        if ($LASTEXITCODE -ne 0) { throw "Package verification exited with code $LASTEXITCODE" }
        [IO.File]::Move((Join-Path $work 'staged.pk3'), $package)
    } finally { Pop-Location }
} finally { $env:PYTHONPATH = $previousPythonPath }
Write-Output $package


