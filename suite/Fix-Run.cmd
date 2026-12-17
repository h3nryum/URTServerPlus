@echo off
cd /d "%~dp0"
python -B app\fixwindow.py "%~1"
if errorlevel 1 pause
