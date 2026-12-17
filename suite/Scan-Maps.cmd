@echo off
cd /d "%~dp0"
python -B app\map_catalog.py "%~1"
pause
