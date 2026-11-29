#!/bin/sh
# Regenerates the recompiled game code from the unpacked executables.
# WARNING: overwrites src/game/main_code.c and intro_code.c (hand edits are lost).
cd "$(dirname "$0")/.."
if [ -e src/game/HANDWRITTEN ] && [ "$1" != "--force" ]; then echo "src/game has hand-written code: regen would overwrite it (use --force; pristine copies are in re/generated)"; exit 1; fi
export RECOMP_AUTO_DATA_MIN=10000
py -I tools/recomp.py re/unpacked/MAIN.EXE re/entries.txt src/game/main_code.c d7f0 --sweep --table main_fn_table --smc re/smc.txt
py -I tools/recomp.py re/unpacked/INTR.EXE re/intro_entries.txt src/game/intro_code.c 4920 --sweep --prefix i_ --table intro_fn_table --smc re/intro_smc.txt
# sound drivers the game loads at run time (int 60h music players, int 61h AdLib effects)
for v in 1:975 3:98b 4:975 5:98b; do
  n=${v%%:*}; e=${v##*:}
  py -I tools/recomp.py re/drivers/ATUNE$n.EXE re/drivers/entries.txt src/game/drv_atune$n.c $e --prefix at${n}_ --table atune${n}_fn_table
done
py -I tools/recomp.py re/drivers/AT1.EXE re/drivers/entries.txt src/game/drv_at1.c 9c6 --prefix fx_ --table at1_fn_table
py -I tools/drvsig.py src/game/drv_sigs.h atune1:re/drivers/ATUNE1.EXE:re/drivers/atune1_dis.txt atune3:re/drivers/ATUNE3.EXE:re/drivers/atune3_dis.txt atune4:re/drivers/ATUNE4.EXE:re/drivers/atune4_dis.txt atune5:re/drivers/ATUNE5.EXE:re/drivers/atune5_dis.txt at1:re/drivers/AT1.EXE:re/drivers/at1_dis.txt
