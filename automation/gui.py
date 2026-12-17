"""Exercise a graphical start, the H icon and main notebook in a disposable home."""
import sys,os,subprocess
from pathlib import Path
root=Path(sys.argv[1])
os.chdir(root)
sys.path.insert(0,str(root/'app'))
if os.name=='nt':subprocess.run([sys.executable,'tools/bind-manager.py'],check=True)
from manager import Manager
m=Manager()
try:
    m.update()
    assert m.brand.width()>0 and m.studio.lab.winfo_exists()
    print('PASS graphical Manager startup')
finally:m.destroy()
