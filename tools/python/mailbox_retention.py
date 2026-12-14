"""Prune fully ingested local launcher mailbox archives."""
import re
import stat
from datetime import datetime

ARCHIVE_NAME = re.compile(r'old-mailbox-(\d{8}-\d{6}-\d{3})\Z')


MAILBOX_FILE = re.compile(
    r'(?:request\d{2}\.txt|response\d{2}\.(?:txt|new)|stats-events\.tsv|'
    r'stats-session\.txt|active-bans\.cfg|team-plan\.cfg|tk-credits\.cfg)\Z'
)


def regular_file(info):
    return stat.S_ISREG(info.st_mode) and not is_reparse_point(info)


def is_reparse_point(info):
    return getattr(info, 'st_file_attributes', 0) & stat.FILE_ATTRIBUTE_REPARSE_POINT


def prune_archives(db, root, now, *, days, mib):
    """Limit completed archives by age and size, oldest first."""
    if not (days or mib):
        return 0
    candidates = []
    total = 0
    for archive in root.iterdir():
        match = ARCHIVE_NAME.fullmatch(archive.name)
        if not match:
            continue
        try:
            info = archive.lstat()
            if not stat.S_ISDIR(info.st_mode) or is_reparse_point(info):
                continue
            stamp = datetime.strptime(match[1], '%Y%m%d-%H%M%S-%f').timestamp()
            entries = {entry.name: entry.lstat() for entry in archive.iterdir()}
            if not all(MAILBOX_FILE.fullmatch(name) and regular_file(info)
                       for name, info in entries.items()):
                continue
            size = sum(entry.st_size for entry in entries.values())
            total += size
            stream = entries.get('stats-events.tsv')
            if stream and stream.st_size:
                if 'stats-session.txt' not in entries:
                    continue
                session = (archive / 'stats-session.txt').read_text(encoding='ascii').strip()
                row = db.execute('SELECT offset FROM stats_streams WHERE session=?', (session,)).fetchone()
                if not row or row[0] != stream.st_size:
                    continue
            candidates.append((stamp, archive, size, entries))
        except (OSError, ValueError):
            continue

    removed = 0
    for stamp, archive, size, entries in sorted(candidates):
        if (days and stamp < now - days * 86400) or (mib and total > mib * 1024**2):
            try:
                if {entry.name: entry.lstat() for entry in archive.iterdir()} != entries:
                    continue
                protected = ('stats-events.tsv', 'stats-session.txt')
                for name in [name for name in entries if name not in protected]:
                    (archive / name).unlink()
                for name in protected:
                    if name in entries:
                        (archive / name).unlink()
                archive.rmdir()
            except OSError:
                continue
            total -= size
            removed += 1
    return removed
