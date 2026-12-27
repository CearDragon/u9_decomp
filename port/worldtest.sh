#!/bin/bash
# worldtest.sh [NAME..]: two minutes at each place of worldsaves.sh, in the original and in the clang build, and what happened there compared (simevents.py). One minute the Avatar stands, one minute he walks about.
# Results in O/NAME_o and O/NAME_h (events, sim, log). About 8 minutes for all with four at a time; KINDS="o h o1 ..": see run(). X = the program to test (default: the clang build).
export W=${W:-~/.cache/u9run/world} O=${O:-~/.cache/u9run/worldtest} H=$(dirname "$(readlink -f "$0")") SCRIPT=${SCRIPT:-$(dirname "$(readlink -f "$0")")/sim/walkabout.txt} T=${T:-200}; mkdir -p "$O"
run() { d=$O/$1_$2; case $2 in o*) x=u9.exe;; *) x=${X:-clang};; esac; case $2 in *f) export U9_SIM_FILL=0xCD;; ?[123]) export U9_SIM_ROUND=${2:1};; esac; mkdir -p "$d"; SAVE=$W/$1.sav EVENTS=1 "$H/simtest.sh" "$d" "$SCRIPT" "$H/sim/slot5.calls" "$x" > "$d/out" 2>&1; rm -rf "$d/game"; }     # o original, h clang build, with f: new memory filled with 0xCD, not 0; with 1, 2, 3: other rounding (sim.c)
export -f run; [ $# -gt 0 ] || set -- $(cut -d' ' -f1 "$H/sim/sites.txt"); K=${KINDS:-o h}; for n; do for k in $K; do echo $n $k; done; done | xargs -P ${J:-4} -L1 bash -c 'run "$1" "$2"' _
for n; do set -- $K; echo "$O/${n}_$1 $O/${n}_$2"; done | xargs python3 "$H/simevents.py"
