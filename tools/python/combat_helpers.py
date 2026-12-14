"""Reusable QVM combat functions. Float arguments use QVM float bits."""
import struct

def f(x): return struct.unpack('<i',struct.pack('<f',x))[0]

def add_combat(b):
    e,l=b.emit,b.local
    getter=b.getter('g_frf1AP',0)
    # interpolate(stock float, unarmored float, integer percent), clamp 0..100.
    interp=b.export('armor_interpolate',16)
    l(32); e(('CONST',0)); positive=b.branch('GTI'); l(24); e(('LEAVE',16)); b.fix(positive)
    l(32); e(('CONST',100)); partial=b.branch('LTI'); l(28); e(('LEAVE',16)); b.fix(partial)
    l(24); l(28); l(24); e('SUBF'); l(32); e('CVIF',('CONST',f(100)),'DIVF','MULF','ADDF',('LEAVE',16))
    # resolve_armor(weapon, resolved hit location, stock coefficient).
    policy=b.export('resolve_armor',32)
    l(40); e(('CONST',23)); skip=[b.branch('NE')]
    l(44); e(('CONST',2)); head=b.branch('EQ'); l(44); e(('CONST',4)); skip.append(b.branch('NE')); b.fix(head)
    # Both armored indices map to the preceding unarmored index.
    e(('LOCAL',24),('CONST',getter),'CALL','STORE4')
    l(48); e(('ARG',8)); l(44); e(('CONST',1),'SUB',('CONST',3),'LSH',('CONST',4068+23*432),'ADD','LOAD4',('ARG',12)); l(24); e(('ARG',16),('CONST',interp),'CALL',('LEAVE',32))
    for j in skip: b.fix(j)
    l(48); e(('LEAVE',32))
    # Preserve original lookup and resume at eligibility lookup.
    hook=len(b.c); assert b.old[289845:289847]==[('LOCAL',24),('LOCAL',108)]
    e(('LOCAL',20)); l(100); e(('ARG',8)); l(108); e('LOAD4',('ARG',12)); l(20); e(('ARG',16),('CONST',policy),'CALL','STORE4',*b.old[289845:289847],('CONST',289847),'JUMP')
    b.c[289845:289847]=[('CONST',hook),('JUMP',None)]; b.exports['armor_hook']=hook
    # Shared radius damage wrapper: origin, attacker, float damage, float radius,
    # ignored entity, MOD. Stock visibility, falloff and damage dispatch retained.
    b.export('apply_radius_damage',40)
    for i in range(6): l(48+4*i); e(('ARG',8+4*i))
    e(('CONST',214860),'CALL',('LEAVE',40))
    return [289845,289846]
