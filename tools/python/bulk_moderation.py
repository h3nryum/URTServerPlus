"""Previewed, confirmed bulk bans and auditable ban removal."""
from __future__ import annotations

from collections import Counter
import json
import secrets

import bans

PREVIEW, CONFIRM, CANCEL, UNBAN, LIST = range(23, 28)
OPS = {PREVIEW: 'banall', CONFIRM: 'banconfirm', CANCEL: 'bancancel',
       UNBAN: 'unban', LIST: 'banlist'}
PUBLISH_OPS = {CONFIRM, UNBAN}
PREVIEW_SECONDS = 300
SCHEMA = """
CREATE TABLE IF NOT EXISTS bulk_ban_plans (
    session TEXT, issuer_slot INTEGER, issuer TEXT NOT NULL, generation INTEGER NOT NULL,
    request_seq INTEGER NOT NULL, code TEXT NOT NULL, deadline INTEGER NOT NULL,
    term TEXT NOT NULL, reason TEXT NOT NULL, roster TEXT NOT NULL, seen TEXT NOT NULL,
    PRIMARY KEY(session,issuer_slot)
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS bulk_ban_audit_targets (
    session TEXT, issuer_slot INTEGER, seq INTEGER, target TEXT, name TEXT NOT NULL,
    PRIMARY KEY(session,issuer_slot,seq,target)
) WITHOUT ROWID;
"""


def history(db, session, slot, seq, issuer, action, identity, name, reason, now, status, reply):
    db.execute(
        """INSERT INTO moderation_audit VALUES (?,?,?,?,?,?,?,?,?,?,?,NULL)""",
        (session, slot, seq, issuer, action, identity, name, reason, now, status, reply),
    )


def view_active(db, argument, now):
    if argument and (not argument.isascii() or not argument.isdecimal() or len(argument) > 9):
        return 'Usage: !banlist [page]'
    page = int(argument) if argument else 1
    total = db.execute('SELECT count(*) FROM active_bans WHERE expires_at IS NULL OR expires_at>?',
                       (now,)).fetchone()[0]
    if not total:
        return 'No active bans.'
    if not 1 <= page <= total:
        return f'Use !banlist 1 to !banlist {total}.'
    name, expires = db.execute("""
        SELECT name,expires_at FROM active_bans WHERE expires_at IS NULL OR expires_at>?
        ORDER BY created_at DESC,identity LIMIT 1 OFFSET ?
    """, (now,page-1)).fetchone()
    expiry = 'permanent' if expires is None else f'{(expires-now+59)//60}m left'
    return f'Ban {page}/{total}: {name[:32]} ({expiry})'


def remove_ban(db, session, slot, seq, issuer, argument, now, player_key):
    name, _, reason = argument.partition('|')
    name, reason = name.strip(), reason.strip() or 'Ban lifted by moderator.'
    if not name:
        return 'Usage: !unban <profile or name> [| reason]'
    lookup = name.lower()
    active = db.execute(
        'SELECT identity,name FROM active_bans WHERE expires_at IS NULL OR expires_at>?', (now,),
    ).fetchall()
    if bans.GUID.fullmatch(lookup):
        matches = [row for row in active if row[0] == lookup]
    else:
        needle = player_key(name)
        if not needle:
            return 'Enter a banned player name or profile ID.'
        matches = [row for row in active if player_key(row[1]) == needle]
        if not matches:
            matches = [row for row in active if needle in player_key(row[1])]
    if len(matches) > 1:
        return 'More than one ban matches. Use the full name or profile ID.'
    if not matches:
        return 'No active ban matches that player.'
    identity, name = matches[0]
    db.execute('DELETE FROM active_bans WHERE identity=?', (identity,))
    reply = f'Ban lifted for {name[:30]}.'
    history(db,session,slot,seq,issuer,'unban',identity,name,reason,now,'completed',reply)
    return reply


def connected(db, session, issuer_slot, needle, player_key):
    rows = db.execute(
        'SELECT slot,identity,name,generation FROM moderation_roster WHERE session=? ORDER BY slot',
        (session,),
    ).fetchall()
    owner = db.execute('SELECT guid FROM superuser WHERE singleton=1').fetchone()
    owner = owner[0] if owner else None
    self_row = next((row for row in rows if row[0] == issuer_slot), None)
    source = self_row[1] if self_row else None
    existing = {r[0] for r in db.execute('SELECT identity FROM active_bans WHERE expires_at IS NULL')}
    ids = Counter(row[1] for row in rows)
    targets = []
    collision = False
    for target_slot, identity, name, generation in rows:
        if (target_slot == issuer_slot or identity in (owner, source) or identity in existing
                or not bans.GUID.fullmatch(identity) or not 0 < generation < 2**31
                or needle not in player_key(name)):
            continue
        if ids[identity] > 1:
            collision = True
        targets.append([target_slot, identity, name, generation])
    return self_row, targets, collision


def preview_page(db, key, targets, code, page, seen):
    if not 1 <= page <= len(targets):
        return f'Use !banall page 1 to {len(targets)}.'
    seen.add(page)
    db.execute('UPDATE bulk_ban_plans SET seen=? WHERE session=? AND issuer_slot=?',
               (json.dumps(sorted(seen)), *key))
    target_slot, _, name, _ = targets[page-1]
    next_page = next((i for i in range(1,len(targets)+1) if i not in seen), None)
    prompt = f'!banall page {next_page}' if next_page else f'code {code}'
    return f'Ban {page}/{len(targets)} #{target_slot:02d} {name[:32]} | {prompt}'


def act(db, session, slot, seq, issuer, op, command, now, player_key):
    parts = command.strip().split(maxsplit=1)
    argument = parts[1] if len(parts)>1 else ''
    if op == LIST:
        return view_active(db,argument,now)
    if op == UNBAN:
        return remove_ban(db,session,slot,seq,issuer,argument,now,player_key)
    key = (session,slot)
    plan = db.execute("""
        SELECT issuer,generation,request_seq,code,deadline,term,reason,roster,seen
        FROM bulk_ban_plans WHERE session=? AND issuer_slot=?
    """, key).fetchone()
    if plan:
        stored_issuer,generation,preview_seq,code,deadline,term,reason,frozen,seen = plan
        origin, latest, collision = connected(db,session,slot,term,player_key)
        if (stored_issuer != issuer or deadline <= now or origin is None or origin[3] != generation):
            db.execute('DELETE FROM bulk_ban_plans WHERE session=? AND issuer_slot=?', key)
            plan = None
    if op == CANCEL:
        if not plan:
            return 'No active bulk-ban preview.'
        db.execute('DELETE FROM bulk_ban_plans WHERE session=? AND issuer_slot=?', key)
        return 'Bulk-ban preview canceled.'
    if op == CONFIRM:
        if not plan:
            return 'No active preview. Use !banall <name term> first.'
        if argument.casefold() != code:
            return 'Use !banconfirm with the code shown in the preview.'
        targets = json.loads(frozen)
        if len(json.loads(seen)) != len(targets):
            return 'Review every target page before confirming.'
        if collision or latest != targets:
            db.execute('DELETE FROM bulk_ban_plans WHERE session=? AND issuer_slot=?', key)
            return 'The target roster changed. Run !banall again.'
        db.executemany('INSERT OR REPLACE INTO active_bans VALUES (?,?,?,?,?,NULL)',
                       ((identity,name,reason,issuer,now) for _,identity,name,_ in targets))
        db.executemany('INSERT INTO bulk_ban_audit_targets VALUES (?,?,?,?,?)',
                       ((session,slot,seq,identity,name) for _,identity,name,_ in targets))
        db.execute('DELETE FROM bulk_ban_plans WHERE session=? AND issuer_slot=?', key)
        reply = '@MB'
        history(db,session,slot,seq,issuer,'banall',f'bulk:{code}',f'{len(targets)} profiles',
                reason,now,'queued',reply)
        return reply

    words = argument.split()
    if len(words)==2 and words[0].casefold()=='page' and words[1].isascii() and words[1].isdecimal():
        if not plan:
            return 'No active bulk-ban preview.'
        return preview_page(db,key,json.loads(frozen),code,int(words[1]),set(json.loads(seen)))
    if plan and preview_seq == seq:
        return preview_page(db,key,json.loads(frozen),code,1,set(json.loads(seen)))
    term, _, reason = argument.partition('|')
    term = player_key(term)
    reason = reason.strip() or 'Bulk ban by moderator.'
    if not term:
        return 'Usage: !banall <name term> [| reason]'
    origin, targets, collision = connected(db,session,slot,term,player_key)
    if origin is None or not 0 < origin[3] < 2**31:
        return 'Your connection is still being indexed. Try again.'
    db.execute('DELETE FROM bulk_ban_plans WHERE session=? AND issuer_slot=?', key)
    if collision:
        return 'A matching profile has multiple connections. Review it individually.'
    if not targets:
        return 'No eligible connected players match.'
    code = secrets.token_hex(3)
    db.execute('INSERT INTO bulk_ban_plans VALUES (?,?,?,?,?,?,?,?,?,?,?)',
               (*key,issuer,origin[3],seq,code,now+PREVIEW_SECONDS,term,reason,json.dumps(targets),'[]'))
    return preview_page(db,key,targets,code,1,set())
