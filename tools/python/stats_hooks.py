"""Capture health deltas, stock deaths, and stock round boundaries in the QVM."""

ENTITY_BASE = 34091368
ENTITY_SIZE = 880
CLIENT_LIMIT = 64
CLIENT_POINTER = 520
HEALTH = 684
NAME = 504
FORMAT = 70458
INFO_VALUE = 70503
FS_OPEN, FS_WRITE, FS_CLOSE = -11, -13, -14
GET_USERINFO = -21
STRLEN = 36038
# The victim's health is changed only after the GP15B/GP15D damage dispatch.
HEALTH_BEFORE = 212622
HEALTH_AFTER = 212763
DEATH_LOG = 207772
LOG_ENTRY = 7259
ROUND_FORMATS = (33893, 33991, 34013, 34035, 34056)
MATCH_FORMAT = 34708
MAP_FORMAT = 35118


def add_combat_stats(b, literal):
    emit, load = b.emit, b.local
    clean = b.exports['clean_player_command_text']
    reply = b.exports['send_player_reply']
    state = sum(b.h[5:8])
    handle = state + 12
    b.h[7] += 16
    changes = []

    def call(fn):
        emit(('CONST', fn), 'CALL')

    def arg(local, slot):
        load(local)
        emit(('ARG', slot))

    def address(local, slot):
        emit(('LOCAL', local), ('ARG', slot))

    def constant(value, slot):
        emit(('CONST', value), ('ARG', slot))

    def field(local, offset):
        load(local)
        emit(('CONST', offset), 'ADD', 'LOAD4')

    def exit_frame(frame):
        emit('PUSH', ('LEAVE', frame))

    def jump(pc):
        emit(('CONST', pc), 'JUMP')

    def hook(site, original, name):
        assert b.old[site:site + 2] == original
        b.exports[name] = len(b.c)
        b.c[site:site + 2] = [('CONST', len(b.c)), ('JUMP', None)]
        changes.extend((site, site + 1))

    # Opening append clears the listen client's sound buffer. Open during
    # map initialization, reuse the handle, and close it at game shutdown.
    write = b.export('write_stats_bytes', 80)
    emit(('CONST', handle), 'LOAD4', ('CONST', 0))
    already_open = b.branch('NE')
    literal('urt_profiles/stats-events.tsv', 40)
    address(40, 8)
    constant(handle, 12)
    constant(3, 16)  # FS_APPEND_SYNC makes each write visible to the worker.
    call(FS_OPEN)
    emit('POP')
    b.fix(already_open)
    emit(('CONST', handle), 'LOAD4', ('CONST', 0))
    missing = b.branch('EQ')
    arg(92, 12)
    arg(88, 8)
    emit(('CONST', handle), 'LOAD4', ('ARG', 16))
    call(FS_WRITE)
    emit('POP')
    emit(('CONST', 1), ('LEAVE', 80))
    b.fix(missing)
    emit(('CONST', 0), ('LEAVE', 80))

    from skill_telemetry import add_queue, add_skill_telemetry
    append, flush = add_queue(b, write)
    b.c[b.exports['moderation_ack_append']] = ('CONST', append)

    shutdown = b.export('stats_game_shutdown', 24)
    arg(32, 8)
    call(5046)  # Stock GAME_SHUTDOWN.
    emit('POP')
    call(flush)
    emit('POP', ('CONST', handle), 'LOAD4', ('CONST', 0))
    closed = b.branch('EQ')
    emit(('CONST', handle), 'LOAD4', ('ARG', 8))
    call(FS_CLOSE)
    emit('POP', ('CONST', handle), ('CONST', 0), 'STORE4')
    b.fix(closed)
    exit_frame(24)
    assert b.old[40] == ('CONST', 5046) and b.c[40] == b.old[40]
    b.c[40] = ('CONST', shutdown)
    changes.append(40)

    identity = b.export('stats_entity_identity', 1104)
    # Empty outputs represent the world, a disconnected slot, or a non-player.
    for output in (1116, 1120):
        load(output)
        emit(('CONST', 0), 'STORE1')
    load(1112)
    emit(('CONST', ENTITY_BASE))
    invalid = [b.branch('LTU')]
    emit(('LOCAL', 24))
    load(1112)
    emit(('CONST', ENTITY_BASE), 'SUB', ('CONST', ENTITY_SIZE), 'DIVI', 'STORE4')
    load(24)
    emit(('CONST', CLIENT_LIMIT))
    invalid.append(b.branch('GEU'))
    emit(('LOCAL', 28))
    field(1112, CLIENT_POINTER)
    emit('STORE4')
    load(28)
    emit(('CONST', 0))
    invalid.append(b.branch('EQ'))
    arg(24, 8)
    address(48, 12)
    constant(1024, 16)
    call(GET_USERINFO)
    emit('POP')
    literal('cl_guid', 1072)
    address(48, 8)
    address(1072, 12)
    call(INFO_VALUE)
    emit(('ARG', 8))
    arg(1116, 12)
    constant(37, 16)
    call(clean)
    emit('POP')
    load(28)
    emit(('CONST', NAME), 'ADD', ('ARG', 8))
    arg(1120, 12)
    constant(33, 16)
    call(clean)
    emit('POP')
    for branch in invalid:
        b.fix(branch)
    exit_frame(1104)

    entity_team, skill_log, objective_edits = add_skill_telemetry(b, literal, append, flush, identity)
    from native_tk_qvm import add_native_tk
    changes.extend(add_native_tk(b,literal,append,identity))
    changes.extend(objective_edits)

    event = b.export('record_combat_stat', 272)
    # kind, effective health delta, MOD, attacker, victim
    arg(296, 8)
    address(136, 12)
    address(176, 16)
    call(identity)
    emit('POP', ('LOCAL', 176), 'LOAD1', ('CONST', 0))
    non_player = b.branch('EQ')
    arg(292, 8)
    address(56, 12)
    address(96, 16)
    call(identity)
    emit('POP')
    emit(('LOCAL', 236))
    call(-3)
    emit('STORE4', ('LOCAL', 240))
    arg(292, 8)
    call(entity_team)
    emit('STORE4', ('LOCAL', 244))
    arg(296, 8)
    call(entity_team)
    emit('STORE4')
    literal('%c\t%i\t%i\t%s\t%s\t%s\t%s\t%i\t%i\t%i\n', 248)
    address(248, 8)
    arg(280, 12)
    arg(284, 16)
    arg(288, 20)
    for local, slot in [(56, 24), (96, 28), (136, 32), (176, 36)]:
        address(local, slot)
    for local, slot in [(236, 40), (240, 44), (244, 48)]:
        arg(local, slot)
    call(FORMAT)
    emit(('ARG', 8))
    call(append)
    emit('POP')

    load(280)
    emit(('CONST', ord('D')))
    not_damage = b.branch('NE')
    # Match lifetime stats: no damage dealt credit for world or self damage.
    load(292)
    load(296)
    no_dealt = [b.branch('EQ')]
    emit(('LOCAL', 96), 'LOAD1', ('CONST', 0))
    no_dealt.append(b.branch('EQ'))
    emit(('CONST', state), ('CONST', state), 'LOAD4')
    load(284)
    emit('ADD', 'STORE4')
    for branch in no_dealt:
        b.fix(branch)
    exit_frame(272)
    b.fix(not_damage)
    emit(('CONST', state + 8), ('CONST', state + 8), 'LOAD4', ('CONST', 1), 'ADD', 'STORE4')
    load(292)
    load(296)
    no_kill = [b.branch('EQ')]
    emit(('LOCAL', 96), 'LOAD1', ('CONST', 0))
    no_kill.append(b.branch('EQ'))
    emit(('CONST', state + 4), ('CONST', state + 4), 'LOAD4', ('CONST', 1), 'ADD', 'STORE4')
    for branch in [non_player, *no_kill]:
        b.fix(branch)
    exit_frame(272)

    # Client damage reaches the subtraction block once. Record the real delta
    # after the conditional 5 HP floor and before death or respawn can reset it.
    original = [('LOCAL', 84), ('LOCAL', 116)]
    hook(HEALTH_BEFORE, original, 'stats_capture_health_before')
    emit(('LOCAL', 72))
    field(116, HEALTH)
    emit('STORE4', *original)
    jump(HEALTH_BEFORE + 2)

    original = [('LOCAL', 116), ('LOAD4', None)]
    hook(HEALTH_AFTER, original, 'stats_capture_health_after')
    load(72)
    emit(('CONST', 0))
    unchanged = [b.branch('LEI')]
    emit(('LOCAL', 76))
    field(116, HEALTH)
    emit('STORE4')
    load(76)
    emit(('CONST', 0))
    alive = b.branch('GEI')
    emit(('LOCAL', 76), ('CONST', 0), 'STORE4')
    b.fix(alive)
    load(72)
    load(76)
    unchanged.append(b.branch('LEI'))
    constant(ord('D'), 8)
    load(72)
    load(76)
    emit('SUB', ('ARG', 12))
    arg(144, 16)
    arg(124, 20)
    arg(116, 24)
    call(event)
    emit('POP')
    for branch in unchanged:
        b.fix(branch)
    emit(*original)
    jump(HEALTH_AFTER + 2)

    original = [('CONST', 79658), ('ARG', 8)]
    hook(DEATH_LOG, original, 'stats_capture_stock_death')
    constant(ord('K'), 8)
    constant(0, 12)
    arg(216, 16)
    arg(208, 20)
    arg(200, 24)
    call(event)
    emit('POP', *original)
    jump(DEATH_LOG + 2)

    from spree_hooks import add_spree_snapshot
    spree_snapshot = add_spree_snapshot(b, literal, append, identity)
    boundary = b.export('stats_round_boundary', 128)
    load(136)
    emit(('CONST', MAP_FORMAT))
    map_start = b.branch('EQ')
    explicit_round = []
    for log_format in ROUND_FORMATS:
        load(136)
        emit(('CONST', log_format))
        explicit_round.append(b.branch('EQ'))
    load(136)
    emit(('CONST', MATCH_FORMAT))
    other_log = [b.branch('NE')]
    emit(('CONST', state), 'LOAD4', ('CONST', state + 8), 'LOAD4', 'ADD', ('CONST', 0))
    other_log.append(b.branch('EQ'))
    call(spree_snapshot)
    emit('POP')
    for branch in explicit_round:
        b.fix(branch)
    literal('R\n', 36)
    address(36, 8)
    call(append)
    emit('POP')
    literal('Round: %i HP dealt | %i player kills | %i deaths', 48)
    address(48, 8)
    for offset, slot in [(0, 12), (4, 16), (8, 20)]:
        emit(('CONST', state + offset), 'LOAD4', ('ARG', slot))
    call(FORMAT)
    emit(('ARG', 12))
    constant(-1, 8)
    call(reply)
    emit('POP')
    round_reset = len(b.c)
    emit(('CONST', 0), 'JUMP')
    b.fix(map_start)
    literal('M\nB\n', 36)
    address(36, 8)
    call(append)
    emit('POP')
    call(flush)
    emit('POP')
    b.c[round_reset] = ('CONST', len(b.c))
    for offset in (0, 4, 8):
        emit(('CONST', state + offset), ('CONST', 0), 'STORE4')
    for branch in other_log:
        b.fix(branch)
    exit_frame(128)

    assert b.old[LOG_ENTRY][0] == 'ENTER'
    log_frame = b.old[LOG_ENTRY][1]
    original = b.old[LOG_ENTRY + 1:LOG_ENTRY + 3]
    hook(LOG_ENTRY + 1, original, 'stats_stock_log_boundary')
    arg(log_frame + 8, 8)
    call(boundary)
    emit('POP')
    for index in range(3):
        arg(log_frame + 8 + 4 * index, 8 + 4 * index)
    call(skill_log)
    emit('POP', *original)
    jump(LOG_ENTRY + 3)
    return changes


