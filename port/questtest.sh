#!/bin/bash
# questtest.sh [ways|NAME..]: the steps at the end of the story (quest/cases.py) in the original and in another program (X), without a window: eight shrines, eight pillars, both endings, the way into Terfin. About 5 minutes with J=3.
# ways: every change of map that a script makes (way_FROM_TO).
# What must happen is written with each case; besides, both programs must do the same on the same picture. The whole chain, and what is not tested: quest/ENDGAME.md
export X=${X:-clang} O=${O:-~/.cache/u9run/questtest} W=${W:-~/.cache/u9run/world} H=$(dirname "$(readlink -f "$0")") MOVIES="goodendgame.dat armageddon.dat" U9_LOG=1; mkdir -p "$O"; N=$(python3 "$H/quest/cases.py" "$O"); V=$(python3 "$H/quest/cases.py" "$O" ways); [ "$1" = ways ] && N=$V && shift; [ $# -gt 0 ] && N=$*
run() { x=u9.exe; [ $2 = h ] && x=$X; SAVE=$W/Britannian.sav EVENTS=1 "$H/simtest.sh" "$O/$1_$2" "$O/$1.txt" "$O/$1.calls" "$x" > "$O/$1_$2.out" 2>&1; rm -rf "$O/$1_$2/game"; }; export -f run
for n in $N; do for k in ${KINDS:-o h}; do echo $n $k; done; done | xargs -P ${J:-3} -L1 bash -c 'run "$1" "$2"' _; python3 "$H/quest/cases.py" show "$O"
