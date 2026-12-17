@echo off
cd /d "%~dp0"
python -B app\replay18.py "%~1" "%~2"
pause
