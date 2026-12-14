"""Validate the source preview's gameplay package."""
from hashlib import sha256
from pathlib import Path
from sys import argv
from zipfile import ZipFile

from patch_accuracy import decode


with ZipFile(Path(argv[1])) as archive:
    if archive.namelist() != ['vm/qagame.qvm'] or archive.testzip() is not None:
        raise SystemExit('Expected one intact vm/qagame.qvm in the PK3')
    data = archive.read('vm/qagame.qvm')
header, instructions = decode(data)
if instructions[0][0] != 'ENTER' or len(data) != header[4] + header[5] + header[6]:
    raise SystemExit('Invalid QVM entry or segment lengths')
print('qagame.qvm SHA-256:', sha256(data).hexdigest())
