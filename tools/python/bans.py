"""Persistent local bans and the game-readable admission snapshot."""
from __future__ import annotations

import os
from pathlib import Path
import re
from tempfile import NamedTemporaryFile

TEMPBAN, BAN = 19, 20
OPS = {TEMPBAN: 'tempban', BAN: 'ban'}
GUID = re.compile(r'[0-9a-f]{32}\Z')
FILE_NAME = 'active-bans.cfg'
LIMIT = 2**31 - 1
SCHEMA = """
CREATE TABLE IF NOT EXISTS active_bans (
    identity TEXT PRIMARY KEY, name TEXT NOT NULL, reason TEXT NOT NULL,
    issuer TEXT NOT NULL, created_at INTEGER NOT NULL, expires_at INTEGER
) WITHOUT ROWID;
"""


def duration(token, now):
    match = re.fullmatch(r'([1-9][0-9]{0,8})([mhdw])', token.casefold())
    if not match:
        return None
    units = {'m': 60, 'h': 3600, 'd': 86400, 'w': 604800}
    end = now + int(match[1]) * units[match[2]]
    return end if 0 < end <= LIMIT else None


def prepare_schema(db):
    db.execute('BEGIN IMMEDIATE')
    try:
        columns = {column[1] for column in db.execute('PRAGMA table_info(moderation_audit)')}
        if 'expires_at' not in columns:
            db.execute('ALTER TABLE moderation_audit ADD COLUMN expires_at INTEGER')
        db.execute('COMMIT')
    except BaseException:
        db.execute('ROLLBACK')
        raise


def publish(db, mailbox: Path, now: int):
    """Publish a complete fixed-width file, with an atomic replace in its directory."""
    rows = db.execute(
        'SELECT identity,expires_at FROM active_bans WHERE expires_at IS NULL OR expires_at>? ORDER BY identity',
        (now,),
    )
    snapshot = ''.join(f'{guid} {expiry or 0:010d}\n' for guid, expiry in rows
                       if GUID.fullmatch(guid)).encode('ascii')
    target = mailbox / FILE_NAME
    try:
        if target.read_bytes() == snapshot:
            return
    except FileNotFoundError:
        pass
    mailbox.mkdir(parents=True, exist_ok=True)
    staged = None
    try:
        with NamedTemporaryFile(dir=mailbox, prefix='bans-', suffix='.new', delete=False) as out:
            staged = Path(out.name)
            out.write(snapshot)
        os.replace(staged, target)
    finally:
        if staged is not None:
            staged.unlink(missing_ok=True)
