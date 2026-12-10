@echo off
setlocal
cd /d "%~dp0"
if not exist "q3ut4\zz_urtplus_core_gp15b_stage2d_opcodefix.pk3" goto missing
for %%F in ("q3ut4\zz_urtplus*.pk3") do if /I not "%%~nxF"=="zz_urtplus_core_gp15b_stage2d_opcodefix.pk3" (
 echo Conflicting URTPlus package: %%~nxF
 echo Move older URTPlus PK3s outside q3ut4 before starting.
 pause
 exit /b 1
)
set "EXE="
for %%E in (Quake3-UrT-Ded.exe Quake3-UrT-Ded.x86_64.exe Quake3-UrT-Ded.i386.exe) do if not defined EXE if exist "%%E" set "EXE=%%E"
if not defined EXE goto missing
"%EXE%" +set dedicated 2 +set fs_game q3ut4 +set vm_game 2 +set sv_maxclients 16 +exec urtplus_server.cfg
exit /b %errorlevel%
:missing
echo Missing dedicated executable or URTServerPlus PK3. Extract into a stock Urban Terror installation.
pause
exit /b 1
