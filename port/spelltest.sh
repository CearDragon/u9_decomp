#!/bin/bash
# spelltest.sh [N..]: the binding ritual and all spells, in the original and in another program (X), and what differs.
#  1. bind: at a circle in Britannia where the game itself has put the scroll of Light and its reagent, the Avatar casts Ignite on the circle, the words are typed, he learns the spell and casts it (spells/bind.*). bindwrong: wrong words, nothing may be learned
#  2. every spell the program knows (38), each alone from the same saved game (all spells known, mana 200), twice (spells that last end by the second time)     3. all of them one after another without a pause
#  4. WAYS="save hop spam": every spell saved and loaded while it works, taken to another map and back, cast 12 times in a row (spells/spells.py); instead of 1 to 3
# KINDS="o h o1 o2 o3 h1 h2 h3": with other rounding (sim.c); f: X with all corrections on; simspread.py then says what is chance. The saves are made at the first run (NEW=1: again). X = the program to test. Names of spells: python3 spells/spells.py show DIR
export X=${X:-clang} O=${O:-~/.cache/u9run/spells} W=${W:-~/.cache/u9run/world} H=$(dirname "$(readlink -f "$0")") KINDS=${KINDS:-o h}; mkdir -p "$O/c"; bad=0
make() { [ -e "$O/$1.sav" ] && [ -z "$NEW" ] || { SAVE=$2 "$H/simtest.sh" "$O/make_$1" "$H/sim/make.txt" "$H/spells/$1_make.calls" && cp "$O/make_$1/game/savegame/u9game4.sav" "$O/$1.sav"; rm -rf "$O/make_$1/game"; }; }
make bind "" || exit 1; make all "$W/Britannian.sav" || exit 1
run() { s=all; f=one; c=$O/c/$1.calls; case $1 in bind*) s=bind; f=$1; c=$H/spells/bind.calls;; row) f=row;; esac; [ $f = row ] && f=$O/c/row.txt || f=$H/spells/$f.txt; case $2 in o*) x=u9.exe;; *) x=$X;; esac; [ $2 = f ] && export FIXES="all = on"; case $2 in ?[123]) export U9_SIM_ROUND=${2:1};; esac
  mkdir -p "$O/s/$1_$2"; T=${T:-300} SAVE=$O/$s.sav EVENTS=1 "$H/simtest.sh" "$O/s/$1_$2" "$f" "$c" "$x" > "$O/s/$1_$2/out" 2>&1; rm -rf "$O/s/$1_$2/game"; }; export -f run
N=($*); [ $# = 0 ] && [ -n "$WAYS" ] && N=($(python3 "$H/spells/spells.py" list $WAYS)); [ ${#N[@]} = 0 ] && N=(bind bindwrong row $(python3 "$H/spells/spells.py" list)); echo "$(python3 "$H/spells/spells.py" row) end" > "$O/c/row.txt"
for n in "${N[@]}"; do case $n in bind*) ;; *) python3 "$H/spells/spells.py" calls $n > "$O/c/$n.calls";; esac; for k in $KINDS; do echo $n $k; done; done | xargs -P ${J:-4} -L1 bash -c 'run "$1" "$2"' _
python3 "$H/spells/spells.py" show "$O/s" "$KINDS" "${N[@]}"
