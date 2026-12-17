#!/bin/bash
set -euo pipefail
cd "$(dirname "$0")/.."
mkdir -p out/linux
tmp=$(mktemp -d)
trap 'rm -rf "$tmp"' EXIT
cp -r engine/code "$tmp/code"
cp automation/compile.sh "$tmp/"
bash "$tmp/compile.sh"
gcc -O2 desktop/manager.c -o "$tmp/URTServerPlusManager"
"$tmp/URTServerPlus" --version
install -m755 "$tmp/URTServerPlus" "$tmp/URTServerPlusManager" out/linux/
