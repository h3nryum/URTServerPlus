"""Validate custom QVM reservations against the actual lifted build layout."""
import json,re
from pathlib import Path
REGIONS = [('TEAM22',37460000,64),('FIX',37440000,132),('GUIDE',37450000,64),('WATCH',37400000,384),('RISK',37430000,32),('TAPE18',37380000,128),('RUN17',37370000,128),('R16',37360000,128),('LIVE',37350000,128),('ROUTES',37335000,160),('FREELOOK',37330000,64),('NAVLOCAL',37120000,3080),('NAVSHARED',37320000,100),('RECOVERY',37000000,64),('CROUCH',37004096,16),('AIM',37006000,32),('CHAT',37009000,32),('MOTION',37042000,576),('OBSTACLE',37080000,16),('PROGRESS',37085000,64),('P3RECOVERY',37104000,128),('P3TRAVEL',37095000,128)]
SLOTS=64

def validate(regions, low, high):
    end=low
    for name,base,stride in sorted(regions,key=lambda r:r[1]):
        if base%4 or stride%4 or stride<=0 or base<end or base+stride*SLOTS>high:
            raise ValueError('Invalid or overlapping QVM region: '+name)
        end=base+stride*SLOTS

def apply(repo,output):
    layout=json.loads((repo/'gameplay/input_layout.json').read_text())
    size=sum(layout[k] for k in ('data','literals','bss'))
    low=((size+3)&~3)+4 # reserve ENTRY_DEPTH
    high=(1<<(size-1).bit_length())-1024*1024-8*131072
    validate(REGIONS,low,high)
    header='/* Validated custom QVM reservations; 64 slots each. */\n'
    for name,base,stride in REGIONS:
        header+=f'#define PX_MEM_{name} {base}\n#define PX_STRIDE_{name} {stride}\n'
    (output/'plus_memory.h').write_text(header,encoding='ascii')
    # Replace only known custom base constants, including all reset sites.
    mapping={base:name for name,base,stride in REGIONS}
    mapping[37008000]='CHAT'
    count=0
    for p in output.glob('group_*.c'):
        s=p.read_text(encoding='ascii')
        t=re.sub(r'\b(?:'+ '|'.join(map(str,mapping))+r')\b',lambda m:'PX_MEM_'+mapping[int(m[0])],s)
        if t!=s:
            p.write_text('#include "plus_memory.h"\n'+t,encoding='ascii');count+=1
    if not count: raise ValueError('No custom memory references found')
    print('PLUS_MEMORY_V1: validated',len(REGIONS),'regions in',count,'source groups; chat relocated to 37009000')
