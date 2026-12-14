@echo off
cd /d "%~dp0"
cl.exe /nologo /O2 /DWIN32 /D_CRT_SECURE_NO_WARNINGS q3asm.c cmdlib.c /Fe:..\q3asm.exe user32.lib
