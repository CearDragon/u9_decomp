#!/bin/bash
# fixtest_run.sh NAME SECONDS "fixes.txt text" [EXE]: one run of the clang build in its own copy (links) of the game folder, calls from NAME.calls, result in NAME.log. Used by fixtest.sh
# Folders: $FXG = a playable game folder with a save in slot 7, $FXO = where the runs live
n=$1; s=$2; x=${4:-u9_clang.exe}; [ "$x" = u9.exe ] || unset U9_COVER; case $n in *_on|*_off) [ -n "$COVER_ONLY" ] && exit 0;; esac     # cover.py counts in the original only; the runs set_* make the saved games
H=$(dirname "$(readlink -f "$0")"); D=$FXO/$n; mkdir -p "$D/savegame" "$D/Movies"
for f in "$FXG"/*; do b=$(basename "$f"); case $b in savegame|Movies|mods|fixes*|u9_clang.exe|Options.ini) ;; *) [ -e "$D/$b" ] || ln -s "$(readlink -f "$f")" "$D/$b";; esac; done
cp "$FXG/Options.ini" "$D/"; ln -sf "$(readlink -f "${X:-$H/out/u9_clang.exe}")" "$D/u9_clang.exe"; [ -e "$D/savegame/u9game7.sav" ] || cp "$FXG/savegame/u9game7.sav" "$D/savegame/"
printf '%b\n' "$3" > "$D/fixes.txt"; cd "$D" || exit 1
if [ -n "$SIM" ]; then     # repeatable: own clock, 33 ms a picture, no window (linux/sim.c); ROUND=1..3: other rounding
    { if [ -s "$FXO/$n.step" ]; then read -r f m < "$FXO/$n.step"; echo "$f step $m 0"; echo "$((f+(s*1000-f*33)/m)) end"; else echo "$((s*1000/33)) end"; fi; } > "$FXO/$n.sim"     # NAME.step "FRAME MS": shorter pictures from there on
    env ${ROUND:+U9_SIM_ROUND=$ROUND} U9_QUIET=1 U9_LOG=1 U9_SIM="$FXO/$n.sim" U9_SIM_OUT="$FXO/$n.out" U9_SIM_EVENTS="$FXO/$n.events" U9_TEST="$FXO/$n.calls" U9_TEST_AFTER="$FXO/$n.after" timeout -k 5 120 "$H/out/bin/linux/u9linux" "$x" > "$FXO/$n.log" 2>&1; echo "exit $?" >> "$FXO/$n.log"; exit
fi
SDL_VIDEODRIVER=${VID:-x11} LIBGL_ALWAYS_SOFTWARE=1 U9_QUIET=1 U9_LOG=1 SDL_AUDIODRIVER=dummy U9_TEST=$FXO/$n.calls xvfb-run -a -s "-screen 0 1024x768x24" timeout -k 5 "$s" "$H/out/bin/linux/u9linux" "$x" > "$FXO/$n.log" 2>&1
echo "exit $?" >> "$FXO/$n.log"
