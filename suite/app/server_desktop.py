"""Choose a game folder for a local dedicated session from the Linux menu."""
import subprocess,sys,tkinter as tk
from tkinter import filedialog,messagebox
from pathlib import Path
root=Path(__file__).resolve().parents[1]
ui=tk.Tk();ui.withdraw()
icon=tk.PhotoImage(file=str(root/'app/server.png'))
ui.iconphoto(True,icon)
game=filedialog.askdirectory(title='Choose Urban Terror 4.3.4 folder containing q3ut4')
if not game:sys.exit()
if not (Path(game)/'q3ut4/zUrT43_qvm.pk3').is_file():
    messagebox.showerror('Urban Terror','Choose the game folder above q3ut4.')
    sys.exit(1)
ui.destroy()
sys.exit(subprocess.call([sys.executable,'-B',str(root/'app/start.py'),game,'4'],cwd=root))
