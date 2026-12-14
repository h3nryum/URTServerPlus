"""Read the local moderation snapshot before the stock connection completes."""
import struct

RECORD = 44
CHUNK = RECORD * 128
FS_OPEN, FS_READ, FS_CLOSE = -11, -12, -14
REAL_TIME, COMPARE = -42, 69386


def add_ban_gate(b, literal):
    emit, load = b.emit, b.local
    message = sum(b.h[5:8])
    b.h[7] += 96
    required = b.getter('sv_requireBanSnapshot', 0)

    def call(target):
        emit(('CONST', target), 'CALL')

    def arg(slot, local):
        load(local)
        emit(('ARG', slot))

    def address(slot, local):
        emit(('LOCAL', local), ('ARG', slot))

    def constant(slot, value):
        emit(('CONST', value), ('ARG', slot))

    def assign(local, value):
        emit(('LOCAL', local), ('CONST', value), 'STORE4')

    def update(local, value):
        emit(('LOCAL', local))
        load(local)
        emit(('CONST', value), 'ADD', 'STORE4')

    def read(pointer, offset):
        load(pointer)
        if offset:
            emit(('CONST', offset), 'ADD')
        emit('LOAD1')

    def jump(site):
        emit(('CONST', site), 'JUMP')

    valid = b.export('validate_ban_guid', 32)
    assign(24, 0)
    loop = len(b.c)
    emit(('LOCAL', 28))
    load(40)
    load(24)
    emit('ADD', 'LOAD1', 'STORE4')
    load(28)
    emit(('CONST', ord('0')))
    outside = b.branch('LTU')
    load(28)
    emit(('CONST', ord('9')))
    digit = b.branch('LEU')
    b.fix(outside)
    load(28)
    emit(('CONST', 32), 'BOR', ('CONST', ord('a')))
    invalid = [b.branch('LTU')]
    load(28)
    emit(('CONST', 32), 'BOR', ('CONST', ord('f')))
    invalid.append(b.branch('GTU'))
    b.fix(digit)
    update(24, 1)
    load(24)
    emit(('CONST', 32), ('LTI', loop))
    read(40, 32)
    emit(('CONST', 0))
    invalid.append(b.branch('NE'))
    emit(('CONST', 1), ('LEAVE', 32))
    for branch in invalid:
        b.fix(branch)
    emit(('CONST', 0), ('LEAVE', 32))

    frame = 160 + CHUNK
    check = b.export('check_local_ban', frame)
    guid = frame + 8
    required_local, handle, remaining, length = 24, 28, 32, 36
    now, position, expiry, digit_value, result = 40, 44, 48, 52, 56
    file_name, qtime, data = 64, 100, 160
    emit(('LOCAL', required_local))
    call(required)
    emit('STORE4')
    arg(8, guid)
    call(valid)
    emit(('CONST', 1))
    format_ok = b.branch('EQ')
    load(required_local)
    emit(('CONST', 0))
    allow_unidentified = b.branch('EQ')
    emit(('CONST', 3), ('LEAVE', frame))
    b.fix(allow_unidentified)
    emit(('CONST', 0), ('LEAVE', frame))
    b.fix(format_ok)
    assign(handle, 0)
    literal('urt_profiles/active-bans.cfg', file_name)
    address(8, file_name)
    address(12, handle)
    constant(16, 0)
    emit(('LOCAL', remaining))
    call(FS_OPEN)
    emit('STORE4')
    load(handle)
    emit(('CONST', 0))
    opened = b.branch('NE')
    load(required_local)
    emit(('CONST', 0))
    optional = b.branch('EQ')
    emit(('CONST', 2), ('LEAVE', frame))
    b.fix(optional)
    emit(('CONST', 0), ('LEAVE', frame))
    b.fix(opened)
    assign(result, 2)
    load(remaining)
    emit(('CONST', 0))
    invalid_file = [b.branch('LTI')]
    load(remaining)
    emit(('CONST', RECORD), 'MODI', ('CONST', 0))
    invalid_file.append(b.branch('NE'))
    address(8, qtime)
    emit(('LOCAL', now))
    call(REAL_TIME)
    emit('STORE4')
    load(now)
    emit(('CONST', 0))
    invalid_file.append(b.branch('LEI'))

    chunk_loop = len(b.c)
    load(remaining)
    emit(('CONST', 0))
    done = b.branch('EQ')
    emit(('LOCAL', length))
    load(remaining)
    emit('STORE4')
    load(length)
    emit(('CONST', CHUNK))
    size_ok = b.branch('LEI')
    assign(length, CHUNK)
    b.fix(size_ok)
    address(8, data)
    arg(12, length)
    arg(16, handle)
    call(FS_READ)
    emit('POP', ('LOCAL', remaining))
    load(remaining)
    load(length)
    emit('SUB', 'STORE4', ('LOCAL', position), ('LOCAL', data), 'STORE4')

    record_loop = len(b.c)
    arg(8, guid)
    arg(12, position)
    constant(16, 32)
    call(COMPARE)
    emit(('CONST', 0))
    different = b.branch('NE')
    read(position, 32)
    emit(('CONST', ord(' ')))
    invalid_file.append(b.branch('NE'))
    read(position, 43)
    emit(('CONST', 10))
    invalid_file.append(b.branch('NE'))
    assign(expiry, 0)
    for offset in range(33, 43):
        emit(('LOCAL', digit_value))
        read(position, offset)
        emit(('CONST', ord('0')), 'SUB', 'STORE4')
        load(digit_value)
        emit(('CONST', 9))
        invalid_file.append(b.branch('GTU'))
        load(expiry)
        emit(('CONST', 214748364))
        invalid_file.append(b.branch('GTU'))
        emit(('LOCAL', expiry))
        load(expiry)
        emit(('CONST', 10), 'MULI')
        load(digit_value)
        emit('ADD', 'STORE4')
    load(expiry)
    emit(('CONST', 0))
    invalid_file.append(b.branch('LTI'))
    load(expiry)
    emit(('CONST', 0))
    permanent = b.branch('EQ')
    load(expiry)
    load(now)
    expired = b.branch('LEI')
    b.fix(permanent)
    assign(result, 1)
    banned = len(b.c)
    emit(('CONST', 0), 'JUMP')
    b.fix(expired)
    b.fix(different)
    update(position, RECORD)
    load(position)
    emit(('LOCAL', data))
    load(length)
    emit('ADD', ('LTI', record_loop))
    jump(chunk_loop)
    b.fix(done)
    assign(result, 0)
    close = len(b.c)
    for branch in invalid_file:
        b.fix(branch)
    b.c[banned] = ('CONST', close)
    arg(8, handle)
    call(FS_CLOSE)
    emit('POP')
    load(result)
    emit(('LEAVE', frame))

    rejection = b.export('local_ban_rejection', 24)
    emit(('LOCAL', 20))
    arg(8, 32)
    call(check)
    emit('STORE4')
    for status, text in (
        (1, 'This game profile is banned.'),
        (2, 'The local ban snapshot is unavailable. Try again shortly.'),
        (3, 'A valid UrT game profile ID is required.'),
    ):
        load(20)
        emit(('CONST', status))
        different = b.branch('NE')
        payload = text.encode('ascii') + b'\x00'
        payload += bytes(-len(payload) % 4)
        for index in range(0, len(payload), 4):
            word = struct.unpack_from('<i', payload, index)[0]
            emit(('CONST', message + index), ('CONST', word), 'STORE4')
        emit(('CONST', message), ('LEAVE', 24))
        b.fix(different)
    emit(('CONST', 0), ('LEAVE', 24))
    return rejection
