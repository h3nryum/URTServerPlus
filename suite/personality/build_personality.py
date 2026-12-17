"""Create a standalone Plus character from the installed game's schema, not Tiger's personality."""
import json,re,zipfile
from pathlib import Path
ROOT=Path(__file__).resolve().parent

def build(game,output):
    profile=json.loads((ROOT/'profile.json').read_text())
    assets={}
    for pk in sorted((Path(game)/'q3ut4').glob('*.pk3')):
        with zipfile.ZipFile(pk) as z:
            for n in z.namelist():
                if n.lower().startswith(('bots/','botfiles/','scripts/')) and n.lower().endswith(('.c','.h','.bot','.txt')):
                    assets[n.lower()]=z.read(n)
    def read(n): return assets[n.lower()].decode('latin1')
    def clean(s): return re.sub(r'/\*.*?\*/|//[^\n]*','',s,flags=re.S)
    default=next((n for n in ('botfiles/bots/ut_default_c.c','botfiles/bots/default_c.c','bots/default_c.c') if n in assets),'bots/default_c.c')
    if default not in assets: raise ValueError('Installed game lacks bots/default_c.c; cannot verify character schema')
    src=clean(read(default))
    # Preserve unknown schema entries and their types; replace recognized characteristics explicitly.
    blocks={int(k):v for k,v in re.findall(r'\bskill\s+(\d+)\s*\{([^{}]*)\}',src)}
    if not blocks: raise ValueError('No default character skill blocks found')
    defs={}
    for n in re.findall(r'#include\s+"([^"]+)"',src):
        path=next((p for p in (n.lower(),'bots/'+n.lower(),'botfiles/'+n.lower()) if p in assets),None)
        if path: defs.update({k:int(v) for k,v in re.findall(r'#define\s+(CHARACTERISTIC_\w+)\s+(\d+)',read(path))})
    if not defs: raise ValueError('Cannot resolve installed characteristic indices')
    p=profile['personality']; c=profile['combat']; m=profile['movement']
    overrides={'NAME':'"Plus"','GENDER':'"male"','AGGRESSION':p['aggression']/100,'SELFPRESERVATION':c['selfPreservation']/100,'VENGEFULNESS':0.0,'CAMPER':0.0,'JUMPER':0.0,'CROUCHER':0.0,'WALKER':0.0,'WEAPONJUMPING':0.0,'GRAPPLE_USER':0.0,'AIM_ACCURACY':c['accuracy']/100,'AIM_SKILL':1.0,'REACTIONTIME':0.1,'VIEW_FACTOR':1.0,'VIEW_MAXCHANGE':360.0,'ATTACK_SKILL':1.0,'FIRETHROTTLE':1.0,'ALERTNESS':p['confidence']/100,'EASY_FRAGGER':0.0,'CHAT_NAME':'"Plus"','CHAT_FILE':'"bots/plus_t.c"','WEAPONWEIGHTS':'"bots/plus_w.c"','ITEMWEIGHTS':'"bots/plus_i.c"'}
    for key in defs:
        short=key.removeprefix('CHARACTERISTIC_')
        if short.startswith('CHAT_') and short not in ('CHAT_NAME','CHAT_FILE'): overrides[short]=1 if short=='CHAT_CPM' else 0.0
        if short.startswith(('AIM_ACCURACY_','AIM_SKILL_')): overrides[short]=1.0
    files={}; report=[]; text=[]; used=set()
    for skill in (1,2,3,4,5):
        block=blocks.get(skill,blocks[min(blocks,key=lambda k:abs(k-skill))]); rows={}
        for k,v in re.findall(r'(CHARACTERISTIC_\w+|\d+)\s+("[^"\n]*"|[-+]?\d+(?:\.\d+)?(?:[eE][-+]?\d+)?)',block):
            if k.isdigit(): idx=int(k); key=next((x for x,y in defs.items() if y==idx),k)
            else: key=k; idx=defs[k]
            if not 0<=idx<80: raise ValueError('Invalid characteristic index')
            short=key.removeprefix('CHARACTERISTIC_'); val=overrides.get(short,v)
            if short in overrides: used.add(short)
            if short in ('WEAPONWEIGHTS','ITEMWEIGHTS'):
                old=v.strip('"').lower(); new=str(val).strip('"')
                old=next((n for n in (old,'botfiles/'+old) if n in assets),old)
                if old not in assets: raise ValueError('Missing weight source '+old)
                weight=read(old)
                # Equal base weapon preferences; native fuzzy distance/ammo rules remain.
                if short=='WEAPONWEIGHTS':
                    weight=re.sub(r'(?m)^(#define\s+W_\w+\s+)\d+',lambda m:m[1]+'40',weight)
                else:
                    weight=re.sub(r'(?m)^(#define\s+FLAG_WEIGHT\s+)\d+',lambda m:m[1]+'100',weight)
                    weight=re.sub(r'(?m)^(#define\s+(?:GWW_)?W?_?MEDKIT\s+)\d+',lambda m:m[1]+'85',weight)
                files[new]=weight.encode('latin1')
            rows[idx]=str(val)
        text.append('skill %d\n{\n%s\n}'%(skill,'\n'.join('    %d %s'%x for x in sorted(rows.items()))))
    required={'NAME','CHAT_FILE','CHAT_NAME','WEAPONWEIGHTS','ITEMWEIGHTS'}
    if not required<=used: raise ValueError('Missing required schema fields: '+str(required-used))
    files['bots/plus_c.c']='\n\n'.join(text).encode('ascii')
    # Empty initial chat groups: no unsolicited speech. Parser compatibility requires runtime verification.
    files['bots/plus_t.c']=b'chat "Plus"\n{\n}\n'
    # Reuse appearance metadata only, if a registered stock entry can be located.
    entry=None
    for n,data in assets.items():
        if n.startswith('scripts/') and (n.endswith('.bot') or n.endswith('bots.txt')):
            for b in re.findall(r'\{([^{}]*)\}',clean(data.decode('latin1'))):
                if re.search(r'\bname\s+"?Tiger"?(?=\s|$)',b,re.I): entry=b; break
        if entry: break
    if entry is None: raise ValueError('Cannot locate stock bot registration for appearance schema')
    entry=re.sub(r'(\bname\s+)"?Tiger"?(?=\s|$)',r'\1"Plus"',entry,flags=re.I)
    entry,n=re.subn(r'(\baifile\s+)("[^"]+"|\S+)',r'\1"bots/plus_c.c"',entry,flags=re.I)
    if n!=1: raise ValueError('Unexpected bot registration format')
    files['scripts/plus.bot']=('{\n'+entry.strip()+'\n}\n').encode('latin1')
    output=Path(output); output.parent.mkdir(parents=True,exist_ok=True)
    with zipfile.ZipFile(output,'w',zipfile.ZIP_DEFLATED) as z:
        for n,data in files.items(): z.writestr(('botfiles/'+n) if n.startswith('bots/') and default.startswith('botfiles/') else n,data)
    output.with_suffix('.report.txt').write_text('Mapped characteristics: '+', '.join(sorted(used))+'\nUnmapped requested characteristics: '+', '.join(sorted(set(overrides)-used))+'\nEqual base weapon weights; flag and medkit weights adjusted; stock fuzzy logic retained.\n',encoding='utf8')
    return output
if __name__=='__main__':
    import sys
    build(sys.argv[1],sys.argv[2])
