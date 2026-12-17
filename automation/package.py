"""Stage a pristine platform distribution and test a disposable copy before archiving."""
from pathlib import Path
import subprocess,sys,os,shutil,zipfile,tempfile,hashlib,re
from release_guide import generate
repo=Path(__file__).resolve().parents[1]
out=repo/'out'
version=(repo/'VERSION').read_text().strip()
if not re.fullmatch(r'R(?:C)?\d+\.\d+',version):raise ValueError('Invalid version')
platform='windows' if os.name=='nt' else 'linux'
stem=f'URTServerPlus-{version}-{platform}'
workers='bans bulk_moderation combat_stats mailbox_retention moderation native_tk profiles skill_stats spree staff_roles stats_retention team_controls team_damage'.split()

def stage(root):
    shutil.copytree(repo/'suite',root,ignore=shutil.ignore_patterns('__pycache__','*.pyc','*.log','*.sqlite3*','*.tmp'))
    for name in ['app/manager.py','app/studio20.py','README.txt']:
        p=root/name
        p.write_text(p.read_text(encoding='utf8').replace('@RELEASE@',version),encoding='utf8')
    if platform=='linux':
        for p in root.glob('*.cmd'):p.unlink()
    else:(root/'linux-setup.sh').unlink()
    for name in ['urtplus-reset.cfg','urtserverplus.cfg']:
        (root/'config').mkdir(exist_ok=True)
        shutil.copy2(repo/'config'/name,root/'config')
    (root/'tools/python').mkdir()
    for mod in workers:shutil.copy2(repo/f'tools/python/{mod}.py',root/'tools/python')
    shutil.copy2(repo/'tools/run-server.py',root/'tools')
    shutil.copy2(repo/'engine/COPYING.txt',root/'ENGINE-COPYING.txt')
    shutil.copy2(repo/'NOTICE.md',root)
    shutil.copy2(out/'zzzz_urtserverplus.pk3',root)
    for exe in ['URTServerPlus','URTServerPlusManager']:
        shutil.copy2(out/platform/(exe+('.exe' if platform=='windows' else '')),root)
    for f in root.rglob('*'):
        if f.suffix in ['.py','.pyw']:compile(f.read_bytes(),str(f),'exec')
        if f.suffix in ['.sqlite3','.db','.log','.bin'] or f.name in ['profiles.json','manager_session.json','discovery_cache.json','sessions','server-data','movement-cache','fix-runs']:raise ValueError(f)
    generate(root)

def verify(root):
    env=dict(os.environ,PYTHONDONTWRITEBYTECODE='1',PYTHONUTF8='1',PYTHONPATH=str(root/'app'))
    def run(*args):subprocess.run([sys.executable,'-B',*args],check=True,cwd=root,env=env)
    for script in sorted((root/'tools').glob('check*.py')):run(script)
    if platform=='linux':
        run(repo/'gameplay/bots/check19.py',root)
        run(repo/'gameplay/bots/test_tactics22.py')
        for name in ['test22','test24']:
            subprocess.run(['gcc','-O2',repo/f'gameplay/bots/{name}.c','-lm','-o',root/name],check=True)
            subprocess.run([root/name],check=True)
        run(repo/'automation/smoke.py',root)
    if os.getenv('PLUS_GUI_TEST')=='1':run(repo/'automation/gui.py',root)

def main():
    path=out/(stem+'.zip')
    path.unlink(missing_ok=True)
    path.with_suffix('.zip.sha256').unlink(missing_ok=True)
    with tempfile.TemporaryDirectory() as tmp:
        root=Path(tmp)/version
        stage(root)
        test=Path(tmp)/'verify'
        shutil.copytree(root,test)
        verify(test)
        with zipfile.ZipFile(path,'w',zipfile.ZIP_DEFLATED) as z:
            for f in sorted(root.rglob('*')):
                if f.is_file():z.write(f,f.relative_to(root.parent))
        with zipfile.ZipFile(path) as z:assert z.testzip() is None
    path.with_suffix('.zip.sha256').write_text(hashlib.sha256(path.read_bytes()).hexdigest()+'  '+path.name+'\n')
    print(path)
if __name__=='__main__':main()
