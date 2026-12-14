"""Append-only QVM gameplay helpers; no game resources distributed."""
import struct, hashlib
from patch_accuracy import decode, OPS, width, patch as accuracy
class Builder:
    def __init__(self, raw):
        self.raw=raw; self.h,self.c=decode(raw); self.old=self.c[:]; self.exports={}
    def emit(self,*xs): self.c.extend((x,None) if isinstance(x,str) else x for x in xs)
    def local(self,n): self.emit(('LOCAL',n),'LOAD4')
    def branch(self,op): self.emit((op,0)); return len(self.c)-1
    def fix(self,j): self.c[j]=(self.c[j][0],len(self.c))
    def export(self,name,frame):
        self.exports[name]=len(self.c); self.emit(('ENTER',frame)); return self.exports[name]
    def getter(self,name,default):
        s=name.encode('ascii')+b'\0'; s+=bytes(-len(s)%4)
        if len(s)>40: raise ValueError('CVAR name too long')
        start=self.export('get_'+name,96)
        for j in range(0,len(s),4): self.emit(('LOCAL',24+j),('CONST',int.from_bytes(s[j:j+4],'little',signed=True)),'STORE4')
        self.emit(('LOCAL',64),('CONST',0),'STORE4',('LOCAL',24),('ARG',8),('LOCAL',64),('ARG',12),('CONST',32),('ARG',16),('CONST',-8),'CALL','POP',('LOCAL',64),'LOAD1',('CONST',0)); j=self.branch('NE')
        self.emit(('CONST',default),('LEAVE',96)); self.fix(j)
        self.emit(('LOCAL',24),('ARG',8),('CONST',-7),'CALL',('LEAVE',96)); return start
    def finish(self,changed):
        assert [i for i,(a,b) in enumerate(zip(self.old,self.c)) if a!=b]==changed
        code=bytearray()
        for op,v in self.c:
            o=OPS.index(op); w=width(o); assert op not in ('IGNORE','UNDEF')
            if 11<=o<=26: assert 0<=v<len(self.c)
            code.append(o)
            if w: code.extend(v.to_bytes(w,'little',signed=w==4))
        code.extend(bytes(-len(code)%4)); h=self.h[:]; data=self.raw[h[4]:]; h[1]=len(self.c); h[3]=len(code); h[4]=32+len(code)
        out=struct.pack('<8I',*h)+code+data
        assert decode(out)[1]==self.c and out[h[4]:]==data
        return out

def build(raw):
    b=Builder(accuracy(raw)); e=b.emit; l=b.local
    # Shared bleeding policy: args weapon, resolved hit location, stock eligibility.
    fr=b.getter('g_frf1Bleeding',0); be=b.getter('g_benelliBleeding',0)
    policy=b.export('resolve_bleeding',16)
    l(24); e(('CONST',23)); notfr=b.branch('NE'); e(('CONST',fr),'CALL')
    # Use separate paths to avoid retaining values across calls.
    e(('CONST',2)); frall=b.branch('EQ'); e(('CONST',fr),'CALL',('CONST',1)); frone=b.branch('EQ'); l(32); e(('LEAVE',16))
    b.fix(notfr); l(24); e(('CONST',24)); other=b.branch('NE'); e(('CONST',be),'CALL',('CONST',2)); beall=b.branch('EQ'); e(('CONST',be),'CALL',('CONST',1)); beone=b.branch('EQ')
    b.fix(other); l(32); e(('LEAVE',16))
    for j in (frone,beone): b.fix(j)
    l(28); e(('CONST',2)); armor1=b.branch('EQ'); l(28); e(('CONST',4)); armor2=b.branch('EQ')
    for j in (frall,beall): b.fix(j)
    e(('CONST',1),('LEAVE',16))
    for j in (armor1,armor2): b.fix(j)
    l(32); e(('LEAVE',16))
    # Hook only after stock valid-player guard, preserving original injury initialization.
    hook=len(b.c); assert b.old[290039:290041]==[('LOCAL',24),('LOAD4',None)]
    l(100); e(('ARG',8)); l(108); e('LOAD4',('ARG',12)); l(24); e(('ARG',16),('CONST',policy),'CALL',('CONST',290041),'JUMP')
    b.c[290039:290041]=[('CONST',hook),('JUMP',None)]
    b.exports['bleeding_hook']=hook
    from combat_helpers import add_combat
    changed=add_combat(b)
    from explosion_helpers import add_explosion
    add_explosion(b)
    from independent import add_independent
    add_independent(b)
    from splash_channels import add_channels
    add_channels(b)
    from benelli import add_benelli
    changed += add_benelli(b)
    from fall_damage import add_fall_damage
    changed += add_fall_damage(b)
    from blast_landing import add_blast_landing
    from knife_inventory import MAX_CLIENTS, STRIDE, add_knife_inventory
    inventory_state = sum(b.h[5:8])
    b.h[7] += MAX_CLIENTS * STRIDE
    scope_state = sum(b.h[5:8])
    b.h[7] += MAX_CLIENTS * STRIDE
    changed += add_blast_landing(b, inventory_state, scope_state)
    from movement import add_movement
    changed += add_movement(b)
    from fall_alias import add_live_aliases
    changed += add_live_aliases(b)
    from knife import add_knife_restriction
    changed += add_knife_restriction(b)
    changed += add_knife_inventory(b, inventory_state)
    from scope import add_scope_restriction
    changed += add_scope_restriction(b, scope_state)
    from chat_visibility import add_chat_visibility
    changed += add_chat_visibility(b)
    from chat_colors import add_chat_colors
    changed += add_chat_colors(b)
    from player_commands import add_player_commands
    changed += add_player_commands(b)
    from penetration import add_penetration
    changed += add_penetration(b)
    return b.finish(sorted([290039,290040]+changed)),b.exports











