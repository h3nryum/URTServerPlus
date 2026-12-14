"""Live bidirectional synchronization for GP15E numeric aliases."""


def add_alias_poll(b, name, alias_name, unlimited, fallback):
    emit, load = b.emit, b.local
    canonical = b.exports.get('get_' + name)
    if canonical is None:
        canonical = b.getter(name, fallback)
    alias = b.getter(alias_name, 0)
    state = sum(b.h[5:8])
    b.h[7] += 16  # initialized, previous percentage, previous alias, saved finite value

    def call(target):
        emit(('CONST', target), 'CALL')

    def jump_placeholder():
        site = len(b.c)
        emit(('CONST', 0), 'JUMP')
        return site

    def fix_jump(site):
        b.c[site] = ('CONST', len(b.c))

    def static_load(offset):
        emit(('CONST', state + offset), 'LOAD4')

    def save(offset, local):
        emit(('CONST', state + offset))
        load(local)
        emit('STORE4')

    def setter(name):
        entry = b.export('set_' + name, 56)
        name_bytes = name.encode('ascii') + b'\0'
        name_bytes += bytes(-len(name_bytes) % 4)
        for i in range(0, len(name_bytes), 4):
            word = int.from_bytes(name_bytes[i:i + 4], 'little', signed=True)
            emit(('LOCAL', 24 + i), ('CONST', word), 'STORE4')
        emit(('LOCAL', 52), ('CONST', 0), 'STORE1')
        emit(('LOCAL', 20), ('LOCAL', 52), 'STORE4')
        # Write digits backwards into the buffer, starting with the units digit.
        loop = len(b.c)
        emit(('LOCAL', 20))
        load(20)
        emit(('CONST', 1), 'SUB', 'STORE4')
        load(20)
        load(64)
        emit(('CONST', 10), 'MODI', ('CONST', 48), 'ADD', 'STORE1')
        emit(('LOCAL', 64))
        load(64)
        emit(('CONST', 10), 'DIVI', 'STORE4')
        load(64)
        emit(('CONST', 0), ('GTI', loop))
        emit(('LOCAL', 24), ('ARG', 8))
        load(20)
        emit(('ARG', 12))
        call(-6)  # trap_Cvar_Set
        emit('POP', 'PUSH', ('LEAVE', 56))
        return entry

    set_canonical = setter(name)
    set_alias = setter(alias_name)
    poll = b.export('poll_' + alias_name, 40)
    emit(('LOCAL', 16))
    call(canonical)
    emit('STORE4')
    load(16)
    emit(('CONST', 0))
    nonnegative = b.branch('GEI')
    emit(('LOCAL', 16), ('CONST', fallback), 'STORE4')
    b.fix(nonnegative)
    load(16)
    emit(('CONST', 10000))
    within_limit = b.branch('LEI')
    emit(('LOCAL', 16), ('CONST', 10000), 'STORE4')
    b.fix(within_limit)
    emit(('LOCAL', 20))
    call(alias)
    emit('STORE4')
    # Keep a single normalized Boolean for comparison, including raw 0/1 the user sees.
    emit(('LOCAL', 24), ('CONST', 0), 'STORE4')
    load(20)
    emit(('CONST', 1))
    alias_off = b.branch('NE')
    emit(('LOCAL', 24), ('CONST', 1), 'STORE4')
    b.fix(alias_off)
    static_load(0)
    emit(('CONST', 0))
    initialized = b.branch('NE')
    emit(('CONST', state), ('CONST', 1), 'STORE4',
         ('CONST', state + 12), ('CONST', fallback), 'STORE4')
    load(16)
    emit(('CONST', unlimited))
    no_initial_finite = b.branch('EQ')
    save(12, 16)
    b.fix(no_initial_finite)
    load(24)
    emit(('CONST', 1))
    startup_alias = b.branch('EQ')
    startup_canonical = jump_placeholder()

    b.fix(initialized)
    load(16)
    static_load(4)
    canonical_changed = b.branch('NE')
    load(24)
    static_load(8)
    alias_unchanged = b.branch('EQ')

    b.fix(startup_alias)
    # A changed alias controls the canonical setting while the canonical value is stable.
    load(24)
    emit(('CONST', 0))
    disabled = b.branch('EQ')
    emit(('LOCAL', 16), ('CONST', unlimited), 'STORE4')
    alias_ready = jump_placeholder()
    b.fix(disabled)
    emit(('LOCAL', 16))
    static_load(12)
    emit('STORE4')
    fix_jump(alias_ready)
    load(16)
    emit(('ARG', 8))
    call(set_canonical)
    emit('POP')
    write_alias = jump_placeholder()

    b.fix(canonical_changed)
    fix_jump(startup_canonical)
    b.fix(alias_unchanged)
    # If both values changed in the same frame, use the explicit percentage.
    emit(('LOCAL', 24), ('CONST', 0), 'STORE4')
    load(16)
    emit(('CONST', unlimited))
    finite = b.branch('NE')
    emit(('LOCAL', 24), ('CONST', 1), 'STORE4')
    zero_case = jump_placeholder()
    b.fix(finite)
    save(12, 16)
    fix_jump(zero_case)
    fix_jump(write_alias)
    load(20)
    load(24)
    alias_matches = b.branch('EQ')
    load(24)
    emit(('ARG', 8))
    call(set_alias)
    emit('POP')
    b.fix(alias_matches)
    save(4, 16)
    save(8, 24)
    emit('PUSH', ('LEAVE', 40))

    return poll


def add_live_aliases(b):
    polls = (
        add_alias_poll(b, 'g_fallDamagePercent', 'sv_nofallDamage', 0, 100),
        add_alias_poll(b, 'g_stamina', 'sv_infiniteStamina', 3, 0),
    )
    emit = b.emit
    run_frame = b.export('poll_gp15e_run_frame', 16)
    for poll in polls:
        emit(('CONST', poll), 'CALL', 'POP')
    b.local(24)
    emit(('ARG', 8))
    emit(('CONST', 15186), 'CALL')
    emit(('LEAVE', 16))
    assert b.old[115:120] == [('LOCAL', 48), ('LOAD4', None), ('ARG', 8), ('CONST', 15186), ('CALL', None)]
    b.c[118] = ('CONST', run_frame)
    return [118]


