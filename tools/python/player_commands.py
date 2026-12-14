"""Read-only player chat commands routed before ordinary chat broadcast."""
import struct

G_SAY = 187381
SAY_CALL = 189339
ENTITY_BASE = 34091368
ENTITY_SIZE = 880
MAX_CLIENTS = 34992524
CVAR_STRING = -8
SEND_COMMAND = -18
FORMAT = 70458
Q_STRICMPN = 69386


def add_player_commands(b):
    emit, load = b.emit, b.local

    def call(target):
        emit(('CONST', target), 'CALL')

    def arg(local, slot):
        load(local)
        emit(('ARG', slot))

    def literal(text, local):
        payload = text.encode('ascii') + bytes(1)
        payload += bytes(-len(payload) % 4)
        for offset in range(0, len(payload), 4):
            word = struct.unpack_from('<i', payload, offset)[0]
            emit(('LOCAL', local + offset), ('CONST', word), 'STORE4')

    def local_arg(local, slot):
        emit(('LOCAL', local), ('ARG', slot))

    def cvar(pointer, destination, limit):
        emit(('CONST', pointer), ('ARG', 8))
        local_arg(destination, 12)
        emit(('CONST', limit), ('ARG', 16))
        call(CVAR_STRING)
        emit('POP')

    def jump(target):
        emit(('CONST', target), 'JUMP')

    def send(client_local, command_local):
        arg(client_local, 8)
        local_arg(command_local, 12)
        call(reply)
        emit('POP')

    def end(frame):
        emit('PUSH', ('LEAVE', frame))

    # Copy a printable name or map token and remove console delimiters.
    clean = b.export('clean_player_command_text', 32)
    top = len(b.c)
    load(48)
    emit(('CONST', 1))
    stop = [b.branch('LEI')]
    emit(('LOCAL', 24))
    load(40)
    emit('LOAD1', 'STORE4')
    load(24)
    emit(('CONST', 0))
    stop.append(b.branch('EQ'))
    discard = []
    for value, op in ((32, 'LTU'), (126, 'GTU'), (34, 'EQ'), (92, 'EQ')):
        load(24)
        emit(('CONST', value))
        discard.append(b.branch(op))
    load(44)
    load(24)
    emit('STORE1')
    for offset, op in ((44, 'ADD'), (48, 'SUB')):
        emit(('LOCAL', offset))
        load(offset)
        emit(('CONST', 1), op, 'STORE4')
    for branch in discard:
        b.fix(branch)
    emit(('LOCAL', 40))
    load(40)
    emit(('CONST', 1), 'ADD', 'STORE4')
    jump(top)
    for branch in stop:
        b.fix(branch)
    load(44)
    emit(('CONST', 0), 'STORE1')
    end(32)

    # Keep the service label configurable independently of the command names.
    reply = b.export('send_player_reply', 144)
    literal('sv_chatName', 24)
    local_arg(24, 8)
    local_arg(40, 12)
    emit(('CONST', 28), ('ARG', 16))
    call(CVAR_STRING)
    emit('POP')
    local_arg(40, 8)
    local_arg(68, 12)
    emit(('CONST', 25), ('ARG', 16))
    call(clean)
    emit('POP', ('LOCAL', 68), 'LOAD1', ('CONST', 0))
    named_reply = b.branch('NE')
    literal('UrT', 68)
    b.fix(named_reply)
    literal('chat "^5[%s]^7 %s"', 96)
    local_arg(96, 8)
    local_arg(68, 12)
    arg(156, 16)
    call(FORMAT)
    emit(('ARG', 12))
    arg(152, 8)
    call(SEND_COMMAND)
    emit('POP')
    end(144)

    from profile_bridge import add_profile_bridge
    profile_request, profile_edits = add_profile_bridge(b, clean, reply, literal)

    nextmap = b.export('show_next_map', 232)
    # g_nextmap is the live override. A blank value falls back to g_nextCycleMap.
    cvar(38695, 48, 64)
    emit(('LOCAL', 48), 'LOAD1', ('CONST', 0))
    override = b.branch('NE')
    cvar(34736, 48, 64)
    b.fix(override)
    local_arg(48, 8)
    local_arg(112, 12)
    emit(('CONST', 64), ('ARG', 16))
    call(clean)
    emit('POP', ('LOCAL', 112), 'LOAD1', ('CONST', 0))
    named = b.branch('NE')
    literal('No next map is set.', 176)
    send(240, 176)
    end(232)
    b.fix(named)
    literal('Next map: %s', 176)
    local_arg(176, 8)
    local_arg(112, 12)
    call(FORMAT)
    emit(('ARG', 12))
    arg(240, 8)
    call(reply)
    emit('POP')
    end(232)

    from map_list import add_map_list
    maps, map_init_edit = add_map_list(b, literal, reply, clean)

    players = b.export('show_players', 216)
    literal('Players (server slots):', 48)
    send(224, 48)
    literal('%s%02i %s  ', 80)
    literal('%s', 92)
    emit(('LOCAL', 104), ('CONST', 0), 'STORE1',
         ('LOCAL', 28), ('CONST', 0), 'STORE4',
         ('LOCAL', 32), ('CONST', 0), 'STORE4')
    loop = len(b.c)
    load(28)
    emit(('CONST', MAX_CLIENTS), 'LOAD4')
    finished = b.branch('GEI')
    emit(('LOCAL', 36))
    load(28)
    emit(('CONST', ENTITY_SIZE), 'MULI', ('CONST', ENTITY_BASE), 'ADD', 'STORE4')
    load(36)
    emit(('CONST', 532), 'ADD', 'LOAD4', ('CONST', 0))
    skip = [b.branch('EQ')]
    emit(('LOCAL', 40))
    load(36)
    emit(('CONST', 520), 'ADD', 'LOAD4', 'STORE4')
    load(40)
    emit(('CONST', 0))
    skip.append(b.branch('EQ'))
    load(40)
    emit(('CONST', 504), 'ADD', ('ARG', 8))
    local_arg(196, 12)
    emit(('CONST', 20), ('ARG', 16))
    call(clean)
    emit('POP')
    local_arg(80, 8)
    local_arg(104, 12)
    arg(28, 16)
    local_arg(196, 20)
    call(FORMAT)
    local_arg(104, 8)
    emit(('ARG', 12), ('CONST', 92), ('ARG', 16))
    call(69338)  # Stock bounded copy.
    emit('POP', ('LOCAL', 32))
    load(32)
    emit(('CONST', 1), 'ADD', 'STORE4')
    load(32)
    emit(('CONST', 3))
    partial = b.branch('NE')
    local_arg(92, 8)
    local_arg(104, 12)
    call(FORMAT)
    emit(('ARG', 12))
    arg(224, 8)
    call(reply)
    emit('POP', ('LOCAL', 104), ('CONST', 0), 'STORE1', ('LOCAL', 32), ('CONST', 0), 'STORE4')
    b.fix(partial)
    for branch in skip:
        b.fix(branch)
    emit(('LOCAL', 28))
    load(28)
    emit(('CONST', 1), 'ADD', 'STORE4')
    jump(loop)
    b.fix(finished)
    load(32)
    emit(('CONST', 0))
    no_partial = b.branch('EQ')
    local_arg(92, 8)
    local_arg(104, 12)
    call(FORMAT)
    emit(('ARG', 12))
    arg(224, 8)
    call(reply)
    emit('POP')
    b.fix(no_partial)
    end(216)

    VERSION = 'URTServerPlus built-in commands, build 1'
    version = b.export('show_command_version', 160)
    emit(('LOCAL', 24))
    call(-3)  # Engine milliseconds since startup.
    emit(('CONST', 1000), 'DIVU', 'STORE4')
    literal(f'{VERSION}. Engine uptime: %ih %02im.', 48)
    local_arg(48, 8)
    load(24)
    emit(('CONST', 3600), 'DIVI', ('ARG', 12))
    load(24)
    emit(('CONST', 60), 'DIVI', ('CONST', 60), 'MODI', ('ARG', 16))
    call(FORMAT)
    emit(('ARG', 12))
    arg(168, 8)
    call(reply)
    emit('POP')
    end(160)

    rules = b.export('show_configured_rules', 376)
    literal('g_rules', 40)
    local_arg(40, 8)
    local_arg(48, 12)
    emit(('CONST', 136), ('ARG', 16))
    call(CVAR_STRING)
    emit('POP')
    local_arg(48, 8)
    local_arg(184, 12)
    emit(('CONST', 136), ('ARG', 16))
    call(clean)
    emit('POP', ('LOCAL', 184), 'LOAD1', ('CONST', 0))
    configured = b.branch('NE')
    literal('No rules configured.', 320)
    send(384, 320)
    end(376)
    b.fix(configured)
    literal('Rules: %s', 320)
    local_arg(320, 8)
    local_arg(184, 12)
    call(FORMAT)
    emit(('ARG', 12))
    arg(384, 8)
    call(reply)
    emit('POP')
    end(376)

    from time_command import add_time_command
    from team_advice import add_team_advice
    time = add_time_command(b, literal, reply)
    advice = add_team_advice(b, literal, reply)

    pa_version = b.export('show_team_command_version', 104)
    literal('URTServerPlus PowerAdminUrT-compatible commands, build 1.', 32)
    send(112, 32)
    end(104)

    teams_default = b.getter('sv_teamsDefault', 0)
    teams = b.export('show_team_skill', 128)
    arg(140, 8)
    literal('!teams', 48)
    local_arg(48, 12)
    emit(('CONST', 7), ('ARG', 16))
    call(Q_STRICMPN)
    emit(('CONST', 0))
    explicit = b.branch('NE')
    emit(('LOCAL', 24))
    call(teams_default)
    emit(('CONST', 1))
    history_by_default = b.branch('EQ')
    emit('POP', ('LOCAL', 24), ('CONST', 8), 'STORE4')
    now_default = len(b.c)
    emit(('CONST', 0), 'JUMP')
    b.fix(history_by_default)
    emit('POP', ('LOCAL', 24), ('CONST', 9), 'STORE4')
    all_default = len(b.c)
    emit(('CONST', 0), 'JUMP')
    b.fix(explicit)
    matched = []
    for command, op in (('!teams now', 8), ('!teams all', 9)):
        literal(command, 48)
        arg(140, 8)
        local_arg(48, 12)
        emit(('CONST', len(command) + 1), ('ARG', 16))
        call(Q_STRICMPN)
        emit(('CONST', 0))
        mismatch = b.branch('NE')
        emit(('LOCAL', 24), ('CONST', op), 'STORE4')
        matched.append(len(b.c))
        emit(('CONST', 0), 'JUMP')
        b.fix(mismatch)
    literal('Usage: !teams [now|all]', 48)
    send(136, 48)
    end(128)
    for index in (now_default, all_default, *matched):
        b.c[index] = ('CONST', len(b.c))
    arg(136, 8)
    arg(24, 12)
    arg(140, 16)
    call(profile_request)
    emit('POP')
    end(128)

    # The first argument is a complete command token. Additional arguments
    # are accepted only for help below; other commands use exact matching.
    help_lines = {
        '!help': 'Usage: !help [command] or !help 0',
        '!h': 'Usage: !h [command] or !h 0',
        '!players': '!players lists connected player slots.',
        '!next': '!next shows the next map without changing maps.',
        '!nextmap': '!nextmap shows the next map without changing maps.',
        '!maps': 'Usage: !maps [page]. Lists the configured map cycle.',
        '!urt': '!urt shows the URTServerPlus command build and engine uptime.',
        '!rules': '!rules shows the configured server rules.',
        '!r': '!r shows the configured server rules.',
        '!teams': 'Usage: !teams [now|all]. Shows current or historical team strength.',
        '!time': 'Usage: !time [local|UTC|offset]. Example: !time -7',
        '!paadvise': '!paadvise [all]. Team counts or historical skill advice.',
        '!advise': '!advise is an alias for !paadvise.',
        '!paversion': '!paversion shows the team command build.',
        '!paver': '!paver is an alias for !paversion.',
        '!register': '!register saves your local player profile.',
        '!regtest': '!regtest shows your local role.',
        '!seen': 'Usage: !seen <player name>',
        '!stats': 'Usage: !stats [player name]',
        '!urtstats': 'Usage: !urtstats [player name]',
        '!spree': 'Usage: !spree [player name]',
        '!forgive': '!forgive <name> clears your tracked team damage from a player.',
        '!f': '!f <name> forgives one player.',
        '!forgiveall': '!forgiveall clears all of your tracked team damage.',
        '!fa': '!fa forgives all of your attackers.',
        '!forgivelist': '!forgivelist [page] shows active team damage. * means grudged.',
        '!fl': '!fl [page] lists team damage.',
        '!forgiveprev': '!forgiveprev forgives your most recent active team killer.',
        '!fp': '!fp forgives the last active team killer.',
        '!grudge': '!grudge <name> keeps an entry from expiring.',
        '!warn': 'Staff: !warn <slot or name> <reason>.',
        '!clear': 'Staff: !clear <slot or player name>.',
        '!kick': 'Staff: !kick <slot or name> [reason].',
        '!tempban': 'Staff: !tempban <player> <duration> [reason].',
        '!tb': 'Alias for !tempban. Use durations like 20m or 2h.',
        '!ban': 'Staff: !ban <player> [reason].',
        '!b': 'Alias for the permanent !ban command.',
        '!setrole': 'Owner: !setrole <UrT login> <admin|staff|player>.',
        '!rolelist': 'Owner: !rolelist [page] shows account grants.',
        '!banall': '!banall <term> [| reason]. Review pages, then !banconfirm.',
        '!ball': '!ball is an alias for !banall.',
        '!banconfirm': '!banconfirm <code> applies the reviewed bulk ban.',
        '!bancancel': '!bancancel discards your bulk-ban preview.',
        '!unban': '!unban <name or profile> [| reason] lifts an active ban.',
        '!banlist': '!banlist [page] lists active bans.',
        '!balance': 'Staff: !balance evens teams with as few moves as possible.',
        '!shuffle': 'Staff: !shuffle reseeds teams from historical ratings.',
        '!autoshuffle': 'Staff: !autoshuffle [on|off] shows or sets automatic shuffle.',
        '!pabalance': 'Alias for !balance.',
        '!paskuffle': 'Alias for !shuffle.',
        '!paautoskuffle': 'Alias for !autoshuffle.',
        '!unshuffle': 'Staff: !unshuffle restores the most recent shuffle.',
        '!paunskuffle': 'Alias for !unshuffle.',
        '!force': 'Staff: !force all free releases team and spectator locks.',
        '!paforce': 'Alias for !force all free.',
        '!ident': 'Staff: !ident <slot or name> shows connection identity privately.',
        '!paident': 'Alias for !ident.',
        '!autoforgive': '!autoforgive [on|off|default] sets your TK preference.',
        '!setupadmin': '!setupadmin claims the first superuser from the server computer.',
    }
    help_reply = b.export('show_command_help', 192)
    for alias in ('!help ', '!h '):
        literal(alias, 32)
        arg(204, 8)
        local_arg(32, 12)
        emit(('CONST', len(alias)), ('ARG', 16))
        call(Q_STRICMPN)
        emit(('CONST', 0))
        no_arg = b.branch('NE')
        emit(('LOCAL', 204))
        load(204)
        emit(('CONST', len(alias)), 'ADD', 'STORE4')
        has_arg = len(b.c)
        emit(('CONST', 0), 'JUMP')
        b.fix(no_arg)
        if alias == '!help ':
            first_alias = has_arg
        else:
            b.c[first_alias] = ('CONST', len(b.c))
            b.c[has_arg] = ('CONST', len(b.c))

    trim = len(b.c)
    load(204)
    emit('LOAD1', ('CONST', 32))
    token = b.branch('NE')
    emit(('LOCAL', 204))
    load(204)
    emit(('CONST', 1), 'ADD', 'STORE4')
    jump(trim)
    b.fix(token)
    help_list = []
    for word in ('!help', '!h', '0', 'guest', ''):
        literal(word, 32)
        arg(204, 8)
        local_arg(32, 12)
        emit(('CONST', len(word) + 1), ('ARG', 16))
        call(Q_STRICMPN)
        emit(('CONST', 0))
        help_list.append(b.branch('EQ'))

    for word, usage in help_lines.items():
        matches = []
        for lookup in (word, word[1:]):
            literal(lookup, 32)
            arg(204, 8)
            local_arg(32, 12)
            emit(('CONST', len(lookup) + 1), ('ARG', 16))
            call(Q_STRICMPN)
            emit(('CONST', 0))
            matches.append(b.branch('EQ'))
        next_help = len(b.c)
        emit(('CONST', 0), 'JUMP')
        for match in matches:
            b.fix(match)
        literal(f'{usage}', 48)
        send(200, 48)
        end(192)
        b.c[next_help] = ('CONST', len(b.c))

    literal('No matching command or public level. Use !help 0.', 48)
    send(200, 48)
    end(192)
    for branch in help_list:
        b.fix(branch)
    literal('Commands: !help, !players, !nextmap, !maps, !urt, !rules, !time, !teams, !paadvise, !paversion', 48)
    send(200, 48)
    literal('Profiles and stats: !register, !regtest, !seen, !stats, !urtstats, !spree, !setupadmin', 48)
    send(200, 48)
    literal('Team damage: !forgive, !forgiveall, !forgivelist, !forgiveprev', 48)
    send(200, 48)
    literal('Staff: !warn, !clear, !kick, !tempban, !ban | Owner: !setrole', 48)
    send(200, 48)
    literal('Team damage options: !grudge, !autoforgive', 48)
    send(200,48)
    literal('Ban management: !banall, !banconfirm, !bancancel, !unban, !banlist', 48)
    send(200, 48)
    literal('Team controls: !balance, !shuffle, !autoshuffle', 48)
    send(200, 48)
    literal('Team admin: !unshuffle, !force all free, !ident', 48)
    send(200, 48)
    end(192)

    urtstats_enabled = b.getter('sv_urtstats', 1)
    entry = b.export('dispatch_player_chat_command', 144)
    # Match only global and team chat messages. Unrecognized text flows to G_Say.
    load(160)
    emit(('CONST', 1))
    stock = [b.branch('GTU')]
    emit(('LOCAL', 20))
    load(164)
    emit('STORE4')
    whitespace = len(b.c)
    load(20)
    emit('LOAD1', ('CONST', 32))
    command = b.branch('NE')
    emit(('LOCAL', 20))
    load(20)
    emit(('CONST', 1), 'ADD', 'STORE4')
    jump(whitespace)
    b.fix(command)
    load(20)
    emit('LOAD1', ('CONST', ord('!')))
    stock.append(b.branch('NE'))
    words = (
        ('!help', help_reply, None), ('!h', help_reply, None),
        ('!help ', help_reply, 6), ('!h ', help_reply, 3),
        ('!players', players, None), ('!next', nextmap, None), ('!nextmap', nextmap, None),
        ('!maps', maps, None), ('!maps ', maps, 6),
        ('!urt', version, None), ('!rules', rules, None), ('!r', rules, None),
        ('!time', time, None), ('!time ', time, 6),
        ('!teams', teams, None), ('!teams ', teams, 7),
        ('!paadvise', advice, None), ('!advise', advice, None),
        ('!paversion', pa_version, None), ('!paver', pa_version, None),
    )
    for word, handler, prefix_length in words:
        literal(word, 32)
        arg(20, 8)
        local_arg(32, 12)
        emit(('CONST', prefix_length or len(word) + 1), ('ARG', 16))
        call(Q_STRICMPN)
        emit(('CONST', 0))
        mismatch = b.branch('NE')
        emit(('LOCAL', 24))
        load(152)
        emit(('CONST', ENTITY_BASE), 'SUB', ('CONST', ENTITY_SIZE), 'DIVI', 'STORE4')
        arg(24, 8)
        arg(20, 12)
        call(handler)
        emit('POP')
        end(144)
        b.fix(mismatch)
    for word, operation, match_length in (
        ('!register', 1, 10), ('!regtest', 2, 9), ('!seen', 3, 6),
        ('!seen ', 3, 6), ('!setupadmin', 4, 12),
        ('!stats', 5, 7), ('!stats ', 5, 7),
        ('!urtstats', 6, 10), ('!urtstats ', 6, 10),
        ('!spree', 7, 7), ('!spree ', 7, 7),
        ('!paadvise all', 10, 14), ('!advise all', 10, 12),
        ('!forgive', 11, 9),
        ('!forgive ', 11, 9),
        ('!f', 11, 3),
        ('!f ', 11, 3),
        ('!forgiveall', 12, 12),
        ('!fa', 12, 4),
        ('!forgivelist', 13, 13),
        ('!forgivelist ', 13, 13),
        ('!fl', 13, 4),
        ('!fl ', 13, 4),
        ('!forgiveprev', 14, 13),
        ('!fp', 14, 4),
        ('!grudge', 15, 8),
        ('!grudge ', 15, 8),
        ('!warn', 16, 6),
        ('!warn ', 16, 6),
        ('!clear', 17, 7),
        ('!clear ', 17, 7),
        ('!kick', 18, 6),
        ('!kick ', 18, 6),
        ('!tempban', 19, 9),
        ('!tempban ', 19, 9),
        ('!tb', 19, 4),
        ('!tb ', 19, 4),
        ('!ban', 20, 5),
        ('!ban ', 20, 5),
        ('!b', 20, 3),
        ('!b ', 20, 3),
        ('!setrole', 21, 9), ('!setrole ', 21, 9),
        ('!rolelist', 22, 10), ('!rolelist ', 22, 10),
        ('!banall', 23, 8),
        ('!banall ', 23, 8),
        ('!ball', 23, 6),
        ('!ball ', 23, 6),
        ('!banconfirm', 24, 12),
        ('!banconfirm ', 24, 12),
        ('!bancancel', 25, 11),
        ('!unban', 26, 7),
        ('!unban ', 26, 7),
        ('!banlist', 27, 9),
        ('!banlist ', 27, 9),
        ('!balance', 28, 9),
        ('!bal', 28, 5),
        ('!pabalance', 28, 11),
        ('!shuffle', 29, 9),
        ('!sk', 29, 4),
        ('!paskuffle', 29, 11),
        ('!pashuffle', 29, 11),
        ('!autoshuffle', 30, 13),
        ('!autoshuffle ', 30, 13),
        ('!ask', 30, 5),
        ('!ask ', 30, 5),
        ('!paautoskuffle', 30, 15),
        ('!paautoskuffle ', 30, 15),
        ('!paautoshuffle', 30, 15),
        ('!paautoshuffle ', 30, 15),
        ('!unshuffle', 31, 11),
        ('!paunskuffle', 31, 13),
        ('!paunshuffle', 31, 13),
        ('!unsk', 31, 6),
        ('!force', 32, 7),
        ('!force ', 32, 7),
        ('!paforce', 32, 9),
        ('!paforce ', 32, 9),
        ('!ident', 33, 7),
        ('!ident ', 33, 7),
        ('!paident', 33, 9),
        ('!paident ', 33, 9),
        ('!id', 33, 4),
        ('!id ', 33, 4),
        ('!autoforgive', 34, 13), ('!autoforgive ', 34, 13),
    ):
        literal(word, 32)
        arg(20, 8)
        local_arg(32, 12)
        emit(('CONST', match_length), ('ARG', 16))
        call(Q_STRICMPN)
        emit(('CONST', 0))
        no_match = b.branch('NE')
        if operation == 6:
            call(urtstats_enabled)
            emit(('CONST', 1))
            enabled = b.branch('EQ')
            emit(('LOCAL', 24))
            load(152)
            emit(('CONST', ENTITY_BASE), 'SUB', ('CONST', ENTITY_SIZE), 'DIVI', 'STORE4')
            literal('!urtstats is disabled on this server.', 48)
            send(24, 48)
            end(144)
            b.fix(enabled)
        load(152)
        emit(('CONST', ENTITY_BASE), 'SUB', ('CONST', ENTITY_SIZE), 'DIVI', ('ARG', 8),
             ('CONST', operation), ('ARG', 12))
        arg(20, 16)
        call(profile_request)
        emit('POP')
        end(144)
        b.fix(no_match)
    for branch in stock:
        b.fix(branch)
    for local, slot in ((152, 8), (156, 12), (160, 16), (164, 20)):
        arg(local, slot)
    call(G_SAY)
    emit(('LEAVE', 144))
    assert b.old[SAY_CALL:SAY_CALL + 2] == [('CONST', G_SAY), ('CALL', None)]
    b.c[SAY_CALL] = ('CONST', entry)
    from stats_hooks import add_combat_stats
    return [SAY_CALL, map_init_edit, *profile_edits, *add_combat_stats(b, literal)]











