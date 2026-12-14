"""Mirror the knife restriction in the stock client's packed inventory."""
ENTITY_BASE = 34091368
ENTITY_SIZE = 880
MAX_CLIENTS = 64
STRIDE = 8
INVENTORY = 312
WEAPON_SLOT = 144
CLIENT_POINTER = 520
HEALTH = 684
FIND_WEAPON_SLOT = 31691


def add_knife_inventory(b, state_base):
    emit, load = b.emit, b.local

    def call(target):
        emit(('CONST', target), 'CALL')

    def field(local, offset):
        load(local)
        emit(('CONST', offset), 'ADD', 'LOAD4')

    def slot_address(slot_local):
        load(slot_local)
        emit(('CONST', 2), 'LSH')
        load(32)
        emit(('CONST', INVENTORY), 'ADD', 'ADD')

    def lookup(weapon):
        load(32)
        emit(('ARG', 8), ('CONST', weapon), ('ARG', 12))
        call(FIND_WEAPON_SLOT)

    def safe_slot(local):
        load(local)
        emit(('CONST', 16))
        return b.branch('GEU')

    def done():
        emit('PUSH', ('LEAVE', 64))

    entry = b.export('sync_knife_inventory', 64)
    emit(('LOCAL', 28))
    load(72)
    emit(('CONST', ENTITY_BASE), 'SUB', ('CONST', ENTITY_SIZE), 'DIVI', 'STORE4')
    load(28)
    emit(('CONST', MAX_CLIENTS))
    skip = [b.branch('GEU')]
    field(72, HEALTH)
    emit(('CONST', 0))
    skip.append(b.branch('LEI'))
    emit(('LOCAL', 32))
    field(72, CLIENT_POINTER)
    emit('STORE4')
    load(32)
    emit(('CONST', 0))
    skip.append(b.branch('EQ'))
    emit(('LOCAL', 36))
    load(28)
    emit(('CONST', STRIDE), 'MULI', ('CONST', state_base), 'ADD', 'STORE4')
    emit(('LOCAL', 40))
    lookup(1)
    emit('STORE4')
    call(b.exports['get_sv_disableKnife'])
    emit(('CONST', 1))
    enable = b.branch('NE')

    absent = safe_slot(40)
    # Save the complete knife entry and its exact slot for restoration.
    load(36)
    slot_address(40)
    emit('LOAD4', 'STORE4')
    load(36)
    emit(('CONST', 4), 'ADD')
    load(40)
    emit('STORE4')
    slot_address(40)
    emit(('CONST', 0), 'STORE4')
    field(32, WEAPON_SLOT)
    load(40)
    leave_other_weapon = b.branch('NE')
    # Use the same highest occupied slot ordering as stock spawn fallback.
    emit(('LOCAL', 44), ('CONST', 15), 'STORE4')
    cycle = len(b.c)
    load(44)
    emit(('CONST', 0))
    none_left = b.branch('LTI')
    slot_address(44)
    emit('LOAD4', ('CONST', 255), 'BAND', ('CONST', 0))
    choose = b.branch('NE')
    emit(('LOCAL', 44))
    load(44)
    emit(('CONST', 1), 'SUB', 'STORE4', ('CONST', cycle), 'JUMP')
    b.fix(choose)
    load(32)
    emit(('CONST', WEAPON_SLOT), 'ADD')
    load(44)
    emit('STORE4')
    for branch in (absent, leave_other_weapon, none_left):
        b.fix(branch)
    done()

    b.fix(enable)
    field(36, 0)
    emit(('CONST', 0))
    skip.append(b.branch('EQ'))
    load(40)
    emit(('CONST', 16))
    already_present = b.branch('LTU')
    emit(('LOCAL', 44))
    field(36, 4)
    emit('STORE4')
    slot_address(44)
    emit('LOAD4', ('CONST', 255), 'BAND', ('CONST', 0))
    original_free = b.branch('EQ')
    emit(('LOCAL', 44))
    lookup(0)
    emit('STORE4')
    skip.append(safe_slot(44))
    b.fix(original_free)
    slot_address(44)
    field(36, 0)
    emit('STORE4')
    b.fix(already_present)
    load(36)
    emit(('CONST', 0), 'STORE4')

    for branch in skip:
        b.fix(branch)
    done()

    # Run immediately before authoritative Pmove and snapshot construction.
    site = 154867
    original = [('LOCAL', 56), ('ARG', 8)]
    assert b.old[site:site + 4] == original + [('CONST', 54475), ('CALL', None)]
    b.exports['knife_inventory_hook'] = len(b.c)
    b.c[site:site + 2] = [('CONST', len(b.c)), ('JUMP', None)]
    load(444)
    emit(('ARG', 8))
    call(entry)
    emit('POP', *original, ('CONST', 154869), 'JUMP')
    return [site, site + 1]

