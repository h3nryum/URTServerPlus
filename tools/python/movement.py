"""Movement switches using the stock stamina mode and server wall-jump counter."""
STAMINA = 34065924
WALL_JUMP_COUNTER = 440
PMOVE_STATE = 35024032


def add_movement(b):
    emit = b.emit
    changed = []
    infinite_walls = b.getter('sv_infiniteWallJumps', 0)

    def hook(site, original):
        assert b.old[site:site + 2] == original
        b.c[site:site + 2] = [('CONST', len(b.c)), ('JUMP', None)]
        changed.extend((site, site + 1))

    def jump(target):
        emit(('CONST', target), 'JUMP')

    def wall_alias_gate():
        emit(('CONST', infinite_walls), 'CALL', ('CONST', 1))
        return b.branch('NE')

    # Keep the stock finite reset rules, including for unsolicited finite
    # settings in FFA, and allow the explicit unlimited mode in any gametype.
    for site, target in ((2855, 2866), (3392, 3420)):
        original = [('CONST', STAMINA), ('LOAD4', None)]
        hook(site, original)
        emit(*original, ('CONST', 3), ('EQ', target), *original)
        jump(site + 2)

    # Leave the configured finite cap alone. While enabled, the server
    # publishes a fresh counter and bypasses the cap at the actual wall check.
    original = [('CONST', PMOVE_STATE), ('LOAD4', None)]
    hook(42872, original)
    finite = wall_alias_gate()
    emit(*original, 'LOAD4', ('CONST', WALL_JUMP_COUNTER), 'ADD', ('CONST', 0), 'STORE4')
    jump(42881)
    b.fix(finite)
    emit(*original)
    jump(42874)

    # A failed wall trace normally writes a lockout count of ten.
    hook(43150, original)
    finite = wall_alias_gate()
    jump(43157)
    b.fix(finite)
    emit(*original)
    jump(43152)
    return changed

