"""MinMod-compatible zoom interruption for stock Urban Terror clients."""
from knife_inventory import (
    CLIENT_POINTER, ENTITY_BASE, ENTITY_SIZE, FIND_WEAPON_SLOT, HEALTH, INVENTORY,
    MAX_CLIENTS, STRIDE, WEAPON_SLOT,
)

WEAPON_STATE = 148
ZOOM_BUTTONS = 0x6000
USERCMD_BUTTONS = 488
CLIENT_THINK = 154089
WEAPON_READY = 0


def add_scope_restriction(b, scope_state):
    emit, load = b.emit, b.local

    def field(local, offset):
        load(local)
        emit(('CONST', offset), 'ADD', 'LOAD4')

    def call(target):
        emit(('CONST', target), 'CALL')

    def jump(target):
        emit(('CONST', target), 'JUMP')

    def done():
        emit('PUSH', ('LEAVE', 56))

    def set_weapon(local):
        load(32)
        emit(('CONST', WEAPON_SLOT), 'ADD')
        load(local)
        emit('STORE4')

    getter = b.getter('sv_disableScope', 0)
    sync = b.export('interrupt_scope', 56)
    emit(('LOCAL', 28))
    load(64)
    emit(('CONST', ENTITY_BASE), 'SUB', ('CONST', ENTITY_SIZE), 'DIVI', 'STORE4')
    load(28)
    emit(('CONST', MAX_CLIENTS))
    skip = [b.branch('GEU')]
    emit(('LOCAL', 36))
    load(28)
    emit(('CONST', STRIDE), 'MULI', ('CONST', scope_state), 'ADD', 'STORE4')
    emit(('LOCAL', 32))
    field(64, CLIENT_POINTER)
    emit('STORE4')
    load(32)
    emit(('CONST', 0))
    no_player = b.branch('EQ')
    field(64, HEALTH)
    emit(('CONST', 0))
    alive = b.branch('GTI')
    b.fix(no_player)
    load(36)
    emit(('CONST', 0), 'STORE4')
    done()
    b.fix(alive)

    # The stored slot is offset by one, so zero-filled state means no pulse.
    emit(('LOCAL', 40))
    field(36, 0)
    emit('STORE4')
    load(40)
    emit(('CONST', 0))
    no_pulse = b.branch('EQ')
    load(36)
    emit(('CONST', 0), 'STORE4')
    field(32, WEAPON_SLOT)
    field(36, 4)
    already_switched = b.branch('NE')
    load(32)
    emit(('CONST', WEAPON_SLOT), 'ADD')
    load(40)
    emit(('CONST', 1), 'SUB', 'STORE4')
    b.fix(already_switched)
    done()
    b.fix(no_pulse)

    call(getter)
    emit(('CONST', 0))
    skip.append(b.branch('EQ'))
    field(32, USERCMD_BUTTONS)
    emit(('CONST', ZOOM_BUTTONS), 'BAND', ('CONST', 0))
    skip.append(b.branch('EQ'))
    field(32, WEAPON_STATE)
    emit(('CONST', WEAPON_READY))
    skip.append(b.branch('NE'))
    emit(('LOCAL', 40))
    field(32, WEAPON_SLOT)
    emit('STORE4')
    load(40)
    emit(('CONST', 16))
    skip.append(b.branch('GEU'))

    # Prefer MinMod's alternate slot, but never equip another carried weapon
    # merely to exit zoom. If it is occupied, use any free slot.
    emit(('LOCAL', 44), ('CONST', 15), 'STORE4')
    load(40)
    emit(('CONST', 15))
    not_last = b.branch('NE')
    emit(('LOCAL', 44), ('CONST', 14), 'STORE4')
    b.fix(not_last)
    load(44)
    emit(('CONST', 2), 'LSH')
    load(32)
    emit(('CONST', INVENTORY), 'ADD', 'ADD', 'LOAD4', ('CONST', 255), 'BAND', ('CONST', 0))
    free = b.branch('EQ')
    emit(('LOCAL', 44))
    load(32)
    emit(('ARG', 8), ('CONST', 0), ('ARG', 12))
    call(FIND_WEAPON_SLOT)
    emit('STORE4')
    b.fix(free)
    load(44)
    emit(('CONST', 16))
    skip.append(b.branch('GEU'))
    load(40)
    load(44)
    skip.append(b.branch('EQ'))
    load(36)
    load(40)
    emit(('CONST', 1), 'ADD', 'STORE4')
    load(36)
    emit(('CONST', 4), 'ADD')
    load(44)
    emit('STORE4')
    set_weapon(44)
    for branch in skip:
        b.fix(branch)
    done()

    # Run before ClientThink's ordinary processing, matching the engine hook.
    site = CLIENT_THINK + 1
    original = [('LOCAL', 52), ('LOCAL', 444)]
    assert b.old[CLIENT_THINK:site + 2] == [('ENTER', 436), *original]
    b.exports['scope_client_think_hook'] = len(b.c)
    b.c[site:site + 2] = [('CONST', len(b.c)), ('JUMP', None)]
    load(444)
    emit(('ARG', 8))
    call(sync)
    emit('POP', *original)
    jump(site + 2)
    return [site, site + 1]

