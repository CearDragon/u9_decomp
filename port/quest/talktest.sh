#!/bin/bash
# talktest.sh [NAME..]: every step of the seven conversations of the main story, original against the clang build (talks.py). Names: Raven LordBritish Aidon Batista Katrina Eustus Shamino, or one case, NAME_STEP_P. J=3 at a time; about 5 s a run, X = program
export X=${X:-clang} O=${O:-~/.cache/u9run/talks} W=${W:-~/.cache/u9run/world} H=$(dirname "$(readlink -f "$0")"); mkdir -p "$O"; N=$(python3 "$H/talks.py" make "$O"); [ $# -gt 0 ] && N=$(for a; do echo "$N" | grep -E "^$a(_|$)"; done)
run() { x=u9.exe; [ $2 = h ] && x=$X; SAVE=$W/Britannian.sav EVENTS=1 "$H/../simtest.sh" "$O/$1_$2" "$O/$1.txt" "$O/$1.calls" "$x" > "$O/$1_$2.out" 2>&1; rm -rf "$O/$1_$2/game"; }; export -f run
for n in $N; do for k in ${KINDS:-o h}; do echo $n $k; done; done | xargs -P ${J:-3} -L1 bash -c 'run "$1" "$2"' _; python3 "$H/talks.py" show "$O"
