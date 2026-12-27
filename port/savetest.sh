#!/bin/bash
# savetest.sh [NAME..]: loads each place of worldsaves.sh in the original and in the clang build, saves the game a few seconds later and compares the files value by value (simsave.py); the original also with three other roundings, which shows the values that are chance. X = the program to test (default: the clang build). 3 minutes for all. Where something remains, the program runs with the other roundings too: if one of them gives the bytes of the original, it is chance (so at Britanniah, Britannial, Britanniam, 2026-12-25). Later than that rounding has changed fights and walks.
export W=${W:-~/.cache/u9run/world} O=${O:-~/.cache/u9run/savetest} H=$(dirname "$(readlink -f "$0")"); mkdir -p "$O"; [ $# -gt 0 ] || set -- $(cut -d' ' -f1 "$H/sim/sites.txt")
run() { d=$O/$1_$2; x=u9.exe; case $2 in h) x=${X:-clang};; h[123]) x=${X:-clang}; export U9_SIM_ROUND=${2:1};; o[123]) export U9_SIM_ROUND=${2:1};; esac; mkdir -p "$d"; rm -f "$d/writes"; SAVE=$W/$1.sav U9_SIM_WRITES=$d/writes "$H/simtest.sh" "$d" "$H/sim/save.txt" "$H/sim/save.calls" $x > "$d/out" 2>&1; }; export -f run
for n; do for k in o h o1 o2 o3; do echo $n $k; done; done | xargs -P ${J:-4} -L1 bash -c 'run "$1" "$2"' _
cmp5() { python3 "$H/simsave.py" "$O/$1_o" "$O/$1_$2" "$O/$1_o1" "$O/$1_o2" "$O/$1_o3"; }
for n; do echo "$O/${n}_o $O/${n}_h $O/${n}_o1 $O/${n}_o2 $O/${n}_o3"; done | xargs python3 "$H/simsave.py"; r=$?
# a place that is left: does the program give the bytes of the original with another rounding? Then it is chance
[ $r = 0 ] || { r=0; for n; do cmp5 $n h > /dev/null && continue; for k in h1 h2 h3; do echo $n $k; done | xargs -P 3 -L1 bash -c 'run "$1" "$2"' _; ok=; for k in h1 h2 h3; do cmp5 $n $k > /dev/null && ok="$ok $k"; done; if [ -n "$ok" ]; then echo "$n: rounding (the same with$ok)"; else echo "$n: DIFFERS with every rounding"; r=1; fi; done; [ $r = 0 ] && echo "all places the same, or the same with another rounding"; }
[ -n "$KEEP" ] || rm -rf "$O"/*/game; exit $r
