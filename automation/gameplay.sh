#!/bin/bash
set -euo pipefail
cd "$(dirname "$0")/.."
mkdir -p out
work=$(mktemp -d)
trap 'rm -rf "$work"' EXIT
repo=$PWD
export PYTHONPATH="$repo/tools/python:$repo/gameplay/bots"
/usr/bin/python3 -B -c 'from pathlib import Path;import bot11a_diag,sys;bot11a_diag.prepare(Path.cwd(),Path(sys.argv[1]))' "$work/prepared"
cp -r engine/code/tools "$work/tools"
cp -r engine/code/qcommon "$work/qcommon"
cp -r gameplay "$work/gameplay"
cd "$work/tools/lcc"
find . -type f ! -path './build*' -exec sed -i 's/\r$//' {} +
touch lburg/gram.c
make PLATFORM=linux ARCH=x86_64 -j4
tool=$PWD/build-linux-x86_64
ln -sf q3lcc "$tool/q3lcc.exe"
gcc -O2 -fno-strict-aliasing ../large-assembler/{q3asm,cmdlib}.c -o "$tool/q3asm.exe" -lm
cd "$work/gameplay"
mv lifted original
cp -r "$repo/reconstruction" reconstruction
mkdir -p editable-build
cp -r reconstruction editable-build/
/usr/bin/python3 -B rebuild_snapshot.py "$tool" "$work/zzzz_urtserverplus.pk3" --lifted --lifted-source "$work/prepared"
echo "$work/zzzz_urtserverplus.pk3"
install -m644 "$work/zzzz_urtserverplus.pk3" "$repo/out/zzzz_urtserverplus.pk3"
