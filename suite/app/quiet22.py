"""Presentation filters never change the records consumed by gameplay tools."""
import gzip,hashlib,os,re,tempfile
from pathlib import Path
NOISE=re.compile(r'^(?:\d+:\d+\s+)?(?:PLUS\d|BOT(?:PRED|\d)|ClientUserinfoChanged:|ClientUserinfo:|ClientSpawn:|Flag:|FlagCaptureTime:|Assist:|voice:|ClientConnect:|ClientBegin:|ClientDisconnect:|Kill:|Item:|Weapon:|Hit:|InitGame:|ShutdownGame:|broadcast:|sayteam?:|say:|[=]{5}|R19_SETTINGS_)',re.I)
ISSUE=re.compile(r'\b(?:error|fatal|failed|warning|exception|traceback|denied|mismatch)\b|_FAIL\b|couldn.t|not found',re.I)
def category(line,kind):
    if kind=='Command':return kind
    line=re.sub(r'\^[0-9]','',line) if '^' in line else line
    if ISSUE.search(line):return 'Warning' if 'warning' in line.lower() else 'Error'
    if kind=='Server' and NOISE.search(line.lstrip()):return 'Telemetry'
    return kind

def visible(mode,kind):
    if mode=='Silent':return False
    if mode=='Quiet':return kind in ('Command','Error','Warning','Server')
    if mode=='Alerts only':return kind in ('Command','Error','Warning')
    return mode in ('All',kind)

def available(p):return p.exists() or p.with_suffix('.log.gz').exists()
def lines(p):
    return p.open(errors='replace') if p.exists() else gzip.open(p.with_suffix('.log.gz'),'rt',errors='replace')
def archive(p):
    """Compress only a closed session log. Verify bytes before retiring plaintext."""
    p=Path(p);dest=p.with_suffix('.log.gz')
    if not p.is_file() or dest.exists():return False
    identity=p.stat();a=hashlib.sha256();b=hashlib.sha256()
    fd,tmp=tempfile.mkstemp(dir=p.parent)
    try:
        with os.fdopen(fd,'wb') as out,gzip.GzipFile(fileobj=out,mode='wb',compresslevel=3) as gz,p.open('rb') as src:
            for data in iter(lambda:src.read(1048576),b''):a.update(data);gz.write(data)
        with gzip.open(tmp,'rb') as src:
            for data in iter(lambda:src.read(1048576),b''):b.update(data)
        if a.digest()!=b.digest() or p.stat().st_mtime_ns!=identity.st_mtime_ns or p.stat().st_size!=identity.st_size:return False
        os.replace(tmp,dest)
        p.unlink()
        return True
    finally:Path(tmp).unlink(missing_ok=True)
