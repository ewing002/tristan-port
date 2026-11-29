#!/bin/sh
# dev: rebuild and run headless; extra args are passed to the game.  Log: $LOG (default /d/ai/workdir/tristan/run.log)
cd "$(dirname "$0")/.."
export PATH=/c/msys64/clang64/bin:$PATH
cmake --build build 2>&1 | grep -E "error" && exit 1
LOGF=${LOG:-/d/ai/workdir/tristan/run.log}
timeout ${TMO:-120} build/tristan.exe --game "D:/ai/visszaforditasok/Tristan" --headless --fast "$@" > "$LOGF" 2>&1
grep -E "FATAL|unknown|unsupported|unhandled" "$LOGF" | head -5
