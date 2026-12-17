@echo off
cd /d "%~dp0"
set /p "bots=Bot count (0 through 64)? "
python -B app\start.py "%~1" "%bots%"
pause
