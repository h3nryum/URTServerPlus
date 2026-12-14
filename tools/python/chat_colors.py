"""Player name and message color controls with stock length and formatting checks."""

NAME_CLEANER = 180965
NAME_CALL = 171950
NAME_COLOR_SKIP = 181032
CHAT_BUFFER_READY = 187704


def add_chat_colors(b):
    emit, load = b.emit, b.local
    changed = []

    def call(target):
        emit(('CONST', target), 'CALL')

    def jump(target):
        emit(('CONST', target), 'JUMP')

    def hook(site, original):
        assert b.old[site:site + 2] == original
        b.c[site:site + 2] = [('CONST', len(b.c)), ('JUMP', None)]
        changed.extend((site, site + 1))

    names = b.getter('sv_colourNames', 0)
    chat = b.getter('sv_colourChat', 0)

    original = [('LOCAL', 36), ('LOCAL', 36)]
    hook(NAME_COLOR_SKIP, original)
    # Optional third argument is passed by the only caller below. Let the
    # stock printable-character loop copy the caret and then its digit.
    load(44)
    emit(('CONST', 1), ('EQ', 181040), *original)
    jump(NAME_COLOR_SKIP + 2)

    name_filter = b.export('filter_player_name', 24)

    def clean_name(keep_color):
        load(32)
        emit(('ARG', 8))
        load(36)
        emit(('ARG', 12), ('CONST', keep_color), ('ARG', 16))
        call(NAME_CLEANER)
        emit('POP')

    # First retain the stock all-color / empty-name check.
    clean_name(0)
    load(36)
    emit('LOAD1', ('CONST', 0))
    empty_name = b.branch('EQ')
    call(names)
    emit(('CONST', 1))
    plain_name = b.branch('NE')
    clean_name(1)
    b.fix(empty_name)
    b.fix(plain_name)
    emit('PUSH', ('LEAVE', 24))
    assert b.old[NAME_CALL:NAME_CALL + 2] == [('CONST', NAME_CLEANER), ('CALL', None)]
    b.c[NAME_CALL] = ('CONST', name_filter)
    changed.append(NAME_CALL)

    filter_chat = b.export('filter_chat_colors', 24)
    call(chat)
    emit(('CONST', 1))
    keep_chat = b.branch('EQ')
    emit(('LOCAL', 12))
    load(32)
    emit('STORE4', ('LOCAL', 16))
    load(32)
    emit('STORE4')
    top = len(b.c)
    emit(('LOCAL', 20))
    load(12)
    emit('LOAD1', 'STORE4')
    load(20)
    emit(('CONST', 0))
    end = b.branch('EQ')
    load(20)
    emit(('CONST', 94))
    regular = [b.branch('NE')]
    for value, op in ((48, 'LTU'), (57, 'GTU')):
        load(12)
        emit(('CONST', 1), 'ADD', 'LOAD1', ('CONST', value))
        regular.append(b.branch(op))
    emit(('LOCAL', 12))
    load(12)
    emit(('CONST', 2), 'ADD', 'STORE4')
    jump(top)
    for branch in regular:
        b.fix(branch)
    load(16)
    load(20)
    emit('STORE1')
    for pointer in (12, 16):
        emit(('LOCAL', pointer))
        load(pointer)
        emit(('CONST', 1), 'ADD', 'STORE4')
    jump(top)
    b.fix(end)
    load(16)
    emit(('CONST', 0), 'STORE1')
    b.fix(keep_chat)
    emit('PUSH', ('LEAVE', 24))

    original = [('LOCAL', 428), ('LOAD4', None)]
    hook(CHAT_BUFFER_READY, original)
    # G_Say already made the bounded copy into its local message buffer.
    emit(('LOCAL', 40), ('ARG', 8))
    call(filter_chat)
    emit('POP', *original)
    jump(CHAT_BUFFER_READY + 2)
    return changed

