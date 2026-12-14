param([string]$Python = 'python', [string]$ScratchDirectory = (Join-Path $PSScriptRoot 'out'))
$ErrorActionPreference = 'Stop'
$prior = $env:PYTHONPATH
$work = Join-Path $ScratchDirectory ('urtplus-tests-' + [guid]::NewGuid().ToString('N'))
New-Item -ItemType Directory -Path $work -Force | Out-Null
try {
    $env:PYTHONPATH = Join-Path $PSScriptRoot 'tools/python'
    Push-Location $work
    try {
        & $Python -B -m unittest discover -s (Join-Path $PSScriptRoot 'tests/python')
        if ($LASTEXITCODE -ne 0) { throw "Python tests exited with code $LASTEXITCODE" }
    } finally { Pop-Location }
} finally { $env:PYTHONPATH = $prior }

