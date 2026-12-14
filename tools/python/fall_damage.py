"""GP15E prototype for the canonical fall damage percentage."""

LANDING_DAMAGE_CALL = 151509
G_DAMAGE = 211239
MOD_FALLING = 6


def add_fall_damage(builder):
    emit, load = builder.emit, builder.local
    getter = builder.getter('g_fallDamagePercent', 100)
    # The landing routine has already applied its existing eligibility rules.
    # Keep its landing state updates even when the damage rounds to zero.
    wrapper = builder.export('apply_landing_damage', 56)
    emit(('LOCAL', 44))
    emit(('CONST', getter), 'CALL', 'STORE4')
    load(44)
    emit(('CONST', 0))
    valid = builder.branch('GEI')
    emit(('LOCAL', 44), ('CONST', 100), 'STORE4')
    builder.fix(valid)
    load(44)
    emit(('CONST', 100))
    scale = builder.branch('NE')
    emit(('LOCAL', 48))
    load(84)
    emit('STORE4')
    forward = len(builder.c)
    emit(('CONST', 0), 'JUMP')
    builder.fix(scale)
    emit(('LOCAL', 48))
    load(84)
    emit('CVIF', ('ARG', 8))
    load(44)
    emit(('ARG', 12), ('CONST', builder.exports['scale_explosion_percent']), 'CALL', 'CVFI', 'STORE4')
    load(48)
    emit(('CONST', 0))
    positive = builder.branch('GTI')
    emit('PUSH', ('LEAVE', 56))
    builder.fix(positive)
    builder.c[forward] = ('CONST', len(builder.c))
    for index in range(9):
        load(48 if index == 5 else 64 + 4 * index)
        emit(('ARG', 8 + 4 * index))
    emit(('CONST', G_DAMAGE), 'CALL', ('LEAVE', 56))

    assert builder.old[LANDING_DAMAGE_CALL - 4:LANDING_DAMAGE_CALL + 2] == [
        ('CONST', MOD_FALLING), ('ARG', 36), ('CONST', 0), ('ARG', 40),
        ('CONST', G_DAMAGE), ('CALL', None),
    ]
    builder.c[LANDING_DAMAGE_CALL] = ('CONST', wrapper)
    return [LANDING_DAMAGE_CALL]


