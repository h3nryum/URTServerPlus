"""Record the local desktop interpreter. Never modify the signed or hashed launcher."""
from pathlib import Path
import sys,tkinter,sqlite3
exe=Path(sys.executable).with_name('pythonw.exe')
if sys.version_info<(3,10) or not exe.is_file():raise SystemExit('Install Python 3.10+ with Tk')
Path(__file__).resolve().parents[1].joinpath('python-path.txt').write_text(str(exe),encoding='utf8')
