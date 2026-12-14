"""Team telemetry and per-mode skill ratings, updated in the stream transaction."""
from math import ceil

TEAM_ROUNDS = {4, 5, 8, 10}
TEAM_MODES = TEAM_ROUNDS | {3, 6, 7}
MIDPOINT = 1500
ASSIST_MS = 15_000
ASSIST_HP = 20
SCHEMA = """
CREATE TABLE IF NOT EXISTS skill_state(
    session TEXT PRIMARY KEY, mode INTEGER NOT NULL, tick INTEGER NOT NULL,
    segment INTEGER NOT NULL, start_tick INTEGER NOT NULL
);
CREATE TABLE IF NOT EXISTS skill_stage(
    session TEXT, slot INTEGER, identity TEXT, team INTEGER, score INTEGER,
    PRIMARY KEY(session,slot)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS skill_roster(
    session TEXT, slot INTEGER, identity TEXT, team INTEGER, score INTEGER,
    PRIMARY KEY(session,slot)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS skill_last_team(
    session TEXT, identity TEXT, team INTEGER NOT NULL,
    PRIMARY KEY(session,identity)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS skill_play(
    session TEXT, identity TEXT, team INTEGER, ms INTEGER NOT NULL DEFAULT 0,
    hp INTEGER NOT NULL DEFAULT 0, kills INTEGER NOT NULL DEFAULT 0,
    assists INTEGER NOT NULL DEFAULT 0, impact INTEGER NOT NULL DEFAULT 0,
    switches INTEGER NOT NULL DEFAULT 0,
    PRIMARY KEY(session,identity,team)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS skill_hits(
    session TEXT, target TEXT, actor TEXT, team INTEGER, tick INTEGER, hp INTEGER
);
CREATE INDEX IF NOT EXISTS skill_hits_target ON skill_hits(session,target,tick);
CREATE TABLE IF NOT EXISTS skill_ratings(
    mode INTEGER, identity TEXT, rating REAL NOT NULL, rounds INTEGER NOT NULL,
    PRIMARY KEY(mode,identity)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS skill_results(
    session TEXT, segment INTEGER, mode INTEGER, winner INTEGER, red INTEGER,
    blue INTEGER, elapsed_ms INTEGER,
    PRIMARY KEY(session,segment)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS skill_result_players(
    session TEXT, segment INTEGER, identity TEXT, team INTEGER, active_ms INTEGER, hp INTEGER,
    kills INTEGER, assists INTEGER, objective_impact INTEGER, switches INTEGER,
    PRIMARY KEY(session,segment,identity,team)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS skill_objectives(
    session TEXT, segment INTEGER, identity TEXT, team INTEGER, kind INTEGER, count INTEGER,
    PRIMARY KEY(session,segment,identity,team,kind)
) WITHOUT ROWID;
CREATE INDEX IF NOT EXISTS skill_objectives_player ON skill_objectives(identity,kind);
"""


def integer_fields(fields, count):
    try:
        if len(fields) == count:
            return tuple(int(field) for field in fields)
    except ValueError:
        pass
    return None


def increment(db, session, player, team, *, ms=0, hp=0, kills=0,
              assists=0, impact=0, switches=0):
    db.execute("""
        INSERT INTO skill_play VALUES (?,?,?,?,?,?,?,?,?)
        ON CONFLICT(session,identity,team) DO UPDATE SET
            ms=ms+excluded.ms,hp=hp+excluded.hp,kills=kills+excluded.kills,
            assists=assists+excluded.assists,impact=impact+excluded.impact,
            switches=switches+excluded.switches
    """, (session, player, team, ms, hp, kills, assists, impact, switches))


def snapshot(db, session, mode, tick):
    previous = db.execute(
        'SELECT mode,tick,segment,start_tick FROM skill_state WHERE session=?', (session,)).fetchone()
    segment, start = (previous[2], previous[3]) if previous else (1, tick)
    if previous and previous[0] == mode and mode in TEAM_MODES:
        elapsed = min(2500, max(0, tick - previous[1]))
        old = dict(db.execute('SELECT identity,team FROM skill_roster WHERE session=?', (session,)))
        new = dict(db.execute('SELECT identity,team FROM skill_stage WHERE session=?', (session,)))
        last_team = dict(db.execute('SELECT identity,team FROM skill_last_team WHERE session=?',
                                    (session,)))
        for player, team in new.items():
            if team not in (1, 2):
                continue
            before = old.get(player)
            switched = last_team.get(player) in (1, 2) and last_team[player] != team
            if switched or (before == team and elapsed):
                increment(db, session, player, team,
                          ms=elapsed if before == team else 0, switches=int(switched))
    db.execute("""
        INSERT INTO skill_last_team SELECT session,identity,team FROM skill_stage
        WHERE session=? AND team IN (1,2)
        ON CONFLICT(session,identity) DO UPDATE SET team=excluded.team
    """, (session,))
    db.execute('DELETE FROM skill_roster WHERE session=?', (session,))
    db.execute('INSERT INTO skill_roster SELECT * FROM skill_stage WHERE session=?', (session,))
    db.execute('DELETE FROM moderation_roster WHERE session=?', (session,))
    db.execute('INSERT INTO moderation_roster SELECT * FROM moderation_stage WHERE session=?', (session,))
    db.execute('DELETE FROM moderation_stage WHERE session=?', (session,))
    db.execute('DELETE FROM team_control_roster WHERE session=?', (session,))
    db.execute('INSERT INTO team_control_roster SELECT * FROM team_control_stage WHERE session=?', (session,))
    db.execute('DELETE FROM team_control_stage WHERE session=?', (session,))
    db.execute('DELETE FROM skill_stage WHERE session=?', (session,))
    db.execute('INSERT OR REPLACE INTO skill_state VALUES (?,?,?,?,?)',
               (session, mode, tick, segment, start))
    db.execute('DELETE FROM skill_hits WHERE session=? AND tick<?',
               (session, tick - ASSIST_MS))


def reset(db, session, *, drop_roster=False):
    db.execute('DELETE FROM skill_play WHERE session=?', (session,))
    db.execute('DELETE FROM skill_hits WHERE session=?', (session,))
    db.execute('DELETE FROM skill_stage WHERE session=?', (session,))
    db.execute('DELETE FROM moderation_stage WHERE session=?', (session,))
    db.execute('DELETE FROM team_control_stage WHERE session=?', (session,))
    if drop_roster:
        db.execute('DELETE FROM team_control_roster WHERE session=?', (session,))
        db.execute('DELETE FROM moderation_roster WHERE session=?', (session,))
        db.execute('DELETE FROM skill_last_team WHERE session=?', (session,))
        db.execute('DELETE FROM skill_roster WHERE session=?', (session,))
    db.execute('UPDATE skill_state SET segment=segment+1,start_tick=tick WHERE session=?',
               (session,))


def expected(a, b):
    return 1 / (1 + 10 ** ((b - a) / 400))


def finish(db, session, source, first, second):
    state = db.execute(
        'SELECT mode,tick,segment,start_tick FROM skill_state WHERE session=?', (session,)).fetchone()
    if not state:
        return
    mode, tick, segment, start = state
    if mode not in TEAM_MODES or (source == 1) != (mode in TEAM_ROUNDS):
        return
    winner = (1 if first > second else 2 if second > first else 0) if source == 0 else first
    if winner not in (0, 1, 2):
        return
    elapsed = max(0, tick - start)
    db.execute('INSERT INTO skill_results VALUES (?,?,?,?,?,?,?)',
               (session, segment, mode, winner, first if source == 0 else int(winner == 1),
                second if source == 0 else int(winner == 2), elapsed))
    db.execute("""
        INSERT INTO skill_result_players
        SELECT session,?,identity,team,ms,hp,kills,assists,impact,switches
        FROM skill_play WHERE session=?
    """, (segment, session))
    # A switcher is included only on the side they played for most of the round.
    qualified = {1: [], 2: []}
    minimum = max(5000, ceil(elapsed / 2))
    for player, team, ms in db.execute(
        """SELECT p.identity,p.team,p.ms FROM skill_play p WHERE p.session=?
            AND p.ms>=? AND p.ms>COALESCE((SELECT MAX(q.ms) FROM skill_play q
                WHERE q.session=p.session AND q.identity=p.identity AND q.team<>p.team),-1)""",
        (session, minimum),
    ):
        if team in qualified and not player.startswith('bot:'):
            rating, rounds = db.execute(
                'SELECT rating,rounds FROM skill_ratings WHERE mode=? AND identity=?',
                (mode, player),
            ).fetchone() or (MIDPOINT, 0)
            qualified[team].append((player, rating, rounds))
    if all(qualified.values()):
        averages = {team: sum(p[1] for p in players) / len(players) for team, players in qualified.items()}
        for team, players in qualified.items():
            result = 0.5 if not winner else float(winner == team)
            for player, rating, rounds in players:
                gain = (32 if rounds < 10 else 16) * (result - expected(averages[team], averages[3-team]))
                db.execute('INSERT OR REPLACE INTO skill_ratings VALUES (?,?,?,?)',
                           (mode, player, min(3000, max(100, rating + gain)), rounds + 1))
    reset(db, session)


def combat(db, session, kind, actor, target, amount, metadata):
    event = integer_fields(metadata, 3)
    if event is None:
        return
    tick, actor_team, victim_team = event
    state = db.execute('SELECT mode FROM skill_state WHERE session=?', (session,)).fetchone()
    if not state or state[0] not in TEAM_MODES or tick < 0:
        return
    enemy = (actor and actor != target and actor_team in (1, 2)
             and victim_team in (1, 2) and actor_team != victim_team)
    if enemy and kind == 'D':
        increment(db, session, actor, actor_team, hp=amount)
        db.execute('INSERT INTO skill_hits VALUES (?,?,?,?,?,?)',
                   (session, target, actor, actor_team, tick, amount))
    elif kind == 'K':
        if enemy:
            increment(db, session, actor, actor_team, kills=1)
            for (assistant,) in db.execute("""
                SELECT actor FROM skill_hits WHERE session=? AND target=?
                AND team=? AND actor<>? AND tick BETWEEN ? AND ?
                GROUP BY actor HAVING SUM(hp)>=?
            """, (session, target, actor_team, actor, tick - ASSIST_MS, tick, ASSIST_HP)).fetchall():
                increment(db, session, assistant, actor_team, assists=1)
        db.execute('DELETE FROM skill_hits WHERE session=? AND target=?', (session, target))


def handle_record(db, session, fields, identity):
    kind = fields[0]
    if kind == 'P':
        parsed = integer_fields(fields[1:4], 3)
        if len(fields) in (6, 7, 8, 9) and parsed:
            slot, team, score = parsed
            player = identity(fields[4], fields[5], session)
            if player and 0 <= slot < 64 and 0 <= team <= 3:
                db.execute('INSERT OR REPLACE INTO skill_stage VALUES (?,?,?,?,?)',
                           (session, slot, player[0], team, score))
                gen = integer_fields(fields[6:7], 1)
                moderation_player = identity(fields[7], fields[5], session) if len(fields)>=8 else player
                if moderation_player and gen and 0 < gen[0] < 2**31:
                    db.execute('INSERT OR REPLACE INTO moderation_stage VALUES (?,?,?,?,?)',
                               (session, slot, moderation_player[0], moderation_player[1], gen[0]))
                    locked = integer_fields(fields[8:], 1)
                    if locked:
                        db.execute('INSERT OR REPLACE INTO team_control_stage VALUES (?,?,?,?)',
                                   (session, slot, team, int(locked[0] != 0)))
        return True
    if kind == 'T':
        parsed = integer_fields(fields[1:], 2)
        if parsed:
            snapshot(db, session, *parsed)
        return True
    if kind == 'Y':
        parsed = integer_fields(fields[1:], 3)
        if parsed and parsed[0] in (0, 1):
            finish(db, session, *parsed)
        return True
    if kind == 'O':
        parsed = integer_fields(fields[1:3], 2)
        if len(fields) == 5 and parsed:
            objective, team = parsed
            player = identity(fields[3], fields[4], session)
            state = db.execute('SELECT mode,segment FROM skill_state WHERE session=?', (session,)).fetchone()
            weights = {1: 10, 2: 100, 3: 50, 4: 100, 5: 40}
            if player and state and state[0] in TEAM_MODES and team in (1, 2) and objective in weights:
                increment(db, session, player[0], team, impact=weights[objective])
                db.execute("""
                    INSERT INTO skill_objectives VALUES (?,?,?,?,?,1)
                    ON CONFLICT(session,segment,identity,team,kind) DO UPDATE SET count=count+1
                """, (session, state[1], player[0], team, objective))
        return True
    return False


def format_teams(db, session, historical):
    state = db.execute('SELECT mode FROM skill_state WHERE session=?', (session,)).fetchone()
    if not state:
        return 'Team data is warming up. Try again in a moment.'
    mode = state[0]
    if mode not in TEAM_MODES:
        return '!teams is available in team game modes.'
    teams = {1: [], 2: []}
    roster = db.execute("""
        SELECT DISTINCT r.team,r.identity,COALESCE(s.rating,1500),COALESCE(s.rounds,0),
               COALESCE(p.ms,0),COALESCE(p.hp+40*p.kills+30*p.assists+p.impact,0)
        FROM skill_roster r
        LEFT JOIN skill_play p ON p.session=r.session AND p.identity=r.identity AND p.team=r.team
        LEFT JOIN skill_ratings s ON s.mode=? AND s.identity=r.identity
        WHERE r.session=? AND r.team IN (1,2)
    """, (mode, session))
    for team, player, rating, rounds, elapsed, impact in roster:
        teams[team].append((rating, rounds, elapsed, impact))
    red, blue = teams.values()
    if historical:
        def summary(side):
            prior = sum(rounds >= 5 for _, rounds, _, _ in side)
            average = round(sum(rating for rating, _, _, _ in side) / len(side)) if side else '-'
            return f'{len(side)}@{average} ({prior} rated)'
        return f'All: R {summary(red)} | B {summary(blue)} | 5 to rate'

    def summary(side):
        ms = sum(elapsed for _, _, elapsed, _ in side)
        impact = sum(points for _, _, _, points in side)
        per_min = round(60_000 * impact / ms) if ms >= 5000 else '-'
        return f'{len(side)} @ {per_min}'
    return f'Now: Red {summary(red)} | Blue {summary(blue)} | avg impact/min'


def format_balance_advice(db, session):
    """Suggest one switch or swap using established ratings and headcount."""
    state = db.execute('SELECT mode FROM skill_state WHERE session=?', (session,)).fetchone()
    if not state or state[0] not in TEAM_MODES:
        return 'Historical advice is available in team game modes.'
    teams = {1: [], 2: []}
    for team, identity, name, rating, rounds in db.execute("""
        SELECT DISTINCT r.team,r.identity,COALESCE(p.display_name,t.display_name),
               COALESCE(s.rating,1500),COALESCE(s.rounds,0)
        FROM skill_roster r
        LEFT JOIN skill_ratings s ON s.mode=? AND s.identity=r.identity
        LEFT JOIN profiles p ON p.guid=r.identity
        LEFT JOIN stats_totals t ON t.identity=r.identity
        WHERE r.session=? AND r.team IN (1,2)
        ORDER BY 2
    """, (state[0], session)):
        teams[team].append((identity, name, rating, rounds))

    def established(side):
        return [player for player in side if player[1] and player[3] >= 5]

    red, blue = teams.values()
    eligible_red, eligible_blue = established(red), established(blue)
    if not red or not blue:
        return 'Both teams need players for historical advice.'
    if not eligible_red or not eligible_blue:
        return 'Each team needs a player with five rated results.'
    red_total, blue_total = (sum(p[2] for p in side) for side in (red, blue))
    red_count, blue_count = len(red), len(blue)
    before = abs(red_total / red_count - blue_total / blue_count)
    if abs(red_count - blue_count) >= 2:
        from_side, to_side = (1, 2) if red_count > blue_count else (2, 1)
        totals = {1: red_total, 2: blue_total}
        eligible = established(teams[from_side])
        if not eligible:
            return 'The larger team needs an established rating for a named move.'
        def gap_after_move(candidate):
            rating = candidate[2]
            return abs((totals[from_side] - rating) / (len(teams[from_side]) - 1)
                       - (totals[to_side] + rating) / (len(teams[to_side]) + 1))
        candidate = min(eligible, key=gap_after_move)
        side = 'Red' if to_side == 1 else 'Blue'
        return f'Move {candidate[1][:14]} to {side}. Skill gap {before:.0f}->{gap_after_move(candidate):.0f}.'

    def gap_after_swap(pair):
        left, right = pair
        delta = right[2] - left[2]
        return abs((red_total + delta) / red_count - (blue_total - delta) / blue_count)

    pair = min(((left, right) for left in eligible_red for right in eligible_blue),
               key=gap_after_swap)
    after = gap_after_swap(pair)
    if before - after < 40:
        return f'Avg rating gap {before:.0f}. No clear one-swap improvement.'
    return f'Swap {pair[0][1][:12]} and {pair[1][1][:12]}. Gap {before:.0f}->{after:.0f}.'
