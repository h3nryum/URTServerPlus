"""Share installed binaries and mount packages only during a private trial."""
from pathlib import Path
from contextlib import contextmanager
import os,shutil,importlib.util

INSTALL=Path(__file__).resolve().parents[1]
NAMES=('zzzz_urtserverplus.pk3','zzzz_plus_personality.pk3')

def paced(lines,hz):
    """Keep pairs together and let the server drain large join bursts."""
    for i,line in enumerate(lines):
        if len(lines)>=16 and i and i%4==0:
            yield f'wait {hz//2}'
        yield line

def personality(game,out):
    spec=importlib.util.spec_from_file_location('lab_personality',INSTALL/'personality/build_personality.py')
    module=importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    module.build(game,out)

@contextmanager
def packages(base,game,side):
    if side in ('S','E'):
        yield
        return
    cache=base.parent/'.lab-cache'
    profile=cache/NAMES[1]
    if not profile.exists():
        temp=cache/'building.pk3'
        personality(game,temp)
        temp.replace(profile)
    q=base/'sessions/test/q3ut4'
    q.mkdir(exist_ok=True)
    mounted=[]
    try:
        for src in (INSTALL/NAMES[0],profile):
            dst=q/src.name
            try:os.link(src,dst)
            except FileExistsError:raise
            except OSError:
                with src.open('rb') as inp,dst.open('xb') as out:
                    mounted.append(dst)
                    shutil.copyfileobj(inp,out)
            else:mounted.append(dst)
        yield
    finally:
        for dst in mounted:dst.unlink(missing_ok=True)

def clean_worker(dest,jobs):
    """The supervisor owns this newly created batch after its worker exits."""
    cache=dest/'.lab-cache'
    if cache.is_dir():
        for i,j in enumerate(jobs,1):
            if j['side'] in ('S','E'):continue
            q=dest/f"{i:03d}-{j['side']}"/'sessions/test/q3ut4'
            for name in NAMES:(q/name).unlink(missing_ok=True)
        shutil.rmtree(cache)
