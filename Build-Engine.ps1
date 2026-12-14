param(
    [string]$OutputDirectory = (Join-Path $PSScriptRoot 'out'),
    [string]$MSBuild,
    [string]$PlatformToolset = 'v145',
    [string]$WindowsSdk = '10.0'
)
$ErrorActionPreference = 'Stop'
if (!$MSBuild) {
    $vswhere = Join-Path ${env:ProgramFiles(x86)} 'Microsoft Visual Studio/Installer/vswhere.exe'
    if (!(Test-Path -LiteralPath $vswhere)) { throw 'Install Visual Studio with Desktop development with C++ or pass -MSBuild.' }
    $MSBuild = (& $vswhere -latest -products '*' -requires Microsoft.Component.MSBuild -find 'MSBuild/Current/Bin/MSBuild.exe' | Select-Object -First 1)
}
if (!$MSBuild -or !(Test-Path -LiteralPath $MSBuild)) { throw 'MSBuild.exe was not found.' }
$project = Join-Path $PSScriptRoot 'engine/code/win32/msvc/quake3.vcxproj'
Push-Location (Split-Path -Parent $project)
try {
    & $MSBuild $project '/p:Configuration=Release' '/p:Platform=Win32' "/p:PlatformToolset=$PlatformToolset" "/p:WindowsTargetPlatformVersion=$WindowsSdk" /m /v:minimal
    if ($LASTEXITCODE -ne 0) { throw "MSBuild failed with exit code $LASTEXITCODE." }
} finally { Pop-Location }
$output = [IO.Path]::GetFullPath($OutputDirectory)
New-Item -ItemType Directory -Path $output -Force | Out-Null
$engine = Join-Path $PSScriptRoot 'engine/code/win32/msvc/build/quake3_release/Quake3-UrT.exe'
Copy-Item -LiteralPath $engine -Destination (Join-Path $output 'URTServerPlus.exe')
