"""Report public team counts and current scoreboard averages."""

from stats_hooks import CLIENT_POINTER, ENTITY_BASE, ENTITY_SIZE, FORMAT

GAMETYPE = 34090788
MAX_CLIENTS = 34992524
CONNECTED = 468
TEAM = 3096
SCORE = 248


def add_team_advice(b, literal, reply):
    emit, load = b.emit, b.local
    entry = b.export('show_team_advice', 208)
    slot, player, red, blue, red_score, blue_score = range(28, 52, 4)
    client, text = 216, 88

    def call(fn):
        emit(('CONST', fn), 'CALL')

    def say(message):
        literal(message, text)
        emit(('LOCAL', text), ('ARG', 12))
        load(client)
        emit(('ARG', 8))
        call(reply)
        emit('POP')

    def jump(target):
        emit(('CONST', target), 'JUMP')

    def field(offset):
        load(player)
        emit(('CONST', offset), 'ADD', 'LOAD4')

    def add_team(count, total):
        emit(('LOCAL', count))
        load(count)
        emit(('CONST', 1), 'ADD', 'STORE4', ('LOCAL', total))
        load(total)
        field(SCORE)
        emit('ADD', 'STORE4')

    emit(('CONST', GAMETYPE), 'LOAD4', ('CONST', 3))
    non_team = [b.branch('LTI')]
    emit(('CONST', GAMETYPE), 'LOAD4', ('CONST', 9))
    non_team.append(b.branch('EQ'))
    teams = len(b.c)
    emit(('CONST', 0), 'JUMP')
    for branch in non_team:
        b.fix(branch)
    say('Team advice is available in team game modes.')
    emit('PUSH', ('LEAVE', 208))
    b.c[teams] = ('CONST', len(b.c))
    for local in (slot, red, blue, red_score, blue_score):
        emit(('LOCAL', local), ('CONST', 0), 'STORE4')
    loop = len(b.c)
    load(slot)
    emit(('CONST', MAX_CLIENTS), 'LOAD4')
    finished = b.branch('GEI')
    emit(('LOCAL', player))
    load(slot)
    emit(('CONST', ENTITY_SIZE), 'MULI', ('CONST', ENTITY_BASE + CLIENT_POINTER), 'ADD', 'LOAD4', 'STORE4')
    load(player)
    emit(('CONST', 0))
    skip = [b.branch('EQ')]
    field(CONNECTED)
    emit(('CONST', 2))
    skip.append(b.branch('NE'))
    field(TEAM)
    emit(('CONST', 1))
    not_red = b.branch('NE')
    add_team(red, red_score)
    red_done = len(b.c)
    emit(('CONST', 0), 'JUMP')
    b.fix(not_red)
    field(TEAM)
    emit(('CONST', 2))
    skip.append(b.branch('NE'))
    add_team(blue, blue_score)
    b.c[red_done] = ('CONST', len(b.c))
    for branch in skip:
        b.fix(branch)
    emit(('LOCAL', slot))
    load(slot)
    emit(('CONST', 1), 'ADD', 'STORE4')
    jump(loop)
    b.fix(finished)

    for count, total in ((red, red_score), (blue, blue_score)):
        load(count)
        emit(('CONST', 0))
        empty = b.branch('EQ')
        emit(('LOCAL', total))
        load(total)
        load(count)
        emit('DIVI', 'STORE4')
        b.fix(empty)
    literal('Red: %i players, avg score %i | Blue: %i players, avg score %i', text)
    emit(('LOCAL', text), ('ARG', 8))
    for index, local in enumerate((red, red_score, blue, blue_score), 3):
        load(local)
        emit(('ARG', index * 4))
    call(FORMAT)
    emit(('ARG', 12))
    load(client)
    emit(('ARG', 8))
    call(reply)
    emit('POP')
    load(red)
    load(blue)
    red_larger = b.branch('GTI')
    load(red)
    load(blue)
    blue_larger = b.branch('LTI')
    say('Team sizes are even. Average score is from this match.')
    emit('PUSH', ('LEAVE', 208))
    b.fix(red_larger)
    say('Blue has fewer players. Join Blue if you are spectating.')
    emit('PUSH', ('LEAVE', 208))
    b.fix(blue_larger)
    say('Red has fewer players. Join Red if you are spectating.')
    emit('PUSH', ('LEAVE', 208))
    return entry

