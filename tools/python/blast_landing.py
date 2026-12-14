"""One landing of fall protection after a supported upward blast launch."""
from benelli import BENELLI_MOD, SPLASH_FLAG
from combat_helpers import f

CLIENT_LIMIT = 64
ENTITY_BASE = 34091368
ENTITY_SIZE = 880
CLIENT_PTR = 520
HEALTH = 684
PS_GROUND = 68
PS_VELOCITY_Z = 40
NO_GROUND = 1023
KNOCKBACK = 34086048
CLIENT_EVENTS = 151254
HARD_LANDING = 151355
EVENTS_CALL = 155045
# Each slot holds a phase and the command time when a grounded blast armed it.
PENDING, AIRBORNE = 1, 2
STRIDE = 8


def add_blast_landing(b, inventory_state, scope_state):
    emit, load = b.emit, b.local
    changed = []
    state_base = sum(b.h[5:8])
    assert state_base % 4 == 0
    b.h[7] += CLIENT_LIMIT * STRIDE

    def call(target):
        emit(('CONST', target), 'CALL')

    def jump(target):
        emit(('CONST', target), 'JUMP')

    def arg(offset, slot):
        load(offset)
        emit(('ARG', slot))

    def field(pointer, offset):
        load(pointer)
        emit(('CONST', offset), 'ADD', 'LOAD4')

    def store(offset, value):
        emit(('LOCAL', offset), ('CONST', value), 'STORE4')

    def phase(pointer, value):
        load(pointer)
        emit(('CONST', value), 'STORE4')

    def done(frame):
        emit('PUSH', ('LEAVE', frame))

    def patch(site, original, replacement):
        assert b.old[site:site + len(original)] == original
        b.c[site:site + len(original)] = replacement
        changed.extend(site + i for i, pair in enumerate(zip(original, replacement)) if pair[0] != pair[1])

    def redirect(site, original, label):
        target = len(b.c)
        b.exports[label] = target
        patch(site, original, [('CONST', target), ('JUMP', None)])

    address = b.export('blast_client_slot', 16)
    # Compute the slot from the entity address, as the stock spawn routine does.
    emit(('LOCAL', 12))
    load(24)
    emit(('CONST', ENTITY_BASE), 'SUB', ('CONST', ENTITY_SIZE), 'DIVI', 'STORE4')
    load(12)
    emit(('CONST', CLIENT_LIMIT))
    invalid = b.branch('GEU')
    load(12)
    emit(('CONST', STRIDE), 'MULI', ('CONST', state_base), 'ADD', ('LEAVE', 16))
    b.fix(invalid)
    emit(('CONST', 0), ('LEAVE', 16))

    arm = b.export('record_blast_launch', 48)
    # G_Damage invokes this only at its actual impulse call sites. Filter out
    # projectiles striking directly, other damage types, and non-lifting impulses.
    load(72)
    emit(('CONST', 1), 'BAND', ('CONST', 0))
    skip = [b.branch('EQ')]
    load(68)
    emit(('CONST', 25))
    he = b.branch('EQ')
    load(68)
    emit(('CONST', 22))
    hk = b.branch('EQ')
    load(68)
    emit(('CONST', BENELLI_MOD))
    skip.append(b.branch('NE'))
    load(72)
    emit(('CONST', SPLASH_FLAG), 'BAND', ('CONST', 0))
    skip.append(b.branch('EQ'))
    b.fix(he)
    b.fix(hk)

    load(60)
    emit(('CONST', 0))
    skip.append(b.branch('EQ'))
    field(56, HEALTH)
    emit(('CONST', 0))
    skip.append(b.branch('LEI'))
    emit(('LOCAL', 32))
    field(56, CLIENT_PTR)
    emit('STORE4')
    load(32)
    emit(('CONST', 0))
    skip.append(b.branch('EQ'))
    # Match the stock impulse formula before testing resulting vertical velocity.
    field(60, 8)
    emit(('CONST', KNOCKBACK), 'LOAD4')
    load(64)
    emit('MULF', ('CONST', f(200)), 'DIVF', 'MULF', ('CONST', f(0)))
    skip.append(b.branch('LEF'))
    field(32, PS_VELOCITY_Z)
    field(60, 8)
    emit(('CONST', KNOCKBACK), 'LOAD4')
    load(64)
    emit('MULF', ('CONST', f(200)), 'DIVF', 'MULF', 'ADDF', ('CONST', f(0)))
    skip.append(b.branch('LEF'))
    emit(('LOCAL', 36))
    arg(56, 8)
    call(address)
    emit('STORE4')
    load(36)
    emit(('CONST', 0))
    skip.append(b.branch('EQ'))
    field(32, PS_GROUND)
    emit(('CONST', NO_GROUND))
    on_ground = b.branch('NE')
    phase(36, AIRBORNE)
    done(48)
    b.fix(on_ground)
    # A second blast during a landing event must not grant an extra free fall
    # from the old flight. Record the new grounded launch independently.
    load(36)
    emit(('CONST', 4), 'ADD')
    field(32, 0)
    emit('STORE4')
    phase(36, PENDING)
    for branch in skip:
        b.fix(branch)
    done(48)

    for site in (212617, 212855, 213004):
        assert b.old[site:site + 2] == [('CONST', 213009), ('CALL', None)]
        start = site - 9
        original = [('LOCAL', 116), ('LOAD4', None)]
        redirect(start, original, f'blast_impulse_{site}')
        for slot, offset in enumerate((116, 128, 32, 144, 140), start=2):
            arg(offset, slot * 4)
        call(arm)
        emit('POP', *original)
        jump(start + 2)

    events = b.export('observe_blast_landing', 40)
    emit(('LOCAL', 24))
    arg(48, 8)
    call(address)
    emit('STORE4')
    load(24)
    emit(('CONST', 0))
    stock = [b.branch('EQ')]
    emit(('LOCAL', 28))
    field(48, CLIENT_PTR)
    emit('STORE4')
    load(28)
    emit(('CONST', 0))
    no_client = b.branch('EQ')
    field(48, HEALTH)
    emit(('CONST', 0))
    alive = b.branch('GTI')
    b.fix(no_client)
    phase(24, 0)
    no_state = len(b.c)
    emit(('CONST', 0), 'JUMP')
    b.fix(alive)
    field(24, 0)
    emit(('CONST', PENDING))
    not_pending = b.branch('NE')
    field(28, PS_GROUND)
    emit(('CONST', NO_GROUND))
    grounded = b.branch('NE')
    phase(24, AIRBORNE)
    advance = len(b.c)
    emit(('CONST', 0), 'JUMP')
    b.fix(grounded)
    field(28, 0)
    field(24, 4)
    same_command = b.branch('EQ')
    phase(24, 0)
    b.fix(same_command)
    b.fix(not_pending)
    b.c[advance] = ('CONST', len(b.c))
    # Preserve the incoming phase while stock processes any landing event.
    for i in stock:
        b.fix(i)
    b.c[no_state] = ('CONST', len(b.c))
    arg(48, 8)
    arg(52, 12)
    call(CLIENT_EVENTS)
    emit('POP')
    load(24)
    emit(('CONST', 0))
    finished = [b.branch('EQ')]
    field(24, 0)
    emit(('CONST', AIRBORNE))
    finished.append(b.branch('NE'))
    field(28, PS_GROUND)
    emit(('CONST', NO_GROUND))
    finished.append(b.branch('EQ'))
    # Even a landing below the fall-damage threshold consumes the flight.
    phase(24, 0)
    for i in finished:
        b.fix(i)
    done(40)
    patch(EVENTS_CALL, [('CONST', CLIENT_EVENTS)], [('CONST', events)])

    # Events 49 and 50 share this path. A protected landing must bypass both
    # G_Damage and the independent leg-injury and bleed state writes after it.
    original = [('LOCAL', 48), ('LOAD4', None)]
    redirect(HARD_LANDING, original, 'protect_blast_landing')
    emit(('LOCAL', 84))
    arg(108, 8)
    call(address)
    emit('STORE4')
    load(84)
    emit(('CONST', 0))
    no_slot = b.branch('EQ')
    field(84, 0)
    emit(('CONST', AIRBORNE))
    ordinary = b.branch('NE')
    phase(84, 0)
    field(108, CLIENT_PTR)
    emit(('CONST', 216), 'ADD', ('CONST', 0), 'STORE4')
    jump(151938)  # Resume normal event iteration.
    b.fix(no_slot)
    b.fix(ordinary)
    call(b.exports['get_g_fallDamagePercent'])
    emit(('CONST', 0))
    finite = b.branch('NE')
    field(108, CLIENT_PTR)
    emit(('CONST', 216), 'ADD', ('CONST', 0), 'STORE4')
    jump(151938)
    b.fix(finite)
    emit(*original)
    jump(HARD_LANDING + 2)

    reset = b.export('clear_blast_slot', 16)
    load(24)
    emit(('CONST', CLIENT_LIMIT))
    out_of_range = b.branch('GEU')
    load(24)
    emit(('CONST', STRIDE), 'MULI', ('CONST', state_base), 'ADD', ('CONST', 0), 'STORE4')
    load(24)
    emit(('CONST', STRIDE), 'MULI', ('CONST', inventory_state), 'ADD', ('CONST', 0), 'STORE4')
    load(24)
    emit(('CONST', STRIDE), 'MULI', ('CONST', scope_state), 'ADD', ('CONST', 0), 'STORE4')
    b.fix(out_of_range)
    done(16)

    # ClientSpawn has already computed its slot from the entity address.
    for site, slot, original in (
        (175135, 124, [('LOCAL', 24), ('LOCAL', 4876)]),
        (176673, 2008, [('LOCAL', 2008), ('LOAD4', None)]),
    ):
        redirect(site, original, f'blast_reset_{site}')
        arg(slot, 8)
        call(reset)
        emit('POP', *original)
        jump(site + 2)

    original = [('CONST', 35312), ('ARG', 8)]
    redirect(3878, original, 'blast_map_reset')
    emit(('CONST', inventory_state), ('ARG', 8), ('CONST', 0), ('ARG', 12),
         ('CONST', CLIENT_LIMIT * STRIDE * 3), ('ARG', 16))
    call(-101)  # Stock QVM memset.
    emit('POP', *original)
    jump(3880)
    return changed





