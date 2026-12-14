"""GP15E server-side restriction for both stock knife attack modes."""
import struct

KNIFE_FIRE = 298842
KNIFE_DISPATCH = 289525


def add_knife_restriction(b):
    assert struct.unpack_from('<i', b.raw, b.h[4] + 4200 + 432) == (12,)
    assert b.old[KNIFE_DISPATCH:KNIFE_DISPATCH + 2] == [('CONST', KNIFE_FIRE), ('CALL', None)]
    assert b.old[298875] == ('CONST', 298272)  # Melee trace.
    assert b.old[298895] == ('CONST', 288061)  # Thrown knife spawn.
    getter = b.getter('sv_disableKnife', 0)
    entry = b.export('restrict_knife_fire', 16)
    b.emit(('CONST', getter), 'CALL', ('CONST', 1))
    stock = b.branch('NE')
    b.emit('PUSH', ('LEAVE', 16))
    b.fix(stock)
    b.local(24)
    b.emit(('ARG', 8), ('CONST', KNIFE_FIRE), 'CALL', ('LEAVE', 16))
    b.c[KNIFE_DISPATCH] = ('CONST', entry)
    return [KNIFE_DISPATCH]

