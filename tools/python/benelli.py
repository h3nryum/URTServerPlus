"""GP15D Benelli single-trace impact and GP15B splash dispatch extensions."""
import struct

from combat_helpers import f


BENELLI = 24
BENELLI_MOD = 43
HE_WEAPON = 11
HE_EXPLOSION_EVENT = 55
# The internal radius tag becomes a private damage flag before G_Damage.
RADIUS_TAG = -43
SPLASH_FLAG = 0x40000000


def add_benelli(b):
    emit, load = b.emit, b.local
    resolve = b.exports
    changed = []

    def jump(target):
        emit(('CONST', target), 'JUMP')

    def hook(site, expected, name):
        assert b.old[site:site + 2] == expected, name
        resolve[name] = len(b.c)
        b.c[site:site + 2] = [('CONST', len(b.c)), ('JUMP', None)]
        changed.extend(i for i in (site, site + 1) if b.c[i] != b.old[i])

    def arg(slot, local):
        load(local)
        emit(('ARG', slot))

    def constant_arg(slot, value):
        emit(('CONST', value), ('ARG', slot))

    def call(target):
        emit(('CONST', target), 'CALL')

    def check_flag(local, mask, op):
        load(local)
        emit(('CONST', mask), 'BAND', ('CONST', 0))
        return b.branch(op)

    def check_weapon(shooter, weapon_offset):
        load(shooter)
        emit(('CONST', weapon_offset), 'ADD', 'LOAD4', ('CONST', BENELLI))
        return b.branch('NE')

    # Confirm weapon table entry and the stock single-trace dispatch for weapon 24.
    data_start = b.h[4]
    assert struct.unpack_from('<i', b.raw, data_start + 4200 + BENELLI * 432) == (BENELLI_MOD,)
    assert struct.unpack_from('<i', b.raw, data_start + 32688 + BENELLI * 4) == (289530,)
    assert b.old[289533] == ('CONST', 293732)

    impact = b.export('benelli_impact', 64)
    # Copy the trace end plus one unit along its normal, on the open side of the surface.
    for axis in range(0, 12, 4):
        emit(('LOCAL', 36 + axis))
        load(76)
        emit(('CONST', 12 + axis), 'ADD', 'LOAD4')
        load(76)
        emit(('CONST', 24 + axis), 'ADD', 'LOAD4', 'ADDF', 'STORE4')

    emit(('LOCAL', 48), ('LOCAL', 36), ('ARG', 8))
    constant_arg(12, HE_EXPLOSION_EVENT)
    call(277695)  # G_TempEntity
    emit('STORE4')
    for offset, value in ((192, HE_WEAPON), (424, 32)):
        load(48)
        emit(('CONST', offset), 'ADD', ('CONST', value), 'STORE4')
    load(48)
    emit(('CONST', 184), 'ADD')
    load(76)
    emit(('CONST', 24), 'ADD', ('ARG', 8))
    call(60317)  # DirToByte
    emit('STORE4')

    emit(('LOCAL', 52))
    call(resolve['benelli_explosion_radius'])
    emit('STORE4')
    load(52)
    emit(('CONST', f(0)))
    no_radius = b.branch('LEF')
    emit(('LOCAL', 36), ('ARG', 8))
    arg(12, 72)
    # Carry reference HE points through stock falloff even with health damage disabled.
    constant_arg(16, f(200))
    arg(20, 52)
    constant_arg(24, 0)
    constant_arg(28, RADIUS_TAG)
    call(resolve['apply_radius_damage'])
    emit('POP')
    b.fix(no_radius)
    emit('PUSH', ('LEAVE', 64))

    hook(294098, [('PUSH', None), ('LEAVE', 480)], 'benelli_final_impact_hook')
    skip = [check_weapon(488, 192), check_flag(104, 16, 'NE')]
    load(68)  # trace.fraction
    emit(('CONST', f(1)))
    skip.append(b.branch('GEF'))
    call(resolve['get_g_benelliExplosive'])
    emit(('CONST', 0))
    skip.append(b.branch('LEI'))
    arg(8, 488)
    emit(('LOCAL', 60), ('ARG', 12))
    call(impact)
    emit('POP')
    for branch in skip:
        b.fix(branch)
    emit('PUSH', ('LEAVE', 480))

    hook(292546, [('LOCAL', 140), ('LOAD4', None)], 'benelli_direct_damage_hook')
    load(140)  # Weapon argument used for the stock damage-table lookup.
    emit(('CONST', BENELLI))
    normal = [b.branch('NE'), check_weapon(132, 192)]
    call(resolve['get_g_benelliExplosive'])
    emit(('CONST', 0))
    normal.append(b.branch('LEI'))
    call(resolve['get_g_benelliDirectDamage'])
    emit(('CONST', 0))
    normal.append(b.branch('NE'))
    emit(('CONST', 0), ('LEAVE', 124))
    for branch in normal:
        b.fix(branch)
    load(140)
    jump(292548)

    hook(321408, [('LOCAL', 4224), ('LOAD4', None)], 'benelli_radius_dispatch_hook')
    load(4228)
    emit(('CONST', RADIUS_TAG))
    stock = b.branch('NE')
    arg(8, 48)
    constant_arg(12, 0)
    arg(16, 4212)
    emit(('LOCAL', 52), ('ARG', 20))
    arg(24, 4208)
    load(68)
    emit('CVFI', ('ARG', 28))
    constant_arg(32, SPLASH_FLAG | 1)
    constant_arg(36, BENELLI_MOD)
    constant_arg(40, 0)
    call(211239)
    emit('POP')
    jump(215269)
    b.fix(stock)
    load(4224)
    jump(321410)

    hook(211772, [('CONST', 327124), ('JUMP', None)], 'benelli_knockback_dispatch_hook')
    stock = check_flag(140, SPLASH_FLAG, 'EQ')
    suppressed = [check_flag(140, 4, 'NE')]
    load(116)
    emit(('CONST', 552), 'ADD', 'LOAD4', ('CONST', 2048), 'BAND', ('CONST', 0))
    suppressed.append(b.branch('NE'))
    # Stock HE uses half the incoming splash points for knockback. Scale before clamping.
    # Save the clamp on the operand stack while the scale getter uses call arguments.
    emit(('LOCAL', 32))
    call(326730)  # GP15B knockback clamp CVAR
    call(resolve['benelli_explosion_knockback'])
    emit(('ARG', 16), ('ARG', 20))
    load(136)
    emit('CVIF', ('CONST', f(0.5)), 'MULF', ('ARG', 8))
    constant_arg(12, f(1))
    constant_arg(24, 0)
    call(resolve['radial_knockback'])
    emit('STORE4')
    jump(326710)
    for branch in suppressed:
        b.fix(branch)
    emit(('LOCAL', 32), ('CONST', 0), 'STORE4')
    jump(326710)
    b.fix(stock)
    jump(327124)

    health_scale = b.export('benelli_scale_health', 16)
    load(24)
    load(28)
    emit('MULF', 'CVFI', ('LEAVE', 16))

    hook(211987, [('CONST', 327367), ('JUMP', None)], 'benelli_health_dispatch_hook')
    stock = check_flag(140, SPLASH_FLAG, 'EQ')
    emit(('LOCAL', 40))
    call(resolve['benelli_explosion_damage'])
    emit(('CONST', f(200)), 'DIVF', ('ARG', 12))
    load(136)
    emit('CVIF', ('ARG', 8))
    call(health_scale)
    emit('STORE4')
    load(40)
    emit(('CONST', 0))
    positive = b.branch('GTI')
    load(36)
    emit(('CONST', 0))
    no_client = b.branch('EQ')
    jump(212608)  # Stock GP15B knockback-only continuation.
    b.fix(no_client)
    jump(213007)
    b.fix(positive)
    jump(326714)
    b.fix(stock)
    jump(327367)

    return changed



