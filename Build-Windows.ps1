param([switch]$SharedGameplay,[switch]$NoInstall)
$ErrorActionPreference='Stop'
Set-Location $PSScriptRoot
$env:PYTHONUTF8='1'
$env:PYTHONDONTWRITEBYTECODE='1'
$python=Get-Command python -ErrorAction SilentlyContinue
if($python){& python -c "import sys,sqlite3,tkinter;assert sys.version_info>=(3,10)" ; if($LASTEXITCODE){$python=$null}}
if(!$python){
 if($NoInstall){throw 'Python 3.10+ with Tk required'}
 winget install --id Python.Python.3.12 --exact --scope user
 if($LASTEXITCODE){throw 'Install Python with Tk and retry'}
 $env:PATH="$env:LOCALAPPDATA\Programs\Python\Python312;$env:PATH"
}
python -B automation/check_source.py
if($LASTEXITCODE){throw "Source tests failed"}
$vs="${env:ProgramFiles(x86)}\Microsoft Visual Studio\Installer\vswhere.exe"
function Find-MSBuild {
 if(Test-Path $vs){& $vs -latest -products '*' -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -find 'MSBuild\Current\Bin\MSBuild.exe'|Select-Object -First 1}
}
$ms=Find-MSBuild
if(!$ms -and !$NoInstall){
 winget install --id Microsoft.VisualStudio.2022.BuildTools --exact --override '--wait --passive --norestart --add Microsoft.VisualStudio.Workload.VCTools --includeRecommended'
 $ms=Find-MSBuild
}
if(!$ms){throw 'Visual Studio C++ tools and Windows SDK required'}
$out=Join-Path $PSScriptRoot 'out/windows'
New-Item -Force -ItemType Directory $out | Out-Null
if(!$SharedGameplay){
 $temp=Join-Path $env:TEMP ([guid]::NewGuid().ToString())
 New-Item -ItemType Directory $temp | Out-Null
 try {
  $env:PYTHONPATH="$PSScriptRoot\tools\python;$PSScriptRoot\gameplay\bots"
  python -B -c "import bot11a_diag,sys;from pathlib import Path;bot11a_diag.prepare(Path.cwd(),Path(sys.argv[1]))" "$temp/prepared"
  if($LASTEXITCODE){throw 'Gameplay preparation failed'}
  & ./Build-Qagame.ps1 -OutputDirectory $temp -Lifted -LiftedSourcePath "$temp/prepared"
  Copy-Item "$temp/zzzz_urtserverplus.pk3" out/ -Force
 } finally {Remove-Item -LiteralPath $temp -Force -Recurse}
}
if(!(Test-Path out/zzzz_urtserverplus.pk3)){throw 'Missing shared gameplay artifact'}
$toolset=if($ms -match '2022|\\17\\'){'v143'}else{'v145'}
& ./Build-Engine.ps1 -OutputDirectory $out -MSBuild $ms -PlatformToolset $toolset
# Framework csc interprets forward slashes as option separators.
$managerSource = (Resolve-Path -LiteralPath (Join-Path $PSScriptRoot 'desktop\Manager.cs')).Path
$managerIcon = (Resolve-Path -LiteralPath (Join-Path $PSScriptRoot 'desktop\manager.ico')).Path
$managerExe = Join-Path $out 'URTServerPlusManager.exe'
& "$env:WINDIR\Microsoft.NET\Framework64\v4.0.30319\csc.exe" /nologo /target:winexe /reference:System.Windows.Forms.dll "/win32icon:$managerIcon" "/out:$managerExe" "$managerSource"
if($LASTEXITCODE){throw 'Manager compile failed'}
python -B automation/package.py
if($LASTEXITCODE){throw 'Verification failed'}
