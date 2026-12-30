#!/bin/bash
# alltests.sh [PART..]: all tests of the game's behaviour, the original against a build, without a window, and a summary. Run it after every change of the source, the loader or the mods. About 45 minutes for all, four at a time.
#   X=FILE.exe   the program to test (default: port/out/u9_clang.exe), for example a build with other source or for mods     MODS=FOLDER  with this folder of mods     J=4 at a time     R=FOLDER  results (default ~/.cache/u9run/all/NAME_OF_X)
# Parts: check   the source itself: calls that clang makes otherwise than VC5 (stackcheck.py, virtcheck.py, regcheck.py)
#        world   two minutes at 44 places in 25 maps: effects, teleports, creatures, sounds, music        day     ten minutes untouched and a whole day: hour, weather, light
#        save    save at the 44 places, files compared value by value                                     fixes   every fix off and on (only for programs with port/fixes.h)
#        menu    keys, cheats and settings of the menu (settingstest.py, only for the clang build)
#        ui      book, options, save, load, delete, buying, selling, backpack, dragging: real keys and clicks (uitest.py)
#        spells  binding ritual, every spell alone, all in a row
#        spellways  every spell saved while it runs and loaded, over a change of map, and 12 times in a row (the original ends in four of the saves and with Inferno in a row: known, see README)
#        things  every handler of things once, fire missiles, all commands of the keys (thingtest.py)
# Chance: rounding alone makes the original differ from itself, so world and spells run both programs four times with other rounding; only what lies outside ALL runs of the original counts (simspread.py).
# A mod that is meant to change something will of course be reported there: the list of differences is then the list of what the mod does.
H=$(dirname "$(readlink -f "$0")"); X=${X:-$H/out/u9_clang.exe}; [ -f "$X" ] || { echo "no program $X"; exit 2; }; export X=$(readlink -f "$X") J=${J:-4}; R=${R:-~/.cache/u9run/all/$(basename "$X" .exe)}; mkdir -p "$R"; [ -n "$MODS" ] && export MODS=$(readlink -f "$MODS")
A="o h o1 o2 o3 h1 h2 h3"; [ $# -gt 0 ] || set -- check menu ui world day save fixes spells spellways things; [ -e ~/.cache/u9run/world/Yew.sav ] || [ "$(ls ~/.cache/u9run/world/*.sav 2>/dev/null | wc -l)" -ge 44 ] || "$H/worldsaves.sh"; bad=0
say() { t=$(($(date +%s)-t0)); if [ $1 = 0 ]; then echo "ok    $2 (${t} s)"; else echo "LOOK  $2 (${t} s): $3"; bad=1; fi; }
export U9_COVER_LIST=$R/cover_list.txt; python3 "$H/cover.py" list > "$U9_COVER_LIST"          # which functions the original uses goes into the tally sim/coverage.tsv (cover.py)
for p; do t0=$(date +%s); L=$R/$p.txt; export U9_COVER=$R/hits/$p; rm -rf "$U9_COVER"; mkdir -p "$U9_COVER"; case $p in
check) cd "$H/.." || exit 2; r=0; for c in stackcheck virtcheck regcheck; do echo "== $c"; uv run python port/$c.py || r=1; done > "$L" 2>&1; diff <(sort "$H/sim/check_known.txt") <(sort "$L") | grep '^>' > "$R/check_new.txt" && r=1; say $r "check: $(grep -c . "$R/check_new.txt") lines that are not in sim/check_known.txt (looked through on 2026-12-25)" "$R/check_new.txt";;
menu) O=$R/menu python3 "$H/settingstest.py" > "$L" 2>&1; say $? "menu: $(tail -1 "$L")" "$L";;
ui) O=$R/ui python3 "$H/uitest.py" -j $J > "$L" 2>&1; say $? "ui: $(grep -c '^ok' "$L") of $(grep -cE '^(ok|LOOK)' "$L") cases of book, trade and mouse the same" "$L";;
world) O=$R/world KINDS=$A "$H/worldtest.sh" > "$R/world_single.txt"; python3 "$H/simspread.py" "$R/world" > "$L"; r=$?; say $r "world: $(grep -c '4+4 runs, 0 fixed' "$L") of $(grep -c ' runs, ' "$L") places within the variation of the original" "$L";;
day) O=$R/day "$H/daytest.sh" > "$L" 2>&1; say $? "day: $(tr '\n' ';' < "$L" | cut -c1-200)" "$L";;
save) O=$R/save "$H/savetest.sh" > "$L" 2>&1; say $? "save: $(tail -1 "$L" | cut -c1-160)" "$L";;
fixes) SIM=1 FXO=$R/fixes "$H/fixtest.sh" > "$L" 2>&1; say $? "fixes: $(grep -c '^ok' "$L") ok, $(grep -c '^WRONG' "$L") wrong" "$L";;
spells) O=$R/spells KINDS=$A "$H/spelltest.sh" > "$R/spells_single.txt" 2>&1; python3 "$H/simspread.py" "$R/spells/s" > "$L"; r=$?; say $r "spells: $(grep -c '4+4 runs, 0 fixed' "$L") of $(grep -c ' runs, ' "$L") within the variation of the original" "$L; $R/spells_single.txt";;
spellways) O=$R/spellways KINDS=$A WAYS="save hop spam" "$H/spelltest.sh" > "$R/spellways_single.txt" 2>&1; python3 "$H/simspread.py" "$R/spellways/s" > "$L"; r=$?; say $r "spellways: $(grep -c '4+4 runs, 0 fixed' "$L") of $(grep -c ' runs, ' "$L") within the variation of the original" "$L; $R/spellways_single.txt";;
things) O=$R/things python3 "$H/thingtest.py" -j $J > "$L" 2>&1; r=$?; say $r "things: $(grep -c '4+4 runs, 0 fixed' "$L") of $(grep -c ' runs, ' "$L") within the variation of the original; $(grep -c '^both end' "$L") end both programs" "$L";;
*) echo "no part $p"; exit 2;; esac; [ -z "$(ls "$U9_COVER")" ] || python3 "$H/cover.py" add $p "$U9_COVER" > "$R/cover_$p.txt"; done; exit $bad
