"""MinMod command visibility using the stock chat logger and sender formatting."""

G_SAY_TO = 186721
SAY_BROADCAST = 187834
SAY_RETURN = 187909


def add_chat_visibility(b):
    emit, load = b.emit, b.local
    getter = b.getter('sv_hidecmds', 0)
    stock = [('LOCAL', 32), ('CONST', 0)]
    assert b.old[SAY_BROADCAST:SAY_BROADCAST + 2] == stock
    b.exports['chat_visibility_hook'] = len(b.c)
    b.c[SAY_BROADCAST:SAY_BROADCAST + 2] = [('CONST', len(b.c)), ('JUMP', None)]

    def arg(local, slot):
        load(local)
        emit(('ARG', slot))

    def jump(target):
        emit(('CONST', target), 'JUMP')

    # SAY_ALL and SAY_TEAM only. Direct and emote routes remain stock.
    load(436)
    emit(('CONST', 1))
    normal = [b.branch('GTU')]
    emit(('LOCAL', 32))
    load(440)
    emit('STORE4')
    loop = len(b.c)
    load(32)
    emit('LOAD1', ('CONST', 32))
    non_space = b.branch('NE')
    emit(('LOCAL', 32))
    load(32)
    emit(('CONST', 1), 'ADD', 'STORE4')
    jump(loop)
    b.fix(non_space)
    load(32)
    emit('LOAD1', ('CONST', ord('!')))
    other_prefix = b.branch('NE')
    load(32)
    emit(('CONST', 1), 'ADD', 'LOAD1', ('CONST', ord('p')))
    not_pm = [b.branch('NE')]
    load(32)
    emit(('CONST', 2), 'ADD', 'LOAD1', ('CONST', ord('m')))
    private = b.branch('EQ')
    for branch in not_pm:
        b.fix(branch)
    command = len(b.c)
    emit(('CONST', 0), 'JUMP')
    b.fix(other_prefix)
    allowed = []
    for prefix in ('@', '&', '/'):
        load(32)
        emit('LOAD1', ('CONST', ord(prefix)))
        allowed.append(b.branch('EQ'))
    normal.append(len(b.c))
    emit(('CONST', 0), 'JUMP')
    b.c[command] = ('CONST', len(b.c))
    for branch in allowed:
        b.fix(branch)
    emit(('CONST', getter), 'CALL', ('CONST', 2))
    hidden = b.branch('EQ')
    emit(('CONST', getter), 'CALL', ('CONST', 1))
    normal.append(b.branch('NE'))

    b.fix(private)
    # Reuse the stock per-recipient send, including its normal mute checks.
    load(192)
    emit(('CONST', 1))
    raw = b.branch('NE')
    emit(('LOCAL', 400), ('LOCAL', 40), ('ARG', 8), ('CONST', 70241), 'CALL', 'STORE4')
    raw_ready = len(b.c)
    emit(('CONST', 0), 'JUMP')
    b.fix(raw)
    emit(('LOCAL', 400), ('LOCAL', 40), 'STORE4')
    b.c[raw_ready] = ('CONST', len(b.c))
    for local, slot in [(428, 8), (428, 12), (436, 16), (260, 20)]:
        arg(local, slot)
    emit(('LOCAL', 196), ('ARG', 24))
    arg(400, 28)
    emit(('CONST', G_SAY_TO), 'CALL', 'POP')
    b.fix(hidden)
    jump(SAY_RETURN)

    for branch in normal:
        b.fix(branch)
    emit(*stock)
    jump(SAY_BROADCAST + 2)
    return [SAY_BROADCAST, SAY_BROADCAST + 1]

