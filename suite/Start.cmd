@echo off
cd /d "%~dp0"
if not exist zzzz_urtserverplus.pk3 (echo Missing R19 package & pause & exit /b 1)
python -B app\start.py "%~1"
pause
