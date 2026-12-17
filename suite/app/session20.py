"""Snapshot the managed profile without editing an installed config."""
import re,json
from pathlib import Path
ROOT=Path(__file__).resolve().parents[1]
def defaults():
    return dict(re.findall(r'^set\s+(\w+)\s+(\S+)',(ROOT/'plus03-r19.cfg').read_text(),re.M))
FIXED={'g_gametype','logfile','logfileName','bot_enable','sv_fps','bot_minplayers','g_plusSlot'}
def effective(source,changes):
    vals=defaults()
    for k,v in changes.items():
        if k not in vals or k in FIXED:continue
        if not re.fullmatch(r'-?\d+(?:\.\d+)?',str(v)):raise ValueError('Expected a numeric value for '+k)
        if k=='g_plusReplay' and str(v) not in ('0','1','2'):raise ValueError('Replay must be 0, 1 or 2')
        vals[k]=str(v)
    return re.sub(r'^set\s+(\w+)\s+(\S+)',lambda m:'set '+m[1]+' '+vals[m[1]],source,flags=re.M)
def game_options(run):
    p=run/'managed.json'
    if not p.exists():return {}
    o=json.loads(p.read_text())
    if not re.fullmatch('[a-zA-Z0-9_+-]{1,80}',o['map']):raise ValueError('Unsupported map name')
    return o
