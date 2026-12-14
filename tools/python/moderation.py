"""Local superuser moderation with transactionally recorded requests."""
from __future__ import annotations

import re

import bans
import bulk_moderation
from staff_roles import principal

WARN, CLEAR, KICK = range(16, 19)
IDENT = 33
OPS = {WARN: 'warn', CLEAR: 'clear', KICK: 'kick', IDENT: 'ident', **bans.OPS, **bulk_moderation.OPS}
SCHEMA = """
CREATE TABLE IF NOT EXISTS moderation_stage (
    session TEXT, slot INTEGER, identity TEXT, name TEXT, generation INTEGER,
    PRIMARY KEY(session,slot)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS moderation_roster (
    session TEXT, slot INTEGER, identity TEXT, name TEXT, generation INTEGER,
    PRIMARY KEY(session,slot)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS moderation_audit (
    session TEXT, issuer_slot INTEGER, seq INTEGER, issuer TEXT NOT NULL,
    action TEXT NOT NULL, target TEXT NOT NULL, target_name TEXT NOT NULL,
    reason TEXT NOT NULL, created_at INTEGER NOT NULL, status TEXT NOT NULL,
    reply TEXT NOT NULL, PRIMARY KEY(session,issuer_slot,seq)
) WITHOUT ROWID;
CREATE INDEX IF NOT EXISTS moderation_audit_target ON moderation_audit(target,created_at);
CREATE TABLE IF NOT EXISTS moderation_warnings (
    session TEXT, issuer_slot INTEGER, seq INTEGER, target TEXT NOT NULL,
    reason TEXT NOT NULL, issued_at INTEGER NOT NULL, cleared_at INTEGER,
    PRIMARY KEY(session,issuer_slot,seq)
) WITHOUT ROWID;
CREATE INDEX IF NOT EXISTS moderation_warnings_target ON moderation_warnings(target,cleared_at);
"""


def player_key(text):
    return re.sub(r'\^[0-9]', '', text).strip().casefold()


def status_record(db, session, fields):
    if len(fields) == 4:
        try:
            slot, seq, delivered = map(int, fields[1:])
        except ValueError:
            return
        if delivered not in (0, 1) or not 0 <= slot < 64 or seq <= 0:
            return
        status = 'delivered' if delivered else 'stale target'
        db.execute("""UPDATE moderation_audit SET status=?
                      WHERE session=? AND issuer_slot=? AND seq=? AND status='queued'""",
                   (status, session, slot, seq))


def parse_target(op, command):
    parts = command.strip().split(maxsplit=1)
    if len(parts) < 2:
        return '', ''
    argument = parts[1]
    if op in (CLEAR, IDENT):
        return argument.strip(), ''
    if '|' in argument:
        target, _, reason = argument.partition('|')
    else:
        words = argument.split(maxsplit=1)
        target = words[0]
        reason = words[1] if len(words) == 2 else ''
    return target.strip(), reason.strip()


def select_target(db, session, target, allow_offline):
    roster = db.execute(
        'SELECT slot,identity,name,generation FROM moderation_roster WHERE session=?',
        (session,),
    ).fetchall()
    if target.isascii() and target.isdecimal():
        return [row for row in roster if str(row[0]) == str(int(target))]
    needle = player_key(target)
    if not needle:
        return []
    exact = [row for row in roster if player_key(row[2]) == needle]
    partial = [row for row in roster if needle in player_key(row[2])]
    if exact or partial or not allow_offline:
        return exact or partial
    saved = db.execute(
        'SELECT NULL,guid,display_name,0 FROM profiles WHERE search_name=? LIMIT 2', (needle,),
    ).fetchall()
    return saved


def action(db, session, slot, seq, guid, op, command, now, issuer, role):
    if op in bulk_moderation.OPS:
        return bulk_moderation.act(db, session, slot, seq, issuer, op, command, now, player_key)
    target, reason = parse_target(op, command)
    expires = None
    if op == bans.TEMPBAN:
        args = reason.split(maxsplit=1)
        expires = bans.duration(args[0], now) if args else None
        if expires is None:
            return 'Usage: !tempban <slot or name> <duration> [reason], e.g. 20m.'
        reason = args[1] if len(args) > 1 else ''
    if not target or (op == WARN and not reason):
        usages = {
            WARN: 'Usage: !warn <slot or name> <reason>. Use | after long names.',
            CLEAR: 'Usage: !clear <slot or player name>',
            KICK: 'Usage: !kick <slot or name> [reason]. Use | after long names.',
            IDENT: 'Usage: !ident <slot or name>',
            bans.BAN: 'Usage: !ban <slot or name> [reason]. Use | after long names.',
            bans.TEMPBAN: 'Usage: !tempban <slot or name> <duration> [reason].',
        }
        return usages[op]
    matches = select_target(db, session, target, op == CLEAR or op in bans.OPS)
    if len(matches) > 1:
        return 'Multiple players match. Use a full name or a slot.'
    if not matches:
        return 'No matching player. Use !players for live slots.'
    target_slot, player, name, generation = matches[0]
    if op != IDENT and role != 'superuser' and db.execute(
        'SELECT 1 FROM superuser WHERE singleton=1 AND guid=?', (player,),
    ).fetchone():
        return 'The local superuser is protected from staff actions.'
    if op == KICK and target_slot == slot:
        return 'Use disconnect to leave your own slot.'
    needs_live_action = op in (KICK, WARN, IDENT) or (op in bans.OPS and target_slot is not None)
    if needs_live_action and not (target_slot is not None and 0 <= target_slot < 64
                                  and 0 < generation < 2**31):
        return 'Target is still connecting. Try again in a moment.'
    if op == IDENT:
        reply = f'@MI{target_slot:02d}{generation:010d} '
        status = 'queued'
        reason = 'Staff identity lookup.'
    elif op == CLEAR:
        warnings = db.execute(
            'UPDATE moderation_warnings SET cleared_at=? WHERE target=? AND cleared_at IS NULL',
            (now, player),
        ).rowcount
        entries = db.execute('DELETE FROM team_damage_ledger WHERE session=? AND actor=?',
                             (session, player)).rowcount
        reply = f'Cleared {name[:16]}: {warnings} warnings, {entries} TK entries.'
        status = 'completed'
        reason = ''
    elif op in bans.OPS:
        if player == guid:
            return 'You cannot ban your own profile.'
        if not bans.GUID.fullmatch(player):
            return 'This player has no persistent game profile to ban.'
        previous = db.execute('SELECT expires_at FROM active_bans WHERE identity=?', (player,)).fetchone()
        if previous and (previous[0] is None or (expires is not None and previous[0] >= expires)):
            return 'That profile already has an equal or longer ban.'
        reason = reason or 'Banned by the server owner.'
        db.execute('INSERT OR REPLACE INTO active_bans VALUES (?,?,?,?,?,?)',
                   (player, name, reason, issuer, now, expires))
        if target_slot is not None:
            reply = f'@MK{target_slot:02d}{generation:010d} {reason[:42]}'
            status = 'queued'
        else:
            reply = f'Ban recorded for {name[:20]}.'
            status = 'completed'
    else:
        reason = reason or 'Removed by the server owner.'
        if op == WARN:
            db.execute('INSERT INTO moderation_warnings VALUES (?,?,?,?,?,?,NULL)',
                       (session, slot, seq, player, reason, now))
        tag = 'W' if op == WARN else 'K'
        reply = f'@M{tag}{target_slot:02d}{generation:010d} {reason[:42]}'
        status = 'queued'
    db.execute('INSERT INTO moderation_audit VALUES (?,?,?,?,?,?,?,?,?,?,?,?)',
               (session, slot, seq, issuer, OPS[op], player, name, reason, now, status, reply, expires))
    return reply


def request(db, session, slot, seq, guid, local, op, command, now, account=''):
    if not session:
        return 'Local moderation storage is unavailable.'
    guid = guid.lower()
    db.execute('BEGIN IMMEDIATE')
    try:
        issuer, role = principal(db, guid, local, account)
        if not issuer:
            reply = 'This command requires the superuser or verified staff.'
        else:
            existing = db.execute(
                'SELECT issuer,status,reply FROM moderation_audit WHERE session=? AND issuer_slot=? AND seq=?',
                (session, slot, seq),
            ).fetchone()
            if not existing:
                reply = action(db, session, slot, seq, guid, op, command, now, issuer, role)
            elif existing[0] != issuer:
                reply = 'This request no longer belongs to your connection.'
            else:
                reply = existing[2] if existing[1] in ('queued','completed') else 'Action already handled.'
        db.execute('COMMIT')
        return reply
    except BaseException:
        db.execute('ROLLBACK')
        raise
