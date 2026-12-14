"""Exercise the emitted Benelli hooks with a small QVM instruction interpreter."""
import math
import struct
import sys
from pathlib import Path
from zipfile import ZipFile

from benelli import BENELLI_MOD, RADIUS_TAG, SPLASH_FLAG
from combat_helpers import f
from gameplay import build, decode

def qvm(path):
    with ZipFile(path) as archive:
        assert archive.testzip() is None
        return archive.read('vm/qagame.qvm')


base, previous, package = map(Path, sys.argv[1:])
built, exports = build(qvm(base))
original_code = decode(built)[1]
built = qvm(package)
header, code = decode(built)
old_raw = qvm(previous)
old_header, old_code = decode(old_raw)
hooks = {
    294098: 'benelli_final_impact_hook',
    292546: 'benelli_direct_damage_hook',
    321408: 'benelli_radius_dispatch_hook',
    211772: 'benelli_knockback_dispatch_hook',
    211987: 'benelli_health_dispatch_hook',
}
assert built[header[4]:] == old_raw[old_header[4]:]
assert [i for i, (old, new) in enumerate(zip(old_code, code)) if old != new] == [24515,24516,25223,25224,25732,25772,144773,144774,144985,144986,146551,146552,146573,146579,146582,146583,155045,291648,291649,291720,291721,291898,291899,291998,292009,292010,292274,292275,292299,292300,292504,292505,292725,292726,294042,294072,327843,327977,328045,328116,328276,328288,328416,328556,328644,328844,328866,328888]
for site, name in hooks.items():
    assert code[site:site + 2] == [('CONST', exports[name]), ('JUMP', None)]


def float_value(bits):
    return struct.unpack('<f', struct.pack('<i', bits))[0]


def run(pc, mem, cv=None, *, use_getters=False, enter_impulse=False, callbacks=None, origin=0, resume=()):
    values = {
        'sv_colourNames': 0,
        'sv_colourChat': 0,
        'sv_hidecmds': 0,
        'sv_disableScope': 0,
        'sv_disableKnife': 0,
        'sv_infiniteWallJumps': 0,
        'g_fallDamagePercent': 100,
        'g_benelliExplosive': 1,
        'g_penetrationSecondPercent': 60,
        'g_penetrationLaterPercent': 30,
        'g_benelliDirectDamage': 1,
        'g_benelliExplosionDamagePercent': 50,
        'g_benelliExplosionKnockbackPercent': 100,
        'g_benelliExplosionRadiusPercent': 30,
    }
    values.update(cv or {})
    calls = []
    callbacks = callbacks or {}
    exits = {24822, 25281, 144888, 145059, 291720, 291898, 291998, 292000, 292009, 292504, 292727, 292274, 292299, 294043, 292548, 321410, 215269, 326710, 327124, 327367, 326714, 213007, 212610, 212848, 212997, 175137, 176675, 3880, 151357, 151938, 2857, 2866, 3394, 3420, 42874, 42881, 43152, 43157, 187836, 187909, 212624, 212765, 207774, 7262}
    exits.difference_update(resume)
    mocks = {} if use_getters else {exports['get_' + name]: value for name, value in values.items()}
    if not enter_impulse:
        exits.add(212608)
    mocks.update({186721: 0, 70241: 45000, 298842: 0, 151254: 0, exports['record_combat_stat']: 0, 277695: 90000, 60317: 5, 326730: 200, 211239: 0, 214860: 0})
    arg_counts = {186721: 6, 70241: 1, 298842: 1, 151254: 2, exports['record_combat_stat']: 5, 277695: 2, 60317: 1, 211239: 9, 214860: 6}
    binary = {
        'ADD': lambda a, b: a+b,
        'SUB': lambda a, b: a-b,
        'MULI': lambda a, b: a*b,
        'DIVI': lambda a, b: int(a/b),
        'RSHI': lambda a, b: a >> b,
        'MODI': lambda a, b: a-int(a/b)*b,
        'LSH': lambda a, b: a << b,
        'BAND': lambda a, b: a&b,
        'SUBF': lambda a, b: f(float_value(a)-float_value(b)),
        'ADDF': lambda a, b: f(float_value(a)+float_value(b)),
        'MULF': lambda a, b: f(float_value(a)*float_value(b)),
        'DIVF': lambda a, b: f(float_value(a)/float_value(b)),
    }
    compare = {
        'EQ': lambda a, b: a == b, 'NE': lambda a, b: a != b,
        'LT': lambda a, b: a < b, 'LE': lambda a, b: a <= b, 'GE': lambda a, b: a >= b,
        'GT': lambda a, b: a > b,
    }

    def execute(at, origin=0):
        args, stack = {}, []
        for _ in range(5000):
            if at in exits:
                return at, stack
            op, value = code[at]
            at += 1
            if op == 'LOCAL':
                stack.append(origin + value)
            elif op == 'CONST':
                stack.append(value)
            elif op == 'LOAD4':
                stack.append(mem[stack.pop()])
            elif op == 'LOAD1':
                stack.append(mem.get(stack.pop(), 0) & 255)
            elif op == 'SEX8':
                top = stack.pop()
                stack.append(top if top < 128 else top - 256)
            elif op == 'STORE1':
                value8 = stack.pop()
                mem[stack.pop()] = value8 & 255
            elif op == 'STORE4':
                data = stack.pop()
                mem[stack.pop()] = data
            elif op == 'BLOCK_COPY':
                source, target = stack.pop(), stack.pop()
                for offset in range(0, value, 4):
                    mem[target + offset] = mem[source + offset]
            elif op == 'PUSH':
                stack.append(0)
            elif op == 'POP':
                stack.pop()
            elif op == 'ARG':
                args[value] = stack.pop()
            elif op == 'CALL':
                target = stack.pop()
                if target in callbacks:
                    stack.append(callbacks[target](args))
                elif target == -101:
                    assert args[12] == 0
                    for offset in range(0, args[16], 4):
                        mem[args[8] + offset] = 0
                    stack.append(0)
                elif target in (-8, -7):
                    name_pointer = args[8]
                    name_bytes = bytearray()
                    for offset in range(0, 40, 4):
                        word = mem[name_pointer + offset] & 0xffffffff
                        name_bytes.extend(word.to_bytes(4, 'little'))
                        if 0 in name_bytes:
                            break
                    name = name_bytes.split(b'\0', 1)[0].decode('ascii')
                    assert name in values
                    setting = values[name]
                    if target == -8:
                        mem[args[12]] = 0 if setting is None else ord(str(setting)[0])
                        assert args[16] == 32
                        stack.append(0)
                    else:
                        assert setting is not None
                        stack.append(setting)
                elif target in mocks:
                    count = arg_counts.get(target, 0)
                    if count:
                        calls.append((target, [args[8 + 4*i] for i in range(count)],
                                      tuple(mem.get(args[8] + i) for i in (0, 4, 8))))
                    stack.append(mocks[target])
                else:
                    enter, frame = code[target]
                    assert enter == 'ENTER'
                    child = origin - frame
                    for offset, data in args.items():
                        mem[origin + offset] = data
                    end, result = execute(target + 1, child)
                    assert end == 'LEAVE' and len(result) == 1
                    stack.extend(result)
            elif op == 'JUMP':
                at = stack.pop()
            elif op == 'LEAVE':
                return op, stack
            elif op in binary:
                rhs = stack.pop()
                stack.append(binary[op](stack.pop(), rhs))
            elif op in ('CVIF', 'CVFI'):
                stack.append(f(stack.pop()) if op == 'CVIF' else int(float_value(stack.pop())))
            else:
                rhs, lhs = stack.pop(), stack.pop()
                if op.endswith('F'):
                    lhs, rhs = float_value(lhs), float_value(rhs)
                if op.endswith('U'):
                    lhs, rhs = lhs & 0xffffffff, rhs & 0xffffffff
                if compare[op[:2]](lhs, rhs):
                    at = value
        raise AssertionError('instruction budget exhausted')

    return execute(pc, origin), calls


def impact(weapon=24, flags=0, fraction=0.5, **cvars):
    mem = {488: 80000, 80192: weapon, 104: flags, 68: f(fraction),
           72: f(30), 76: f(40), 80: f(50), 84: f(0), 88: f(0), 92: f(1)}
    result, calls = run(294098, mem, cvars)
    assert result == ('LEAVE', [0])
    return mem, calls


for settings in ({'weapon': 23}, {'flags': 16}, {'fraction': 1}, {'g_benelliExplosive': 0}):
    assert impact(**settings)[1] == []
mem, calls = impact()
assert [target for target, _, _ in calls] == [277695, 60317, 214860]
assert calls[0][1][1] == 55 and calls[0][2] == (f(30), f(40), f(51))
assert (mem[90192], mem[90184], mem[90424]) == (11, 5, 32)
_, payload, coords = calls[-1]
assert coords == (f(30), f(40), f(51))
assert payload[1:3] == [80000, f(200)] and payload[-2:] == [0, RADIUS_TAG]
assert math.isclose(float_value(payload[3]), 70.5)
assert [target for target, _, _ in impact(g_benelliExplosionRadiusPercent=0)[1]] == [277695, 60317]

for weapon, enabled, direct, expected in [
    (24, 1, 0, ('LEAVE', [0])), (24, 0, 0, (292548, [24])),
    (24, 1, 1, (292548, [24])), (23, 1, 0, (292548, [23])),
]:
    result, _ = run(292546, {140: weapon, 132: 80000, 80192: weapon, 48: 123},
                    {'g_benelliExplosive': enabled, 'g_benelliDirectDamage': direct})
    assert result == expected

mem = {4228: RADIUS_TAG, 4224: 60, 48: 20000, 4212: 80000, 4208: 40000, 68: f(80)}
end, calls = run(321408, mem)
assert end == (215269, []) and calls[0][0] == 211239
assert calls[0][1] == [20000, 0, 80000, 52, 40000, 80, SPLASH_FLAG | 1, BENELLI_MOD, 0]
assert run(321408, {**mem, 4228: 25}) == ((321410, [60]), [])

for damage, knockback, guard, client in [(0,500,0,1), (50,0,0,1), (100,100,0,1),
                                        (0,100,4,1), (0,100,2048,0), (100,5000,0,1)]:
    mem = {140: SPLASH_FLAG | 1 | (guard & 4), 116: 20000, 20552: guard & 2048,
           136: 81, 36: client, 40: 81}
    cv = {'g_benelliExplosionDamagePercent': damage, 'g_benelliExplosionKnockbackPercent': knockback}
    assert run(211772, mem, cv)[0] == (326710, [])
    assert math.isclose(float_value(mem[32]), 0 if guard else min(200, 81 * 0.5 * knockback / 100))
    assert run(211987, mem, cv)[0] == (326714 if damage else (212608 if client else 213007), [])
    assert mem[40] == int(81 * damage / 100)

for site, fallback in [(211772, 327124), (211987, 327367)]:
    assert run(site, {140: 1}) == ((fallback, []), [])
# Call the real emitted CVAR getters with mocked engine syscalls, then exercise bounds.
for channel, cvar, base_value, default_percent in (
    ('damage', 'Damage', 200, 50),
    ('radius', 'Radius', 235, 30),
    ('knockback', 'Knockback', 1, 100),
):
    helper = exports['benelli_explosion_' + channel]
    for value, percent in [(None, default_percent), (-1, default_percent), (0, 0),
                           (42, 42), (10001, 10000)]:
        (end, result), _ = run(helper + 1, {},
                              {'g_benelliExplosion' + cvar + 'Percent': value},
                              use_getters=True)
        assert end == 'LEAVE'
        assert math.isclose(float_value(result[0]), base_value * percent / 100,
                            rel_tol=2e-7)

# Rerun the live dispatch path against one fixture while changing health and knockback CVARs.
for damage, knockback, want_damage, want_push in [(0, 500, 0, 200), (100, 0, 80, 0)]:
    mem = {140: SPLASH_FLAG | 1, 116: 20000, 20552: 0, 136: 80, 36: 1, 40: 80}
    cv = {'g_benelliExplosionDamagePercent': damage, 'g_benelliExplosionKnockbackPercent': knockback}
    run(211772, mem, cv, use_getters=True)
    run(211987, mem, cv, use_getters=True)
    assert mem[40] == want_damage
    assert float_value(mem[32]) == want_push
print('Previous PK3 comparison, Benelli impact guards, direct damage, splash channels and live CVAR reads passed.')


from penetration import DAMAGE, HIT_BYTES, MAX_EXTRA, TRACE, TRACE_BYTES, WEAPONS

wrapper = code[294042][1]
frame = code[wrapper][1]
context = code[exports['penetration_continue_after_player']][1]
assert wrapper != exports['penetration_trace_wrapper']


def check_shot(weapon, depth, explosive, expected):
    settings = {name: 7 for name, _ in WEAPONS.values()}
    if weapon in WEAPONS:
        settings[WEAPONS[weapon][0]] = depth
    settings['g_benelliExplosive'] = explosive
    actor, trace, hit = 40000, 41000, 42000
    mem = {frame + 8 + 4*i: value for i, value in enumerate(
        (actor, trace, 0, 0, f(1), hit, 1))}
    mem[actor + 192] = weapon
    for offset in range(0, TRACE_BYTES, 4):
        mem[trace + offset] = 0
    for offset in range(0, HIT_BYTES, 4):
        mem[hit + offset] = 0
    replayed = []
    def trace_players(args):
        assert [args[i] for i in (8, 12, 28, 32)] == [actor, trace, hit, 1]
        if expected:
            assert mem[context]
        for player in range(2, 12):
            origin = -5000
            fixture = {**mem, origin + 52: player - 2, origin + 156: trace, origin + 172: hit}
            fixture[trace + 52] = player
            fixture[hit + 68] = 100 + player
            fixture[hit + 84] = 200 + player
            result, _ = run(291998, fixture, settings, origin=origin, resume=(291998,))
            if result == (292299, []):
                break
            assert result == (292274, [])
            mem.update(fixture)
        mem[trace + 52] = player
        return 1

    def damage(args):
        assert mem[context] == 0
        assert [args[i] for i in (8, 16, 24, 28)] == [actor, weapon, 1, 0]
        replayed.append((mem[args[12] + 52], mem[args[20] + 68], mem[args[20] + 84], mem[context + 8]))
        return 0

    mem[context] = mem[context + 4] = mem[context + 8] = 0
    result, _ = run(wrapper + 1, mem, settings, callbacks={TRACE: trace_players, DAMAGE: damage})
    assert result == ('LEAVE', [1])
    assert replayed == [(player, 100 + player, 200 + player, (0 if i == 0 else 61 if i == 1 else 31))
                        for i, player in enumerate(expected)]
    assert mem[trace + 52] == 2 + len(expected)
    assert mem[context] == 0


assert MAX_EXTRA == 8
for weapon in WEAPONS:
    for depth in (-1, 0, 1, 2, 5, 8, 100):
        extra = max(0, min(depth, MAX_EXTRA))
        check_shot(weapon, depth, 0, list(range(2, 2 + extra)))
check_shot(24, 8, 1, [])
check_shot(4, 8, 0, [])
print('Per-weapon depths, eight-player pass-through cap, stock fallbacks and hit order passed.')


policy = next(code[i][1] for i, ins in enumerate(original_code) if ins == ('CONST', exports['penetration_hit_scale']) and original_code[i+1] == ('CALL', None))
for hit, second, later, encoded in [(0, 60, 30, 0), (1, 60, 30, 61), (2, 60, 30, 31),
                                    (8, 60, 30, 31), (1, 0, 30, 1), (2, 60, -5, 1),
                                    (1, 150, 30, 0)]:
    result, _ = run(policy + 1, {32: hit}, {'g_penetrationSecondPercent': second,
                                          'g_penetrationLaterPercent': later})
    assert result == ('LEAVE', [encoded])




from itertools import product
from blast_landing import ENTITY_BASE, ENTITY_SIZE, KNOCKBACK, SPLASH_FLAG


def evaluate(entry, args, initial=None):
    mem = dict(initial or {})
    op, frame = code[entry]
    assert op == 'ENTER'
    mem.update({frame + 8 + i*4: arg for i, arg in enumerate(args)})
    result, _ = run(entry + 1, mem)
    assert result[0] == 'LEAVE'
    return result[1], mem


def pair(name, call):
    return exports[name], code[call][1]


matrix = [
    ('armor_interpolate', 327843, product(map(f, (0.5, 0.76, 1)), map(f, (0.9, 1)),
                                      (-10, 0, 1, 50, 99, 100, 200))),
    ('resolve_explosion_knockback', 328288, product(map(f, (-2, 0, 20, 400)),
          map(f, (-1, 0, 0.5, 2)), (-1, 0, 25, 200), (0, 1))),
    ('benelli_scale_health', 328556, product(map(f, (0, 10, 81, 200)),
                                           map(f, (0, 0.25, 0.5, 1, 2)))),
]
checked = 0
for name, call, cases in matrix:
    old, new = pair(name, call)
    for args in cases:
        assert evaluate(old, args)[0] == evaluate(new, args)[0], (name, args)
        checked += 1

old, new = pair('record_blast_launch', 328844)
state_base = code[exports['blast_client_slot'] + 17][1]
player, direction = 50000, 51000
for slot, means, flags, normal, velocity, grounded, health, has_client in product(
        (0, 63, 64), (22, 25, 43, 37), (0, 1, SPLASH_FLAG | 1),
        (-1, 0, 1), (-200, 0, 200), (0, 1023), (0, 100), (False, True)):
    entity = ENTITY_BASE + slot * ENTITY_SIZE
    initial = {
        KNOCKBACK: f(1000), direction + 8: f(normal),
        entity + 684: health, entity + 520: player if has_client else 0,
        player: 121, player + 40: f(velocity), player + 68: grounded,
        state_base + slot * 8: 0, state_base + slot * 8 + 4: 55,
    }
    args = (entity, direction, f(50), means, flags)
    old_mem = evaluate(old, args, initial)[1]
    new_mem = evaluate(new, args, initial)[1]
    for offset in (0, 4):
        address = state_base + slot * 8 + offset
        assert old_mem[address] == new_mem[address], (slot, means, flags, normal, velocity, grounded, health, has_client)
    checked += 1
print(f'{checked} compiled C combat parity cases passed.')



old_landing = exports['observe_blast_landing']
c_landing = code[155045][1]
landing_cases = 0
for slot, phase, ground, health, current_time, land_in_event in product(
        (0, 63, 64), (0, 1, 2), (0, 1023), (0, 100), (55, 56), (False, True)):
    entity = ENTITY_BASE + slot * ENTITY_SIZE
    state = state_base + slot * 8
    base_mem = {entity + 520: player, entity + 684: health, player: current_time,
                player + 68: ground, state: phase, state + 4: 55}
    outputs = []
    for entry in (old_landing, c_landing):
        frame = code[entry][1]
        mem = {**base_mem, frame + 8: entity, frame + 12: 100}
        observed = []
        def event(args):
            assert (args[8], args[12]) == (entity, 100)
            observed.append(mem[state])
            if land_in_event:
                mem[player + 68] = 0
            return 0
        run(entry + 1, mem, callbacks={151254: event})
        outputs.append((observed, mem[state], mem[state + 4], mem[player + 68]))
    assert outputs[0] == outputs[1], (base_mem, outputs)
    landing_cases += 1
print(f'{landing_cases} original/C landing event comparisons passed.')



final = code[294072][1]
assert final != exports['penetration_final_damage']
for preceding, settings, scaled in (
    (0, {}, 0), (1, {}, 61), (2, {}, 31), (8, {}, 31),
    (1, {'g_penetrationSecondPercent': 0}, 1),
    (3, {'g_penetrationLaterPercent': 100}, 0),
):
    original_args = (40000, 41000, 24, 42000, 1, 0)
    frame = code[final][1]
    data = {context + 4: preceding, context + 8: 0}
    data.update({frame + 8 + 4*i: value for i, value in enumerate(original_args)})
    recorded = []
    def damage(args):
        assert data[context + 4] == 0
        recorded.append((tuple(args[8 + 4*i] for i in range(6)), data[context + 8]))
        return f(67)
    result, _ = run(final + 1, data, settings, callbacks={DAMAGE: damage})
    if scaled == 1:
        assert result == ('LEAVE', [0]) and not recorded
    else:
        assert result == ('LEAVE', [f(67)]) and recorded == [(original_args, scaled)]
    assert data[context + 4] == data[context + 8] == 0
print('C final hit checks passed: ordinals, zero damage and clearing shot state.')



candidate = code
_, prior = decode(qvm(Path(__file__).with_name('c-trace-linked.pk3')))
slots = [4, 2, 0, 1, 3]
m = {152: ENTITY_BASE, 52: 3, 56: ENTITY_BASE + ENTITY_SIZE,
     60: ENTITY_BASE + 2 * ENTITY_SIZE, 64: ENTITY_BASE + 3 * ENTITY_SIZE,
     34992580: len(slots)}
offsets = (436, 440, 448, 452, 456, 464, 468, 476, 480, 484)
for pos, slot in enumerate(slots):
    entity = ENTITY_BASE + slot * ENTITY_SIZE
    client = 50000 + slot * 6400
    m[34992592 + pos*4] = slot
    m[entity + 520] = client
    m[client + 3096] = 3 if slot == 2 else 0
    m[client + 4324] = 1 if slot == 3 else 0
    m[client + 3740] = 1 if slot == 4 else 0
    for offset in offsets:
        m[entity + offset] = f(17 if offset >= 448 else -15)

def lifecycle(instructions, entry, state, boundary):
    global code
    code = instructions
    results = []
    def unlink(args):
        results.append(('unlink', args[8]))
        return 0
    def link(args):
        results.append(('link', args[8]))
        return 0
    result, _ = run(entry, state, callbacks={-32: unlink, -31: link}, resume=(entry,))
    assert result == (boundary, [])
    return results

stock, rebuilt = m.copy(), m.copy()
for address, boundary in ((291720, 291898), (292299, 292504)):
    assert lifecycle(prior, address, stock, boundary) == lifecycle(candidate, address, rebuilt, boundary)
    for slot in slots:
        entity = ENTITY_BASE + slot * ENTITY_SIZE
        assert all(stock[entity+i] == rebuilt[entity+i] for i in offsets)
for count in (0, 1, 8, 9):
    original = {48: ENTITY_BASE + ENTITY_SIZE, 52: count}
    replacement = original.copy()
    boundary = 292299 if count == 9 else 291898
    assert lifecycle(prior, 292274, original, boundary) == lifecycle(candidate, 292274, replacement, boundary)
    assert original[52] == replacement[52] == count + 1
    assert original[56 + 4*count] == replacement[56 + 4*count] == ENTITY_BASE + ENTITY_SIZE
code = candidate
print('Stock trace bounds, eligibility, skip cap, and ordered relink match original QVM.')



candidate = code
_, pre_bullet = decode(qvm(Path(__file__).with_name('c-stock-trace-verified.pk3')))
shooter, target = ENTITY_BASE, ENTITY_BASE + ENTITY_SIZE
trace, start, end, hit, client = 45000, 45100, 45200, 45300, 46000
checks = 0
for entity, health, damageable, has_client, excluded, breakable, model_result in product(
    (1, 1022, 1023), (0, 100), (0, 1), (False, True), (0, 1), (0, -1514181943), (0, 1)
):
    base_mem = {152: shooter, 156: trace, 160: start, 164: end, 172: hit, 96: 9,
                shooter: 0, target + 684: health, target + 688: damageable,
                target + 520: client if has_client else 0, client + 4324: excluded,
                target + 540: breakable, 48: -1}
    seen = []
    for instructions in (pre_bullet, candidate):
        code = instructions
        mem = base_mem.copy()
        calls = []
        def world(args):
            assert tuple(args[i] for i in range(8,33,4)) == (trace,start,0,0,end,0,100663297)
            calls.append('world')
            mem[trace + 52] = entity
            return 0
        def player_model(args):
            assert tuple(args[i] for i in range(8,25,4)) == (shooter,trace,start,end,hit)
            calls.append('model')
            return model_result
        stops = run(291898, mem, callbacks={317682:world,144766:player_model}, resume=(291898,))[0]
        if instructions is pre_bullet and stops == (292000, []):
            stops = run(292000, mem, resume=(292000,))[0]
        seen.append((stops, calls, mem[48], mem[96]))
    assert seen[0] == seen[1], (base_mem, seen)
    checks += 1

for flags, attached, rewind, debug in product((0,8), (0,client), (0,1,2), (0,1)):
    outputs = []
    for instructions in (pre_bullet, candidate):
        code = instructions
        mem = {152:shooter, 176:rewind, 96:7, shooter+424:flags, shooter+520:attached,
               client+6176:1100,client+716:1050,34082500:debug}
        ordered=[]
        def invoke(name):
            def check(args):
                ordered.append((name,args[8],args.get(12) if name == 'rewind' else None))
                return 0
            return check
        callbacks={-32:invoke('unlink'),144082:invoke('rewind'),144493:invoke('debug'),
                   144413:invoke('restore'),-31:invoke('link')}
        before = run(291648,mem,callbacks=callbacks)[0]
        after = run(292504,mem,callbacks=callbacks,resume=(292504,))[0]
        outputs.append((before,after,ordered))
    assert outputs[0] == outputs[1], (flags, attached, rewind, debug, outputs)
    checks += 1

for valid in (0,1):
    outputs = []
    for instructions in (pre_bullet, candidate):
        code = instructions
        mem = {324:trace,336:hit,212:target,target:1,hit+64:valid}
        mem.update({trace+i:0 for i in range(0,64,4)})
        mem.update({hit+i:i*17 for i in (12,16,20,36,40,44)})
        result = run(146582,mem)[0]
        outputs.append((result,[mem[trace+i] for i in (12,16,20,24,28,32,52)]))
    assert outputs[0] == outputs[1], (valid,outputs)
    checks += 1
code = candidate
print(f'{checks} original/C comparisons passed for bullet routing, rewind and model hit publication.')



candidate = code
_, prior_model = decode(qvm(Path(__file__).with_name('c-bullet-model-verified.pk3')))
compared = 0
for can_damage, health, stop_flag, survives in product((0, 1), (0, 110), (0, 7), (False, True)):
    outputs = []
    for instructions in (prior_model, candidate):
        code = instructions
        event = 49000
        mem = {168:f(can_damage),48:target,152:shooter,156:trace,160:start,
               target+684:health,target+760:stop_flag,shooter+192:24,shooter+772:5,
               target:1,4200+24*432:43}
        for i, value in enumerate((16.25, -5.25, -10.75)):
            mem[trace+12+4*i] = f(value)
            mem[start+4*i] = f((20, -8, -2)[i])
        calls=[]
        def damage_breakable(args):
            calls.append(('damage', tuple(args[i] for i in range(8,41,4))))
            mem[target+684] = 10 if survives else 0
            return 0
        def impact_event(args):
            calls.append(('effect', args[8], args[12]))
            return event
        def encode(args):
            calls.append(('normal', args[8]))
            return 41
        result = run(292009,mem,callbacks={211239:damage_breakable,277695:impact_event,60317:encode},resume=(292009,))[0]
        outputs.append((result,calls,[mem.get(event+i) for i in (184,140,144,88)],
                        [mem[trace+12+i] for i in (0,4,8)],mem[target+684]))
    assert outputs[0] == outputs[1], (can_damage, health, stop_flag, survives, outputs)
    compared += 1

for delta in ((0,0,0),(3,4,0),(-5,12,0),(3,4,12)):
    outputs = []
    for instructions in (prior_model, candidate):
        code = instructions
        mem = {324:trace,328:start,332:end,trace+52:1}
        for i in range(3):
            mem[start+4*i] = f(10+i)
            mem[end+4*i] = f(10+i+delta[i])
        result = run(144773,mem,callbacks={-107:lambda a:f(math.sqrt(float_value(a[8])))})[0]
        outputs.append((result,mem[212],[mem[i] for i in (200,204,208)]))
    assert outputs[0] == outputs[1], (delta,outputs)
    compared += 1

for model_index in (0, 8):
    outputs = []
    for instructions in (prior_model,candidate):
        code = instructions
        mem = {196:model_index,212:target}
        buffers = [47000,47100,47200,47300]
        for pointer, value in zip((35023864,35023860,35023868,35023872),buffers):
            mem[pointer+16*model_index] = value
        for i in (0,4,8):
            mem[target+24+i] = 71+i
        ordered=[]
        def clear(args):
            ordered.append((args[8],args[12],args[16]))
            for offset in range(0,args[16],4):
                mem[args[8]+offset] = 0
            return 0
        result = run(144985,mem,callbacks={-101:clear})[0]
        outputs.append((result,ordered,[mem[buffers[0]+76+i] for i in (0,4,8)]))
    assert outputs[0] == outputs[1], outputs
    compared += 1

for valid in (0,1):
    outputs = []
    for instructions in (prior_model,candidate):
        code = instructions
        mem = {196:0,324:trace,328:start,336:hit,212:target,target:1,35023864:47000,
               hit+64:17}
        mem.update({trace+i:0 for i in range(0,64,4)})
        ordered=[]
        def intersect(args):
            assert mem[hit+64] == 0
            ordered.append(tuple(args[i] for i in range(8,21,4)))
            mem[hit+64] = valid
            for i in (12,16,20,36,40,44):
                mem[hit+i] = i*77
            return 0
        def normalize(args):
            ordered.append(('normalize',args[8]))
            return 0
        result = run(146551,mem,callbacks={25341:intersect,candidate[351086][1]:intersect,25835:normalize,code[146579][1]:normalize})[0]
        outputs.append((result,ordered,[mem[trace+i] for i in (12,16,20,24,28,32,52)]))
    assert outputs[0] == outputs[1], (valid,outputs)
    compared += 1
code = candidate
print(f'{compared} original/C breakable and skeletal setup comparisons passed.')


old_sort, new_sort = 25835, code[146579][1]
result_address = 51000
compared = 0
for size in range(5):
    for zones in product((1, 3, 5, 6), repeat=size):
        for distances in (list(range(size)), list(range(size, 0, -1)), [1]*size):
            initial = {result_address+64:size}
            for i, (zone, distance) in enumerate(zip(zones, distances)):
                base = result_address + 68 + 20*i
                initial.update({base:zone,base+4:i,base+8:i+11,base+12:i+22,base+16:f(distance)})
            result = []
            for entry in (old_sort,new_sort):
                frame = code[entry][1]
                data = {**initial,frame+8:result_address}
                assert run(entry+1,data)[0] == ('LEAVE',[0])
                result.append([data[result_address+68+i] for i in range(0,size*20,4)])
            assert result[0] == result[1], (zones, distances, result)
            compared += 1
print(f'{compared} original/C hit ordering comparisons passed.')


root, nested, first, deep = (52000, 53000, 54000, 55000)
original_walk, c_walk = 25341, code[146573][1]
compiled_walk_code = code
_, original_walk_code = decode(qvm(Path(__file__).with_name('c-model-hit-order-linked.pk3')))
checked_walks = 0
for fraction, nested_fraction, include_nested, include_first, root_children in product(
        (0.0, 0.25, 1.0), (-0.25, 0.5, 1.0), (False, True), (False, True), (False, True)):
    callbacks_out = []
    for entry, instructions in ((original_walk, original_walk_code), (c_walk, compiled_walk_code)):
        code = instructions
        mem = {}
        for node, anim, children, child_nodes, blend in (
                (root, 60000, 56000 if root_children else 0,
                 [nested if include_nested else 0, first if include_first else 0], fraction),
                (nested, 62000, 56100, [deep], nested_fraction)):
            mem.update({node:2,node+4:0,node+8:f(blend),node+88:anim,node+92:children,
                        anim+80:len(child_nodes),anim+96:128})
            if children:
                for i, child in enumerate(child_nodes):
                    mem[children+4*i] = child
            for frame in range(3):
                for i in range(len(child_nodes)):
                    address = anim+128+(frame*len(child_nodes)+i)*112
                    for component in range(12):
                        mem[address+64+4*component] = f(node/1000 + frame*7.75 - i/8 + component/4)
        mem[first+92] = mem[deep+92] = 0
        frame = code[entry][1]
        mem.update({frame+8:root,frame+12:45000,frame+16:45100,frame+20:45200})
        ordered = []
        def pose(args, runtime_mem):
            ordered.append(('pose',args[8],tuple(runtime_mem[args[12]+64+4*i] for i in range(12))))
            return 0
        def leaf(args):
            ordered.append(('leaf',tuple(args[i] for i in (8,12,16,20))))
            return 0
        # Calls execute against the same VM memory dictionary, including linked C stack locals.
        result = run(entry+1,mem,callbacks={code[25732][1]:lambda args:pose(args,mem),23092:leaf})[0]
        assert result == ('LEAVE',[0])
        callbacks_out.append(ordered)
    assert callbacks_out[0] == callbacks_out[1], (fraction,nested_fraction,callbacks_out)
    checked_walks += 1
print(f'{checked_walks} original/C nested traversal and pose interpolation comparisons passed.')



code = compiled_walk_code
old_pose, new_pose = 22009, code[25732][1]
pose_data, model = 53000, 54000
checked_poses = 0
for depth, scale, seed in product((0,1,2,3),(-0.75,0.0,1.0,1.25),(0,3,11,29)):
    mem = {}
    for i in range(12):
        mem[pose_data+64+4*i] = f((((i+1)*(seed+3))%19 - 9)*scale)
    for level in range(depth+1):
        node = model + 128*level
        mem[node+96] = node+128 if level<depth else 0
        for i in range(16):
            mem[node+12+4*i] = f((((i+2)*(level+3)*(seed+1))%23 - 11)*0.25)
        for i in range(3):
            mem[node+76+4*i] = f(level*11 + i*7 - seed)
    observed = []
    for entry in (old_pose, new_pose):
        frame = code[entry][1]
        data = {**mem,frame+8:model,frame+12:pose_data}
        assert run(entry+1,data)[0] == ('LEAVE',[0])
        observed.append([data[model+i] for i in range(12,88,4)])
    assert observed[0] == observed[1], (depth,scale,seed,observed)
    checked_poses += 1
print(f'{checked_poses} original/C pose application comparisons passed.')


node_candidate = code
_, prior_node = decode(qvm(Path(__file__).with_name('c-model-pose-linked.pk3')))
node_checks = 0
for point, direction, size, reverse in product(
        ((0,0,1),(.25,.25,2),(1,0,1),(.5,.5,1),(.8,.8,1),(-.25,.5,1),(.125,.125,-1)),
        ((0,0,-1),(0,0,1),(1,0,0),(0,0,-1e-7),(.1,.1,-1)),
        (0,.75,1,2), (False,True)):
    vertices = [(0,0,0),(size,0,0),(0,size,0)]
    if reverse:
        vertices.reverse()
    base_mem = {444:50000,448:51000}
    for index, v in enumerate(value for vertex in vertices for value in vertex):
        base_mem[212+4*index] = f(v)
    for i, v in enumerate(point):
        base_mem[50000+4*i] = f(v)
    for i, v in enumerate(direction):
        base_mem[51000+4*i] = f(v)
    observed = []
    for instructions in (prior_node,node_candidate):
        code = instructions
        mem = base_mem.copy()
        result = run(24515,mem)[0]
        assert result in ((24822,[]),(25281,[]))
        observed.append((result,tuple(mem[i] for i in (256,264,268)) if result[0]==24822 else ()))
    assert observed[0] == observed[1], (point,direction,size,reverse,observed)
    node_checks += 1

for zone, count in product((0,3,6),(0,1,9,10)):
    expected = []
    for instructions in (prior_node,node_candidate):
        code = instructions
        result_address = 53000
        mem = {452:result_address,164:zone,268:f(3.5),400:11,404:23,408:47,
               result_address+64:count}
        assert run(25223,mem)[0] == (25281,[])
        expected.append(tuple(mem.get(result_address+i) for i in range(64,292,4)))
    assert expected[0] == expected[1], (zone,count)
    node_checks += 1
code = node_candidate
print(f'{node_checks} original/C triangle intersection and node-hit record comparisons passed.')
