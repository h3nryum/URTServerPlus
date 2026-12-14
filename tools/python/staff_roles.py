"""Owner-managed moderation roles for server-verified UrT account logins."""
from __future__ import annotations

import re

SET_ROLE, ROLE_LIST = 21, 22
OPS = {SET_ROLE: 'setrole', ROLE_LIST: 'rolelist'}
GRANTED_ROLES = {'admin', 'staff'}
LOGIN = re.compile(r'[A-Za-z0-9_.@-]{1,32}\Z')
SCHEMA = """
CREATE TABLE IF NOT EXISTS staff_roles (
    account TEXT PRIMARY KEY, role TEXT NOT NULL CHECK(role IN ('admin','staff')),
    owner_guid TEXT NOT NULL, changed_at INTEGER NOT NULL
) WITHOUT ROWID;
CREATE TABLE IF NOT EXISTS staff_role_audit (
    session TEXT, issuer_slot INTEGER, seq INTEGER, owner_guid TEXT NOT NULL,
    account TEXT NOT NULL, role TEXT NOT NULL, changed_at INTEGER NOT NULL,
    reply TEXT NOT NULL, PRIMARY KEY(session,issuer_slot,seq)
) WITHOUT ROWID;
"""


def principal(db, guid, local, account):
    normalized = guid.lower()
    if local and db.execute('SELECT 1 FROM superuser WHERE singleton=1 AND guid=?',
                            (normalized,)).fetchone():
        return normalized, 'superuser'
    # Account arrives in its own field from the server-authenticated QVM hook.
    # Preserve the authority's canonical spelling and never match player names.
    if LOGIN.fullmatch(account):
        row = db.execute('SELECT role FROM staff_roles WHERE account=?', (account,)).fetchone()
        if row and row[0] in GRANTED_ROLES:
            return f'auth:{account}', row[0]
    return '', 'player'


def listing(db, argument):
    if argument and (not argument.isascii() or not argument.isdecimal() or len(argument) > 4):
        return 'Usage: !rolelist [page]'
    page = int(argument) if argument else 1
    total = db.execute('SELECT count(*) FROM staff_roles').fetchone()[0]
    if not total:
        return 'No verified accounts have admin or staff roles.'
    if not 1 <= page <= total:
        return f'Use !rolelist 1 to !rolelist {total}.'
    account, role = db.execute('SELECT account,role FROM staff_roles ORDER BY account LIMIT 1 OFFSET ?',
                               (page - 1,)).fetchone()
    return f'Roles {page}/{total}: {account} ({role})'


def manage(db, session, slot, seq, guid, local, op, command, now):
    if not session:
        return 'Local role storage is unavailable.'
    db.execute('BEGIN IMMEDIATE')
    try:
        who, role = principal(db, guid, local, '')
        if role != 'superuser':
            reply = 'Only the local superuser can manage staff roles.'
        elif op == ROLE_LIST:
            parts = command.strip().split(maxsplit=1)
            reply = listing(db, parts[1] if len(parts) == 2 else '')
        else:
            parts = command.strip().split()
            previous = db.execute(
                'SELECT owner_guid,reply FROM staff_role_audit WHERE session=? AND issuer_slot=? AND seq=?',
                (session, slot, seq),
            ).fetchone()
            if previous:
                reply = previous[1] if previous[0] == who else 'This role request is stale.'
            elif len(parts) != 3 or not LOGIN.fullmatch(parts[1]) or parts[2].lower() not in (*GRANTED_ROLES, 'player'):
                reply = 'Usage: !setrole <UrT login> <admin|staff|player>'
            else:
                account, new_role = parts[1], parts[2].lower()
                if new_role == 'player':
                    db.execute('DELETE FROM staff_roles WHERE account=?', (account,))
                    reply = f'Role revoked for {account}.'
                else:
                    db.execute('INSERT OR REPLACE INTO staff_roles VALUES (?,?,?,?)',
                               (account, new_role, who, now))
                    reply = f'Role saved: {account} = {new_role}.'
                db.execute('INSERT INTO staff_role_audit VALUES (?,?,?,?,?,?,?,?)',
                           (session, slot, seq, who, account, new_role, now, reply))
        db.execute('COMMIT')
        return reply
    except BaseException:
        db.execute('ROLLBACK')
        raise
