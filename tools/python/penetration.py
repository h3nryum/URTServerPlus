"""Optional player pass-through for the stock UrT single-bullet trace."""
from struct import unpack_from

from combat_helpers import f

WEAPONS = {14: ('g_sr8Penetration', 28), 23: ('g_frf1Penetration', 42),
           24: ('g_benelliSlugPenetration', 43)}
TRACE = 291641
DAMAGE = 292545
TRACE_BYTES = 64
# Stock damage reads hit location at +68 and impact scaling at +84.
# The caller reserves the whole [124, 392) result buffer for the trace.
HIT_BYTES = 392 - 124
RECORD_BYTES = TRACE_BYTES + HIT_BYTES
MAX_EXTRA = 8


def add_penetration(b):
    emit, load = b.emit, b.local
    changed = []

    def call(address):
        emit(('CONST', address), 'CALL')

    def jump(address):
        emit(('CONST', address), 'JUMP')

    def arg(offset, slot):
        load(offset)
        emit(('ARG', slot))

    def hook(site, expected, name):
        assert b.old[site:site + len(expected)] == expected
        start = len(b.c)
        b.exports[name] = start
        replacement = [('CONST', start), ('JUMP', None)]
        b.c[site:site + len(expected)] = replacement
        changed.extend(site + i for i, pair in enumerate(zip(expected, replacement)) if pair[0] != pair[1])

    for weapon, (name, mod) in WEAPONS.items():
        assert unpack_from('<i', b.raw, b.h[4] + 4200 + weapon * 432)[0] == mod
        assert unpack_from('<i', b.raw, b.h[4] + 32688 + weapon * 4)[0] == 289530
        b.getter(name, 0)

    # Pointer to the active single-shot wrapper's stack buffer, used only during the stock trace.
    context = sum(b.h[5:8])
    pending = context + 4
    active_scale = context + 8
    b.h[7] += 12
    second = b.getter('g_penetrationSecondPercent', 60)
    later = b.getter('g_penetrationLaterPercent', 30)

    # Encode a percentage as percent + 1. Zero means full stock damage.
    policy = b.export('penetration_hit_scale', 24)
    load(32)
    emit(('CONST', 0))
    full = b.branch('LEI')
    emit(('LOCAL', 16))
    load(32)
    emit(('CONST', 1))
    multiple = b.branch('GTI')
    call(second)
    save = len(b.c)
    emit(('CONST', 0), 'JUMP')
    b.fix(multiple)
    call(later)
    b.c[save] = ('CONST', len(b.c))
    emit('STORE4')
    load(16)
    emit(('CONST', 0))
    positive = b.branch('GTI')
    emit(('CONST', 1), ('LEAVE', 24))
    b.fix(positive)
    load(16)
    emit(('CONST', 100))
    full_percent = b.branch('GEI')
    load(16)
    emit(('CONST', 1), 'ADD', ('LEAVE', 24))
    b.fix(full)
    b.fix(full_percent)
    emit(('CONST', 0), ('LEAVE', 24))

    # The final stock damage call consumes the number of preceding valid player hits.
    final = b.export('penetration_final_damage', 40)
    emit(('CONST', pending), 'LOAD4', ('ARG', 8), ('CONST', active_scale))
    call(policy)
    emit('STORE4', ('CONST', pending), ('CONST', 0), 'STORE4')
    emit(('CONST', active_scale), 'LOAD4', ('CONST', 1))
    zero_final = b.branch('EQ')
    for i in range(6):
        arg(48 + 4*i, 8 + 4*i)
    call(DAMAGE)
    emit(('CONST', active_scale), ('CONST', 0), 'STORE4', ('LEAVE', 40))
    b.fix(zero_final)
    emit(('CONST', active_scale), ('CONST', 0), 'STORE4', ('CONST', 0), ('LEAVE', 40))
    assert b.old[294072] == ('CONST', DAMAGE)
    b.c[294072] = ('CONST', final)
    changed.append(294072)

    # Scale the stock location/armor-adjusted amount before hit feedback and G_Damage.
    hook(292725, [('MULF', None), ('STORE4', None)], 'penetration_scale_stock_damage')
    emit('MULF', ('CONST', active_scale), 'LOAD4', ('CONST', 0))
    unscaled = b.branch('EQ')
    emit(('CONST', active_scale), 'LOAD4', ('CONST', 1), 'SUB', 'CVIF',
         ('CONST', f(100)), 'DIVF', 'MULF')
    b.fix(unscaled)
    emit('STORE4')
    jump(292727)
    weapon_slot, trace_result, limit, count = 36, 40, 44, 48
    cursor = limit  # Reused after tracing, when the limit is no longer needed.
    records = count + 4
    frame = records + MAX_EXTRA * RECORD_BYTES
    begin = frame + 8

    # Replace the original direct call in place, keeping its stock argument layout.
    assert b.old[294041:294044] == [('LOCAL', 428), ('CONST', TRACE), ('CALL', None)]
    wrapper = b.export('penetration_trace_wrapper', frame)
    b.c[294042] = ('CONST', wrapper)
    changed.append(294042)
    emit(('LOCAL', count), ('CONST', 0), 'STORE4', ('CONST', pending), ('CONST', 0), 'STORE4')
    emit(('LOCAL', weapon_slot))
    load(begin)
    emit(('CONST', 192), 'ADD', 'LOAD4', 'STORE4')
    enabled = []
    for weapon, (name, _) in WEAPONS.items():
        load(weapon_slot)
        emit(('CONST', weapon))
        next_weapon = b.branch('NE')
        emit(('LOCAL', limit))
        call(b.exports['get_' + name])
        emit('STORE4')
        load(limit)
        emit(('CONST', 0))
        off = b.branch('LEI')
        if weapon == 24:
            call(b.exports['get_g_benelliExplosive'])
            emit(('CONST', 0))
            explosive = b.branch('GTI')
        enabled.append(len(b.c))
        emit(('CONST', 0), 'JUMP')
        b.fix(off)
        if weapon == 24:
            b.fix(explosive)
        b.fix(next_weapon)
    ordinary = len(b.c)
    emit(('CONST', 0), 'JUMP')
    active = len(b.c)
    load(limit)
    emit(('CONST', MAX_EXTRA))
    within_cap = b.branch('LEI')
    emit(('LOCAL', limit), ('CONST', MAX_EXTRA), 'STORE4')
    b.fix(within_cap)
    emit(('CONST', context), ('LOCAL', count), 'STORE4')
    for site in enabled:
        b.c[site] = ('CONST', active)
    b.c[ordinary] = ('CONST', len(b.c))

    emit(('LOCAL', trace_result))
    for i in range(7):
        arg(begin + 4 * i, 8 + 4 * i)
    call(TRACE)
    emit('STORE4', ('CONST', context), ('CONST', 0), 'STORE4')

    emit(('CONST', pending))
    load(count)
    emit('STORE4')

    # Replay saved direct hits only after the stock trace relinks and restores all clients.
    emit(('LOCAL', cursor), ('LOCAL', records), 'STORE4')
    loop = len(b.c)
    load(count)
    emit(('CONST', 0))
    finished = b.branch('LEI')
    emit(('CONST', pending), 'LOAD4')
    load(count)
    emit('SUB', ('ARG', 8), ('CONST', active_scale))
    call(policy)
    emit('STORE4', ('CONST', active_scale), 'LOAD4', ('CONST', 1))
    zero_replay = b.branch('EQ')
    arg(begin, 8)
    arg(cursor, 12)
    arg(weapon_slot, 16)
    load(cursor)
    emit(('CONST', TRACE_BYTES), 'ADD', ('ARG', 20), ('CONST', 1), ('ARG', 24),
         ('CONST', 0), ('ARG', 28))
    call(DAMAGE)
    emit('POP')
    b.fix(zero_replay)
    emit(('CONST', active_scale), ('CONST', 0), 'STORE4')
    emit(('LOCAL', cursor))
    load(cursor)
    emit(('CONST', RECORD_BYTES), 'ADD', 'STORE4', ('LOCAL', count))
    load(count)
    emit(('CONST', 1), 'SUB', 'STORE4')
    jump(loop)
    b.fix(finished)
    load(trace_result)
    emit(('LEAVE', frame))

    # Stock reaches this exit only after a successful player hit. Preserve its skip/relink
    # bookkeeping, copying each resolved hit before the next trace overwrites its outputs.
    hook(291998, [('CONST', 292299), ('JUMP', None)], 'penetration_continue_after_player')
    emit(('CONST', context), 'LOAD4', ('CONST', 0))
    stock = [b.branch('EQ')]
    emit(('CONST', context), 'LOAD4', 'LOAD4',
         ('CONST', context), 'LOAD4', ('CONST', count - limit), 'SUB', 'LOAD4')
    stock.append(b.branch('GEI'))
    load(52)
    emit(('CONST', 9))
    stock.append(b.branch('GEI'))
    load(156)
    emit(('CONST', 44), 'ADD', 'LOAD4', ('CONST', 16), 'BAND', ('CONST', 0))
    stock.append(b.branch('NE'))
    for start, source, size in ((4, 156, TRACE_BYTES), (4 + TRACE_BYTES, 172, HIT_BYTES)):
        emit(('CONST', context), 'LOAD4', ('CONST', context), 'LOAD4', 'LOAD4',
             ('CONST', RECORD_BYTES), 'MULI', 'ADD', ('CONST', start), 'ADD')
        load(source)
        emit(('BLOCK_COPY', size))
    emit(('CONST', context), 'LOAD4', ('CONST', context), 'LOAD4', 'LOAD4',
         ('CONST', 1), 'ADD', 'STORE4')
    jump(292274)
    for branch in stock:
        b.fix(branch)
    jump(292299)
    return changed
