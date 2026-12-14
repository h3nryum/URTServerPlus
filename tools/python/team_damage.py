"""Per-victim team damage and forgiveness backed by the local stats database."""
from __future__ import annotations

import re

import native_tk

FORGIVE, FORGIVE_ALL, FORGIVE_LIST, FORGIVE_PREV, GRUDGE = range(11, 16)
OPS = {
    FORGIVE: 'forgive',
    FORGIVE_ALL: 'forgiveall',
    FORGIVE_LIST: 'forgivelist',
    FORGIVE_PREV: 'forgiveprev',
    GRUDGE: 'grudge',
    native_tk.AUTO: 'autoforgive',
}
EXPIRY_SECONDS = 600
PAGE_SIZE = 2

SCHEMA = """
CREATE TABLE IF NOT EXISTS team_damage_ledger (
    session TEXT, victim TEXT, actor TEXT, actor_name TEXT NOT NULL,
    damage INTEGER NOT NULL, kills INTEGER NOT NULL, last_kill INTEGER,
    last_seen INTEGER NOT NULL, grudge INTEGER NOT NULL DEFAULT 0,
    PRIMARY KEY(session,victim,actor)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS team_damage_receipts (
    session TEXT, slot INTEGER, seq INTEGER, victim TEXT, reply TEXT NOT NULL,
    PRIMARY KEY(session,slot)
) WITHOUT ROWID;
"""


def plain_name(name):
    return re.sub(r'\^[0-9]', '', name).strip()


def record(db, session, actor, target, kind, amount, metadata, offset, now):
    if actor is None or actor[0] == target[0] or len(metadata) != 3:
        return
    try:
        _tick, attacker_team, victim_team = map(int, metadata)
    except ValueError:
        return
    if attacker_team not in (1, 2) or attacker_team != victim_team:
        return
    actor_id, name = actor
    victim = target[0]
    db.execute(
        """DELETE FROM team_damage_ledger
        WHERE session=? AND victim=? AND actor=? AND grudge=0 AND last_seen<=?""",
        (session, victim, actor_id, now - EXPIRY_SECONDS),
    )
    killed = kind == 'K'
    db.execute(
        """INSERT INTO team_damage_ledger VALUES (?,?,?,?,?,?,?,?,0)
        ON CONFLICT(session,victim,actor) DO UPDATE SET
          actor_name=excluded.actor_name,damage=damage+excluded.damage,kills=kills+excluded.kills,
          last_kill=coalesce(excluded.last_kill,last_kill),last_seen=excluded.last_seen""",
        (session, victim, actor_id, plain_name(name), amount, int(killed),
         offset if killed else None, now),
    )


def list_damage(rows, argument):
    if argument and (not argument.isascii() or not argument.isdecimal() or len(argument) > 2):
        return 'Usage: !forgivelist [page]'
    page = int(argument) if argument else 1
    max_page = (len(rows) + PAGE_SIZE - 1) // PAGE_SIZE
    if not rows:
        return 'No active team damage to forgive.'
    if not 1 <= page <= max_page:
        return f'Team damage has {max_page} page(s). Use !fl [page].'
    start = (page - 1) * PAGE_SIZE
    names = ', '.join(f'{name[:9]} {damage}HP/{kills}TK{"*" if grudge else ""}'
                      for _, name, damage, kills, _, grudge in rows[start:start + PAGE_SIZE])
    return f'TK {page}/{max_page}: {names}'


def resolve(rows, argument):
    needle = plain_name(argument).casefold()
    matches = [row for row in rows if row[1].casefold() == needle]
    return matches or [row for row in rows if needle in row[1].casefold()]


def apply(db, session, victim, op, command, now):
    parts = command.strip().split(maxsplit=1)
    argument = parts[1] if len(parts) == 2 else ''
    key = (session, victim)
    if op == native_tk.AUTO:
        return native_tk.preference(db, victim, command)
    db.execute(
        """DELETE FROM team_damage_ledger
        WHERE session=? AND victim=? AND grudge=0 AND last_seen<=?""",
        (*key, now - EXPIRY_SECONDS),
    )
    rows = db.execute(
        """SELECT actor,actor_name,damage,kills,last_kill,grudge FROM team_damage_ledger
        WHERE session=? AND victim=? ORDER BY last_seen DESC,actor""",
        key,
    ).fetchall()
    if op == FORGIVE_LIST:
        return list_damage(rows, argument)
    if op == FORGIVE_ALL:
        if not rows:
            return 'No active team damage to forgive.'
        native_tk.refund(db, session, victim, now)
        db.execute('DELETE FROM team_damage_ledger WHERE session=? AND victim=?', key)
        return f'Forgave {len(rows)} player(s): {sum(row[2] for row in rows)} HP, {sum(row[3] for row in rows)} TK.'
    if op == FORGIVE_PREV:
        previous = max((row for row in rows if row[4] is not None),
                       key=lambda row: row[4], default=None)
        if previous is None:
            return 'No active team kill to forgive.'
        matches = [previous]
    else:
        if not plain_name(argument):
            return f'Usage: !{OPS[op]} <player name>'
        matches = resolve(rows, argument)
        if len(matches) > 1:
            return 'More than one attacker matches. Use their full name.'
        if not matches:
            return 'No active team damage from that player.'
    actor, name, damage, kills, _, grudged = matches[0]
    if op == GRUDGE:
        if grudged:
            return f'{name[:20]} is already grudged. Use !forgive to clear.'
        db.execute('UPDATE team_damage_ledger SET grudge=1 WHERE session=? AND victim=? AND actor=?',
                   (*key, actor))
        return f'Grudge set for {name[:20]}. This entry stays until forgiven.'
    native_tk.refund(db, session, victim, now, actor)
    db.execute('DELETE FROM team_damage_ledger WHERE session=? AND victim=? AND actor=?',
               (*key, actor))
    return f'Forgave {name[:20]}: {damage} HP, {kills} TK.'


def request(db, session, slot, seq, guid, op, command, now):
    if not session or not re.fullmatch(r'[0-9a-fA-F]{32}', guid):
        return 'A local game profile is required for team damage commands.'
    victim = guid.lower()
    db.execute('BEGIN IMMEDIATE')
    try:
        replay = db.execute(
            'SELECT seq,victim,reply FROM team_damage_receipts WHERE session=? AND slot=?',
            (session, slot),
        ).fetchone()
        if replay and replay[:2] == (seq, victim):
            reply = replay[2]
        else:
            reply = apply(db, session, victim, op, command, now)
            db.execute('INSERT OR REPLACE INTO team_damage_receipts VALUES (?,?,?,?,?)',
                       (session, slot, seq, victim, reply))
        db.execute('COMMIT')
        return reply
    except BaseException:
        db.execute('ROLLBACK')
        raise
