"""Independent splash channels, callable QVM helper (not yet wired to dispatch)."""
from combat_helpers import f

def add_independent(b):
    # float resolve_knockback(float stockStrength, float scale, int clamp, int suppressed)
    e,l=b.emit,b.local
    b.export('resolve_explosion_knockback',16)
    l(36); e(('CONST',0)); active=b.branch('EQ')
    e(('CONST',f(0)),('LEAVE',16)); b.fix(active)
    l(24); e(('CONST',f(0))); positive=b.branch('GTF')
    e(('CONST',f(0)),('LEAVE',16)); b.fix(positive)
    l(28); e(('CONST',f(0))); positive=b.branch('GTF')
    e(('CONST',f(0)),('LEAVE',16)); b.fix(positive)
    l(32); e(('CONST',0)); valid=b.branch('GTI')
    e(('LOCAL',32),('CONST',200),'STORE4'); b.fix(valid)
    l(24); l(28); e('MULF'); l(32); e('CVIF'); within=b.branch('LEF')
    l(32); e('CVIF',('LEAVE',16)); b.fix(within)
    l(24); l(28); e('MULF',('LEAVE',16))
