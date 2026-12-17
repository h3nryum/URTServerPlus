#!/bin/bash
set -eu
cd "$(dirname "$0")/code"
mkdir -p ../obj
ls botlib/*.c server/sv_*.c qcommon/*.c null/null_client.c null/null_input.c sys/ded_linux.c sys/{sys_main,sys_unix,con_tty,con_log}.c | grep -vE 'rankings|vm_(x86.c|ppc|none)|snapvector' | xargs -P6 -I% sh -c 'gcc -std=gnu99 -O2 -fcommon -fno-strict-aliasing -DBOTLIB -Wno-error=incompatible-pointer-types -DNDEBUG -DDEDICATED -DARCH_STRING=\"x86_64\" -D_DEFAULT_SOURCE -c % -o ../obj/$(basename %).o'
gcc -o ../URTServerPlus ../obj/*.o -ldl -lm -lz
