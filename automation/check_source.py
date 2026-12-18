"""Validate the source contracts and run the service tests before packaging."""
from pathlib import Path
import hashlib,json,sys,subprocess,os
root=Path(__file__).resolve().parents[1]
layout=json.loads((root/'gameplay/editable_hooks.json').read_text())
program=(root/'gameplay/qagame_program.c').read_bytes().replace(b'\r\n',b'\n')
assert hashlib.sha256(program).hexdigest()==layout['program_sha256']
assert "'!urtspver'" in (root/'tools/python/player_commands.py').read_text()
assert 'sv_force40Snaps' in json.loads((root/'suite/app/catalog.json').read_text())
for folder in ['automation','suite','gameplay/bots','tools/python']:
    for p in (root/folder).rglob('*.py'):
        compile(p.read_bytes(),str(p),'exec')
env=dict(os.environ,PYTHONPATH=str(root/'tools/python'),PYTHONDONTWRITEBYTECODE='1')
subprocess.run([sys.executable,'-B','-m','unittest','discover','-s','tests/python'],cwd=root,env=env,check=True)

# Keep the GitHub manual synchronized with the packaged chapters and settings.
subprocess.run([sys.executable,'-B',root/'automation/github_guide.py','--check'],check=True)
