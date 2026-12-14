"""Bounded server-side stats batches and authoritative team telemetry."""

MILLISECONDS, MEMCPY, STRLEN = -3, -102, 36038
MAX_CLIENTS, GAMETYPE = 34992524, 34090788
ENTITY_BASE, ENTITY_SIZE, CLIENT_POINTER = 34091368, 880, 520
CONNECTED, TEAM, SCORE = 468, 3096, 248
FORMAT = 70458
CAPACITY, MAX_RECORD = 32_768, 256
FLUSH_MS, SAMPLE_MS = 250, 2000


def add_queue(b, write):
    emit, load = b.emit, b.local
    size = sum(b.h[5:8])
    data = size + 4
    b.h[7] += 4 + CAPACITY

    def call(fn):
        emit(('CONST', fn), 'CALL')

    def read_size():
        emit(('CONST', size), 'LOAD4')

    flush = b.export('flush_stats_batch', 28)
    read_size()
    emit(('CONST', 0))
    empty = b.branch('EQ')
    emit(('CONST', data), ('ARG', 8))
    read_size()
    emit(('ARG', 12))
    call(write)
    emit(('CONST', 0))
    failure = b.branch('EQ')
    emit(('CONST', size), ('CONST', 0), 'STORE4')
    b.fix(failure)
    b.fix(empty)
    emit('PUSH', ('LEAVE', 28))

    append = b.export('append_stats_event', 32)
    emit(('LOCAL', 24))
    load(40)
    emit(('ARG', 8))
    call(STRLEN)
    emit('STORE4')
    load(24)
    emit(('CONST', MAX_RECORD))
    too_long = b.branch('GTU')
    read_size()
    load(24)
    emit('ADD', ('CONST', CAPACITY))
    room = b.branch('LEI')
    call(flush)
    emit('POP')
    b.fix(room)
    read_size()
    load(24)
    emit('ADD', ('CONST', CAPACITY))
    full = b.branch('GTI')
    emit(('CONST', data))
    read_size()
    emit('ADD', ('ARG', 8))
    load(40)
    emit(('ARG', 12))
    load(24)
    emit(('ARG', 16))
    call(MEMCPY)
    emit('POP', ('CONST', size))
    read_size()
    load(24)
    emit('ADD', 'STORE4')
    b.fix(full)
    b.fix(too_long)
    emit('PUSH', ('LEAVE', 32))
    return append, flush


def add_skill_telemetry(b, literal, append, flush, identity):
    emit, load = b.emit, b.local
    sample_due = sum(b.h[5:8])
    flush_due = sample_due + 4
    b.h[7] += 8

    def call(fn):
        emit(('CONST', fn), 'CALL')

    def arg(slot, local):
        load(local)
        emit(('ARG', slot))

    def address(slot, local):
        emit(('LOCAL', local), ('ARG', slot))

    def const(slot, value):
        emit(('CONST', value), ('ARG', slot))

    def done(frame):
        emit('PUSH', ('LEAVE', frame))

    def jump(pc):
        emit(('CONST', pc), 'JUMP')

    def append_text(text, local, fields):
        literal(text, local)
        address(8, local)
        for slot, (operation, value) in enumerate(fields, 3):
            {'arg': arg, 'address': address, 'const': const}[operation](slot * 4, value)
        call(FORMAT)
        emit(('ARG', 8))
        call(append)
        emit('POP')

    team = b.export('skill_entity_team', 28)
    load(36)
    emit(('CONST', ENTITY_BASE))
    invalid = [b.branch('LTU')]
    load(36)
    emit(('CONST', ENTITY_BASE + 64 * ENTITY_SIZE))
    invalid.append(b.branch('GEU'))
    emit(('LOCAL', 24))
    load(36)
    emit(('CONST', CLIENT_POINTER), 'ADD', 'LOAD4', 'STORE4')
    load(24)
    emit(('CONST', 0))
    invalid.append(b.branch('EQ'))
    load(24)
    emit(('CONST', TEAM), 'ADD', 'LOAD4', ('LEAVE', 28))
    for branch in invalid:
        b.fix(branch)
    emit(('CONST', -1), ('LEAVE', 28))

    snapshot = b.export('skill_roster_snapshot', 196)
    slot, entity, client, mode, tick, side, score = range(44, 72, 4)
    guid, name, text = 72, 112, 148
    emit(('LOCAL', mode), ('CONST', GAMETYPE), 'LOAD4', 'STORE4', ('LOCAL', tick))
    call(MILLISECONDS)
    emit('STORE4', ('CONST', sample_due))
    load(tick)
    emit(('CONST', SAMPLE_MS), 'ADD', 'STORE4')
    emit(('LOCAL', slot), ('CONST', 0), 'STORE4')
    loop = len(b.c)
    load(slot)
    emit(('CONST', MAX_CLIENTS), 'LOAD4')
    end_of_list = b.branch('GEI')
    emit(('LOCAL', entity))
    load(slot)
    emit(('CONST', ENTITY_SIZE), 'MULI', ('CONST', ENTITY_BASE), 'ADD', 'STORE4',
         ('LOCAL', client))
    load(entity)
    emit(('CONST', CLIENT_POINTER), 'ADD', 'LOAD4', 'STORE4')
    load(client)
    emit(('CONST', 0))
    skip = [b.branch('EQ')]
    load(client)
    emit(('CONST', CONNECTED), 'ADD', 'LOAD4', ('CONST', 2))
    skip.append(b.branch('NE'))
    emit(('LOCAL', side))
    load(client)
    emit(('CONST', TEAM), 'ADD', 'LOAD4', 'STORE4', ('LOCAL', score))
    load(client)
    emit(('CONST', SCORE), 'ADD', 'LOAD4', 'STORE4')
    arg(8, entity)
    address(12, guid)
    address(16, name)
    call(identity)
    emit('POP')
    emit(('LOCAL', 180))
    arg(8, slot)
    const(12, 0)
    call(b.exports['moderation_generation'])
    emit('STORE4', ('LOCAL', 184))
    arg(8, slot)
    call(b.exports['moderation_connection_guid'])
    emit('STORE4', ('LOCAL', 188))
    load(client)
    emit(('CONST', 3152), 'ADD', 'LOAD4', 'STORE4')
    append_text('P\t%i\t%i\t%i\t%s\t%s\t%i\t%s\t%i\n', text,
                [('arg', slot), ('arg', side), ('arg', score), ('address', guid), ('address', name),
                 ('arg', 180), ('arg', 184), ('arg', 188)])
    for branch in skip:
        b.fix(branch)
    emit(('LOCAL', slot))
    load(slot)
    emit(('CONST', 1), 'ADD', 'STORE4')
    jump(loop)
    b.fix(end_of_list)
    append_text('T\t%i\t%i\n', text, [('arg', mode), ('arg', tick)])
    done(196)

    objective = b.export('skill_objective_event', 164)
    # Arguments are objective type and the actor's stock client number.
    load(176)
    emit(('CONST', MAX_CLIENTS), 'LOAD4')
    invalid_slot = b.branch('GEU')
    emit(('LOCAL', 32))
    load(176)
    emit(('CONST', ENTITY_SIZE), 'MULI', ('CONST', ENTITY_BASE), 'ADD', 'STORE4')
    emit(('LOCAL', 36))
    arg(8, 32)
    call(team)
    emit('STORE4')
    arg(8, 32)
    address(12, 40)
    address(16, 80)
    call(identity)
    emit('POP')
    append_text('O\t%i\t%i\t%s\t%s\n', 116,
                [('arg', 172), ('arg', 36), ('address', 40), ('address', 80)])
    b.fix(invalid_slot)
    done(164)

    # This branch is reached only after stock accepted an enemy flag pickup.
    pickup = 267823
    original_pickup = [('CONST', 93299), ('ARG', 8)]
    assert b.old[pickup:pickup + 2] == original_pickup
    b.c[pickup:pickup + 2] = [('CONST', len(b.c)), ('JUMP', None)]
    const(8, 1)
    load(80)
    emit('LOAD4', ('ARG', 12))
    call(objective)
    emit('POP', *original_pickup)
    jump(pickup + 2)

    # Bomb explosion/defuse resolves in a stock helper that does not always
    # emit SurvivorWinner. Preserve its return value and record the stock side.
    bomb_site = 9787
    assert b.old[bomb_site:bomb_site + 2] == [('CONST', 9114), ('CALL', None)]
    assert b.c[bomb_site] == b.old[bomb_site]
    bomb_result = b.export('skill_bomb_round_result', 80)
    emit(('LOCAL', 32))
    call(9114)
    emit('STORE4')
    load(32)
    emit(('CONST', 1))
    no_result = b.branch('NE')
    emit(('LOCAL', 36), ('CONST', 35000476), 'LOAD4', 'STORE4')
    emit(('CONST', 35000392), 'LOAD4', ('CONST', 1))
    exploded = b.branch('EQ')
    emit(('LOCAL', 36), ('CONST', 3))
    load(36)
    emit('SUB', 'STORE4')
    b.fix(exploded)
    call(snapshot)
    emit('POP')
    append_text('Y\t1\t%i\t0\n', 44, [('arg', 36)])
    b.fix(no_result)
    load(32)
    emit(('LEAVE', 80))
    b.c[bomb_site] = ('CONST', bomb_result)

    log = b.export('skill_stock_event', 116)
    # Same stock G_LogPrintf arguments. Skip general logs immediately.
    for fmt, kind in ((93402, 5), (93352, 2), (92736, 3), (62938, 4)):
        load(124)
        emit(('CONST', fmt))
        other = b.branch('NE')
        const(8, kind)
        arg(12, 128)
        call(objective)
        emit('POP')
        done(116)
        b.fix(other)

    for fmt, winner in ((33991, 0), (34035, 1), (34013, 2), (33893, None)):
        load(124)
        emit(('CONST', fmt))
        other = b.branch('NE')
        call(snapshot)
        emit('POP')
        if winner is None:
            # Stock passes a pointer to the literal Red or Blue.
            emit(('LOCAL', 32), ('CONST', 2), 'STORE4')
            load(128)
            emit('LOAD1', ('CONST', ord('R')))
            blue = b.branch('NE')
            emit(('LOCAL', 32), ('CONST', 1), 'STORE4')
            b.fix(blue)
            result = ('arg', 32)
        else:
            result = ('const', winner)
        append_text('Y\t1\t%i\t0\n', 48, [result])
        done(116)
        b.fix(other)

    load(124)
    emit(('CONST', 34691))
    not_match = b.branch('NE')
    call(snapshot)
    emit('POP')
    append_text('Y\t0\t%i\t%i\n', 48, [('arg', 128), ('arg', 132)])
    b.fix(not_match)
    done(116)

    from team_plan_qvm import add_team_plan
    apply_team_plan = add_team_plan(b,literal)
    # Keep the existing profile and gameplay frame entry point.
    site = 118
    original = b.c[site]
    assert original == ('CONST', b.exports['profile_run_frame'])
    frame = b.export('skill_batched_run_frame', 32)
    arg(8, 40)
    call(original[1])
    emit('POP', ('LOCAL', 24))
    call(MILLISECONDS)
    emit('STORE4')
    load(24)
    emit(('CONST', sample_due), 'LOAD4')
    wait_sample = b.branch('LTI')
    call(snapshot)
    emit('POP')
    b.fix(wait_sample)
    load(24)
    emit(('CONST', flush_due), 'LOAD4')
    wait_flush = b.branch('LTI')
    emit(('CONST', flush_due))
    load(24)
    emit(('CONST', FLUSH_MS), 'ADD', 'STORE4')
    call(flush)
    emit('POP')
    b.fix(wait_flush)
    call(b.exports['sweep_active_bans_frame'])
    emit('POP')
    call(apply_team_plan)
    emit('POP')
    done(32)
    b.c[site] = ('CONST', frame)

    return team, log, [pickup, pickup + 1, bomb_site]


