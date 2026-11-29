#!/bin/sh
# dev: run, and while the program stops at an unknown indirect target, add it to re/entries.txt and regenerate
cd "$(dirname "$0")/.."
for i in $(seq 1 ${N:-20}); do
  sh tools/run.sh "$@"
  t=$(grep -o "unknown code target [0-9A-F]*:[0-9A-F]*" ${LOG:-/d/ai/workdir/tristan/run.log} | head -1 | awk '{print $4}')
  [ -z "$t" ] && break
  echo "adding $t"
  echo "$(echo $t | tr A-F a-f) auto" >> re/entries.txt
  py -I tools/recomp.py ../TRIST256.EXE re/entries.txt src/game/gen --sweep > /dev/null
done
