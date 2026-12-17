@echo off
cd /d "%~dp0"
python -c "import tkinter,sqlite3,sys;assert sys.version_info >= (3,10)" >nul 2>&1 && goto bind
py -3 -c "import tkinter,sqlite3,sys;assert sys.version_info >= (3,10)" >nul 2>&1 && goto pybind
winget install --id Python.Python.3.12 --exact --scope user
if errorlevel 1 goto fail
if exist "%LOCALAPPDATA%\Programs\Python\Python312\python.exe" (
 "%LOCALAPPDATA%\Programs\Python\Python312\python.exe" -B tools\bind-manager.py
 goto check
)
:pybind
py -3 -B tools\bind-manager.py
goto check
:bind
python -B tools\bind-manager.py
:check
if errorlevel 1 goto fail
echo Ready. Open URTServerPlusManager.exe.
exit /b 0
:fail
echo Install Python 3.10 or newer with Tk and run Setup-Windows.cmd again.
pause
exit /b 1
