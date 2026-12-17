"""Windowed entry point. Keep startup errors available without a shell."""
import os,sys,runpy,traceback
from pathlib import Path
root=Path(__file__).resolve().parent
os.chdir(root)
sys.path.insert(0,str(root/'app'))
sys.dont_write_bytecode=True
try:
    # Workers need real pipes even when the desktop uses pythonw.
    exe=Path(sys.executable).with_name('python.exe')
    if exe.exists():sys.executable=str(exe)
    with open(root/'manager.log','w',encoding='utf8',buffering=1) as log:
        sys.stderr=sys.stdout=log
        runpy.run_path(str(root/'app/manager.py'),run_name='__main__')
except Exception:
    from tkinter import messagebox
    messagebox.showerror('URTServerPlus',traceback.format_exc()[-1200:])
