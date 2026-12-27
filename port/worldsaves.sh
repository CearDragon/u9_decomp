#!/bin/bash
# worldsaves.sh [NAME..]: makes the saved games for worldtest.sh: one for each place of sim/sites.txt, the Avatar there, whom nothing can hurt (the game's own cheat, 49B7C0). About 2 minutes for all.
# From slot 8 of G (outside, in Britannia) with the original program; into W/NAME.sav. They hold data of the game: they stay out of the repository.
export W=${W:-~/.cache/u9run/world} H=$(dirname "$(readlink -f "$0")"); mkdir -p "$W/make"
one() { read -r n m x y z _ <<< "$1"; d=$W/make/$n; mkdir -p "$d"
  printf '%s\n' '9 51DD30 ecx=*AD126C 8' '12 49B7C0 0 0 0 0 0 0x20 0 0' "13 4DF250 ecx=$m" "13 49ED20 ecx=*850228 \$ 0 0 ($x.0,$y.0,$z.0) (0.0,0.0,0.0,1.0) 0" '18 show *98F31C+48' "18 51D250 ecx=*AD126C 4 \"$n\" \"x\"" > "$d/calls"
  EVENTS=1 "$H/simtest.sh" "$d" "$H/sim/make.txt" "$d/calls" > "$d/out" 2>&1; s=$d/game/savegame/u9game4.sav; if [ -s "$s" ] && ! grep -q signal "$d/out"; then mv "$s" "$W/$n.sav"; echo "ok   $n: $(grep ' at 0 ' "$d/events" | tail -1 | cut -d' ' -f4-6), wanted $x $y $z, $(grep -c ' ai +' "$d/events") creatures"; rm -rf "$d/game"; else echo "FAIL $n: $(cat "$d/out")"; fi; }
export -f one; grep -v '^$' "$H/sim/sites.txt" | { if [ $# -gt 0 ]; then grep -E "^($(IFS='|'; echo "$*")) "; else cat; fi; } | xargs -P ${J:-4} -d '\n' -I{} bash -c 'one "$1"' _ {}
