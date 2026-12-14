"""QVM helper for independent radial falloff, before dispatcher integration."""
from combat_helpers import f

def add_channels(b):
    # float radial_channel(float base, float falloff): clamp falloff to [0,1].
    e,l=b.emit,b.local
    radial=b.export('radial_channel',16)
    l(24); e(('CONST',f(0))); zero=b.branch('LEF')
    l(28); e(('CONST',f(0))); zero2=b.branch('LEF')
    l(28); e(('CONST',f(1))); normal=b.branch('LEF')
    l(24); e(('LEAVE',16)); b.fix(normal)
    l(24); l(28); e('MULF',('LEAVE',16))
    b.fix(zero); b.fix(zero2); e(('CONST',f(0)),('LEAVE',16))
    # float radial_knockback(float base, float falloff, float scale, int cap, int suppressed)
    b.export('radial_knockback',32)
    l(40); e(('ARG',8)); l(44); e(('ARG',12),('CONST',radial),'CALL',('ARG',8))
    l(48); e(('ARG',12)); l(52); e(('ARG',16)); l(56); e(('ARG',20),('CONST',b.exports['resolve_explosion_knockback']),'CALL',('LEAVE',32))
