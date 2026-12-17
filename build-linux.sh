#!/bin/bash
set -euo pipefail
cd "$(dirname "$0")"
bash suite/linux-setup.sh build
/usr/bin/python3 -B automation/check_source.py
bash automation/gameplay.sh
bash automation/linux.sh
/usr/bin/python3 -B automation/package.py
