@echo off
cd /d "%~dp0"
python -B app\fixrun.py "%~1"
pause
