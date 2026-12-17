"""Offline checks for the native console adapter and stream fallback."""
from pathlib import Path
import sys,threading
from types import SimpleNamespace
from unittest.mock import patch
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'app'))
import console248 as console,control20
b=console.Buffer()
assert b.update('map\nsta')==['map\n']
assert b.update('map\nsta')==[]
assert b.update(None)==[]
assert b.update('map\nstatus\n')==['status\n']
assert b.update('new window\n')==['new window\n']
m=console.Merge()
assert m.keep(0,'^2Ready\n',0)
assert not m.keep(1,'Ready\n',.1)
assert m.keep(1,'Ready\n',.2) and m.keep(1,'Ready\n',.3)
assert not m.keep(0,'Ready\n',.5) and not m.keep(0,'Ready\n',.5)
assert m.keep(0,'Ready\n',.6) and m.keep(1,'Ready\n',3)
class Proc:
    pid=123
    stdout=('ready\n','stdout only\n')
    ticks=0
    def poll(self):
        self.ticks+=1
        if self.ticks>3:return 0
p=Proc();toggle=threading.Event();actions=[];messages=[]
def visible(pid,h,show):
    assert pid==123 and h==42
    actions.append(show)
    if len(actions)==1:toggle.set()
    else:toggle.clear()
with patch.object(console,'os',SimpleNamespace(name='nt')),patch.object(control20,'engine_window',return_value=42),patch.object(control20,'current',return_value=True),patch.object(control20,'visibility',visible),patch.object(control20,'read_buffer',side_effect=['ready\n','ready\nmap: ut4_casa\n','ready\nmap: ut4_casa\n']):
    result=list(console.stream(p,toggle,messages.append))
assert actions==[False,True,False] and len(messages)==1
assert sorted(result)==sorted(['ready\n','map: ut4_casa\n','stdout only\n'])
class Fake:
    def GetWindowThreadProcessId(self,h,ptr):
        ptr._obj.value=77
        return 1
assert not control20.owned(Fake(),42,123)
assert control20.owned(Fake(),42,77)
print('PASS PID checks, hide/show/hide, GUI buffer replacement, partial lines, deduplication and pipe fallback')
