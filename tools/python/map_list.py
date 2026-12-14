"""Read the configured map cycle with the same tokenizer as stock gameplay."""

FS_OPEN, FS_READ, FS_CLOSE = -11, -12, -14
MAP_CYCLE_CVAR_STRING = 34077472
COM_PARSE = 68151
PAGE_SIZE = 6
FILE_LIMIT = 8192


def add_map_list(b, literal, reply, clean):
    emit, load = b.emit, b.local
    frame = 224
    client, command = frame + 8, frame + 12
    cursor, page, handle, length, index, depth, token = range(28, 56, 4)
    first, last = 56, 60
    text, name = 64, 160
    cache = sum(b.h[5:8])
    b.h[7] += FILE_LIMIT

    def call(fn):
        emit(('CONST', fn), 'CALL')

    def arg(slot, offset):
        load(offset)
        emit(('ARG', slot))

    def address(slot, offset):
        emit(('LOCAL', offset), ('ARG', slot))

    def constant(slot, value):
        emit(('CONST', value), ('ARG', slot))

    def store(offset, value):
        emit(('LOCAL', offset), ('CONST', value), 'STORE4')

    def step(offset, value):
        emit(('LOCAL', offset))
        load(offset)
        emit(('CONST', value), 'ADD', 'STORE4')

    def jump(target):
        emit(('CONST', target), 'JUMP')

    def done():
        emit('PUSH', ('LEAVE', frame))

    def say(message):
        literal(message, text)
        arg(8, client)
        address(12, text)
        call(reply)
        emit('POP')

    def formatted(message, fields):
        literal(message, text)
        address(8, text)
        for slot, (offset, pointer) in enumerate(fields, 3):
            (address if pointer else arg)(slot * 4, offset)
        call(70458)
        emit(('ARG', 12))
        arg(8, client)
        call(reply)
        emit('POP')

    entry = b.export('show_map_list', frame)
    # The dispatcher accepts only the exact command or a space-delimited page.
    emit(('LOCAL', cursor))
    load(command)
    emit(('CONST', 5), 'ADD', 'STORE4')
    spaces = len(b.c)
    load(cursor)
    emit('LOAD1', ('CONST', 32))
    after_spaces = b.branch('NE')
    step(cursor, 1)
    jump(spaces)
    b.fix(after_spaces)
    store(page, 1)
    load(cursor)
    emit('LOAD1', ('CONST', 0))
    default_page = b.branch('EQ')
    store(page, 0)
    digit = len(b.c)
    emit(('LOCAL', token))
    load(cursor)
    emit('LOAD1', 'STORE4')
    load(token)
    emit(('CONST', ord('0')))
    nondigit = [b.branch('LTU')]
    load(token)
    emit(('CONST', ord('9')))
    nondigit.append(b.branch('GTU'))
    emit(('LOCAL', page))
    load(page)
    emit(('CONST', 10), 'MULI')
    load(token)
    emit('ADD', ('CONST', ord('0')), 'SUB', 'STORE4')
    load(page)
    emit(('CONST', 999))
    invalid = [b.branch('GTI')]
    step(cursor, 1)
    jump(digit)
    for branch in nondigit:
        b.fix(branch)
    trailing = len(b.c)
    load(cursor)
    emit('LOAD1', ('CONST', 32))
    trailing_end = b.branch('NE')
    step(cursor, 1)
    jump(trailing)
    b.fix(trailing_end)
    load(cursor)
    emit('LOAD1', ('CONST', 0))
    invalid.append(b.branch('NE'))
    load(page)
    emit(('CONST', 0))
    invalid.append(b.branch('EQ'))
    valid = len(b.c)
    emit(('CONST', 0), 'JUMP')
    for branch in invalid:
        b.fix(branch)
    say('Usage: !maps [page from 1 to 999]')
    done()
    b.fix(default_page)
    b.c[valid] = ('CONST', len(b.c))

    emit(('CONST', cache), 'LOAD1', ('CONST', 0))
    have_cycle = b.branch('NE')
    say('The configured map cycle is empty or unavailable.')
    done()
    b.fix(have_cycle)
    store(cursor, cache)
    store(index, 0)
    store(depth, 0)
    emit(('LOCAL', last))
    load(page)
    emit(('CONST', PAGE_SIZE), 'MULI', 'STORE4', ('LOCAL', first))
    load(last)
    emit(('CONST', PAGE_SIZE - 1), 'SUB', 'STORE4')

    scan = len(b.c)
    address(8, cursor)
    emit(('LOCAL', token))
    call(COM_PARSE)
    emit('STORE4')
    load(token)
    emit(('CONST', 0))
    eof = [b.branch('EQ')]
    load(token)
    emit('LOAD1', ('CONST', 0))
    eof.append(b.branch('EQ'))
    load(token)
    emit('LOAD1', ('CONST', ord('{')))
    other = b.branch('NE')
    step(depth, 1)
    jump(scan)
    b.fix(other)
    load(token)
    emit('LOAD1', ('CONST', ord('}')))
    not_close = b.branch('NE')
    load(depth)
    emit(('CONST', 0))
    emit(('LEI', scan))
    step(depth, -1)
    jump(scan)
    b.fix(not_close)
    load(depth)
    emit(('CONST', 0), ('NE', scan))
    step(index, 1)
    load(index)
    load(first)
    emit(('LTI', scan))
    load(index)
    load(last)
    more = b.branch('GTI')
    load(index)
    load(first)
    no_heading = b.branch('NE')
    formatted('Map rotation, page %i:', [(page, False)])
    b.fix(no_heading)
    arg(8, token)
    address(12, name)
    constant(16, 56)
    call(clean)
    emit('POP')
    formatted('%i. %s', [(index, False), (name, True)])
    jump(scan)

    b.fix(more)
    step(page, 1)
    formatted('Next page: !maps %i', [(page, False)])
    done()
    for branch in eof:
        b.fix(branch)
    load(index)
    load(first)
    showed = b.branch('GEI')
    say('No maps on that page.')
    b.fix(showed)
    done()
    init_site = 30
    assert b.old[init_site:32] == [('CONST', 322498), ('CALL', None)]
    assert b.c[init_site] == b.old[init_site]
    init_frame = 384
    init = b.export('cache_map_list_on_init', init_frame)
    for slot in (8, 12, 16):
        arg(slot, init_frame + slot)
    call(322498)
    emit('POP', ('CONST', cache), ('CONST', 0), 'STORE1')
    constant(8, MAP_CYCLE_CVAR_STRING)
    address(12, handle)
    constant(16, 0)
    emit(('LOCAL', length))
    call(FS_OPEN)
    emit('STORE4')
    load(handle)
    emit(('CONST', 0))
    no_file = b.branch('EQ')
    load(length)
    emit(('CONST', 0))
    bad_file = [b.branch('LEI')]
    load(length)
    emit(('CONST', FILE_LIMIT))
    bad_file.append(b.branch('GEI'))
    constant(8, cache)
    arg(12, length)
    arg(16, handle)
    call(FS_READ)
    emit('POP', ('CONST', cache))
    load(length)
    emit('ADD', ('CONST', 0), 'STORE1')
    for branch in bad_file:
        b.fix(branch)
    arg(8, handle)
    call(FS_CLOSE)
    emit('POP')
    b.fix(no_file)
    literal('urt_mapCycleCacheText', 48)
    literal('urt_mapCycleCacheFile', 76)
    emit(('CONST', cache), 'LOAD1', ('CONST', 0))
    publish = b.branch('NE')
    # A fast restart clears VM memory while the listen client keeps its
    # pure file list. Restore only the same cycle from this process.
    load(init_frame + 16)
    emit(('CONST', 0))
    clear_backup = b.branch('EQ')
    address(8, 76)
    address(12, 112)
    constant(16, 256)
    call(-8)  # trap_Cvar_VariableStringBuffer
    emit('POP')
    address(8, 112)
    constant(12, MAP_CYCLE_CVAR_STRING)
    constant(16, 256)
    call(69386)  # Q_stricmpn
    emit(('CONST', 0))
    changed_cycle = b.branch('NE')
    address(8, 48)
    constant(12, cache)
    constant(16, FILE_LIMIT)
    call(-8)
    emit('POP', 'PUSH', ('LEAVE', init_frame))
    b.fix(changed_cycle)
    emit('PUSH', ('LEAVE', init_frame))
    b.fix(publish)
    b.fix(clear_backup)
    address(8, 48)
    constant(12, cache)
    call(-6)  # trap_Cvar_Set (unarchived, local to this engine process).
    emit('POP')
    address(8, 76)
    constant(12, MAP_CYCLE_CVAR_STRING)
    call(-6)
    emit('POP', 'PUSH', ('LEAVE', init_frame))
    b.c[init_site] = ('CONST', init)
    return entry, init_site
