"""Capture account logins only inside the stock server-auth result handler."""
ENTITY_BASE, ENTITY_SIZE, CLIENT_POINTER = 34091368, 880, 520
CONNECTED, AUTH_LOGIN = 468, 3624
ACCEPT_HOOK, REJECT_HOOK = 166526, 166777
LOGIN_BYTES = 36


def add_staff_attestation(b):
    emit, load = b.emit, b.local
    accounts = sum(b.h[5:8])
    empty = accounts + 64 * LOGIN_BYTES
    b.h[7] += 64 * LOGIN_BYTES + 4

    def call(fn):
        emit(('CONST', fn), 'CALL')

    def arg(slot, local):
        load(local)
        emit(('ARG', slot))

    def account_address(slot):
        load(slot)
        emit(('CONST', LOGIN_BYTES), 'MULI', ('CONST', accounts), 'ADD')

    update = b.export('staff_auth_update', 28)
    load(36)
    emit(('CONST', 64))
    outside = b.branch('GEU')
    account_address(36)
    emit(('CONST', 0), 'STORE1')
    load(40)
    emit(('CONST', 0))
    cleared = b.branch('EQ')
    # Copy exact accepted identity. Do not strip characters into another login.
    emit(('LOCAL', 20), ('CONST', 0), 'STORE4')
    scan = len(b.c)
    emit(('LOCAL', 24))
    load(40)
    load(20)
    emit('ADD', 'LOAD1', 'STORE4')
    load(24)
    emit(('CONST', 0))
    terminated = b.branch('EQ')
    load(20)
    emit(('CONST', 32))
    malformed = [b.branch('GEU')]
    for value, comparison in ((33, 'LTU'), (126, 'GTU'), (34, 'EQ'), (92, 'EQ')):
        load(24)
        emit(('CONST', value))
        malformed.append(b.branch(comparison))
    emit(('LOCAL', 20))
    load(20)
    emit(('CONST', 1), 'ADD', 'STORE4', ('CONST', scan), 'JUMP')
    b.fix(terminated)
    account_address(36)
    emit(('ARG', 8))
    arg(12, 40)
    emit(('CONST', 33), ('ARG', 16))
    call(69338)  # Stock exact bounded string copy.
    emit('POP')
    for branch in malformed:
        b.fix(branch)
    b.fix(cleared)
    b.fix(outside)
    emit('PUSH', ('LEAVE', 28))

    edits = []
    for site, stock_format, accepted in ((ACCEPT_HOOK, 67789, True), (REJECT_HOOK, 67599, False)):
        original = [('CONST', stock_format), ('ARG', 8)]
        assert b.old[site:site + 2] == original and b.c[site:site + 2] == original
        b.c[site:site + 2] = [('CONST', len(b.c)), ('JUMP', None)]
        arg(8, 40)  # Client index validated by the stock auth handler.
        if accepted:
            emit(('LOCAL', 1664), ('ARG', 12))  # Login from the accepted stock auth reply.
        else:
            emit(('CONST', 0), ('ARG', 12))
        call(update)
        emit('POP', *original, ('CONST', site + 2), 'JUMP')
        edits.extend((site, site + 1))

    b.export('staff_verified_account', 36)
    slot, account, client = 44, 24, 28
    load(slot)
    emit(('CONST', 64))
    unverified = [b.branch('GEU')]
    emit(('LOCAL', account))
    account_address(slot)
    emit('STORE4')
    load(account)
    emit('LOAD1', ('CONST', 0))
    unverified.append(b.branch('EQ'))
    emit(('LOCAL', client))
    load(slot)
    emit(('CONST', ENTITY_SIZE), 'MULI', ('CONST', ENTITY_BASE + CLIENT_POINTER), 'ADD',
         'LOAD4', 'STORE4')
    load(client)
    emit(('CONST', 0))
    unverified.append(b.branch('EQ'))
    load(client)
    emit(('CONST', CONNECTED), 'ADD', 'LOAD4', ('CONST', 2))
    unverified.append(b.branch('NE'))
    # Stock stores the validated login in its 32-byte client field.
    arg(8, account)
    load(client)
    emit(('CONST', AUTH_LOGIN), 'ADD', ('ARG', 12), ('CONST', 31), ('ARG', 16))
    call(69386)
    emit(('CONST', 0))
    unverified.append(b.branch('NE'))
    load(account)
    emit(('LEAVE', 36))
    for branch in unverified:
        b.fix(branch)
    emit(('CONST', empty), ('LEAVE', 36))
    return update, edits
