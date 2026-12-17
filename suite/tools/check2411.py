"""Check native binaries, game commands, and the two distinct icons."""
from pathlib import Path
import sys,zipfile,struct
root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'app'))
from platform2411 import ENGINE
server=(root/ENGINE).read_bytes()
manager=(root/ENGINE.replace('Plus','PlusManager')).read_bytes()
assert b'sv_force40Snaps' in server
for binary in [server,manager]:
    if ENGINE.endswith('.exe'):
        assert binary[:2]==b'MZ'
    else:assert binary[:5]==b'\x7fELF\x02'
assert (root/'app/manager.png').read_bytes()!=(root/'app/server.png').read_bytes()
with zipfile.ZipFile(root/'zzzz_urtserverplus.pk3') as z:
    assert z.namelist()==['vm/qagame.qvm']
    vm=z.read(z.namelist()[0])
    magic,count,code,size,data,a,b,stack=struct.unpack_from('<8I',vm)
    assert magic==0x12721444 and count==1011941 and code+size<=data and data+a+b==len(vm)
print('PASS native binaries, snapshot option, QVM layout and icon separation')
