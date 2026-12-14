"""Reusable explosion parameter helpers. No impact hook installed yet."""
from combat_helpers import f

def add_explosion(b):
    e,l=b.emit,b.local
    # scale_percent(float base, int percent): explicit zero, bounded nonnegative.
    scale=b.export('scale_explosion_percent',16)
    l(28); e(('CONST',0)); positive=b.branch('GTI')
    e(('CONST',f(0)),('LEAVE',16)); b.fix(positive)
    l(28); e(('CONST',10000)); bounded=b.branch('LEI')
    e(('LOCAL',28),('CONST',10000),'STORE4'); b.fix(bounded)
    l(24); l(28); e('CVIF',('CONST',f(100)),'DIVF','MULF',('LEAVE',16))
    # Stock HE constructor uses coefficient 1 * 200 damage and radius 235.
    for name,default,base in [('Damage',50,200),('Radius',30,235),('Knockback',100,1)]:
        getter=b.getter('g_benelliExplosion'+name+'Percent',default)
        b.export('benelli_explosion_'+name.lower(),24)
        e(('LOCAL',20),('CONST',getter),'CALL','STORE4')
        l(20); e(('CONST',0)); valid=b.branch('GEI')
        e(('LOCAL',20),('CONST',default),'STORE4'); b.fix(valid)
        e(('CONST',f(base)),('ARG',8)); l(20); e(('ARG',12),('CONST',scale),'CALL',('LEAVE',24))
    b.getter('g_benelliExplosive',0)
    b.getter('g_benelliDirectDamage',1)
