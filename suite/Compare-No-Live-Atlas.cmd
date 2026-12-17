@echo off
cd /d "%~dp0"
set PLUS_DEFER_ATLAS=1
python -B app\start.py "%~1"
pause
