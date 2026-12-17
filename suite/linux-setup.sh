#!/bin/bash
set -euo pipefail
cd "$(dirname "$0")"
[[ $(uname -m) == x86_64 ]] || { echo "Requires Linux x86-64"; exit 1; }
missing=()
check(){
 /usr/bin/python3 -c 'import sys,sqlite3,tkinter;assert sys.version_info>=(3,10)' 2>/dev/null || missing+=(python)
 command -v xdg-open >/dev/null || missing+=(desktop)
 if [[ ${1:-} == build ]]; then
  for tool in gcc make unzip; do command -v "$tool" >/dev/null || missing+=("$tool"); done
  [[ -f /usr/include/zlib.h ]] || missing+=(zlib)
 fi
}
check "$@"
if (( ${#missing[@]} )); then
 echo "Missing prerequisites: ${missing[*]}"
 admin=()
 if (( EUID )); then admin=(sudo); fi
 packages=()
 if command -v apt-get >/dev/null; then
  for item in "${missing[@]}";do case $item in python)packages+=(python3 python3-tk);; desktop)packages+=(xdg-utils);; gcc|make)packages+=(build-essential);; zlib)packages+=(zlib1g-dev);; *)packages+=("$item");; esac;done
  "${admin[@]}" apt-get update
  "${admin[@]}" apt-get install -y "${packages[@]}"
 elif command -v dnf >/dev/null;then
  for item in "${missing[@]}";do case $item in python)packages+=(python3 python3-tkinter);; desktop)packages+=(xdg-utils);; zlib)packages+=(zlib-devel);; *)packages+=("$item");; esac;done
  "${admin[@]}" dnf install -y "${packages[@]}"
 else echo "Install missing packages using your distribution's package manager.";exit 1;fi
 missing=();check "$@";if (( ${#missing[@]} ));then echo "Still required: ${missing[*]} (Python must be 3.10+)";exit 1;fi
fi
[[ ${1:-} == build ]] && exit 0
chmod +x URTServerPlus URTServerPlusManager
/usr/bin/python3 - <<'PY'
from pathlib import Path
import os
base=Path.cwd()
folder=Path(os.getenv('XDG_DATA_HOME') or Path.home()/'.local/share')/'applications'
folder.mkdir(exist_ok=True,parents=True)
for key,exe in [('manager','URTServerPlusManager'),('server','app/server_desktop.py')]:
    path=str(base/exe).replace('%','%%')
    if any(c in path for c in '\n\r"\\$' + chr(96)):raise SystemExit('Use a simpler folder name')
    text=f"""[Desktop Entry]
Type=Application
Name=URTServerPlus {key.title()}
Path={base}
Exec={'/usr/bin/python3 -B ' if key=='server' else ''}"{path}"
Icon={base}/app/{key}.png
Terminal={'true' if key=='server' else 'false'}
Categories=Game;
"""
    (folder/f'urtplus-{key}.desktop').write_text(text)
print('Manager and dedicated server registered in your application menu.')
PY
