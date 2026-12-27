#!/bin/bash
# fixtest.sh [CASE..]: every fix once off (the fault must show) and once on (it must be gone), in the running clang build without a visible window. All cases take about 4 minutes; name some to be quicker.
# SIM=1: the same with the repeatable clock of linux/sim.c (about a minute; no window; ROUND=1..3 other rounding), and each case also in the original program, which must give the values of 'off'. Only 'talk' keeps the normal clock: its fault needs freed memory that another thread uses again.
# X = the program to test (default: port/out/u9_clang.exe)
# FXG = playable game folder with a save in slot 7 (Avatar's bedroom), FXO = folder for the runs. Needs xvfb-run, port/out/u9_clang.exe and port/out/bin/linux/u9linux
export FXG=${FXG:-~/.cache/u9run/game_lx} FXO=${FXO:-~/.cache/u9run/fx}; H=$(dirname "$(readlink -f "$0")"); J=${J:-4}; [ -n "$X" ] && export X=$(readlink -f "$X"); mkdir -p "$FXO"; cd "$FXO" || exit 1
AV='4F1D90 ecx=*98F31C'; SLOT='poke 100000DC $'; VENOM="13 $AV\n13 4C3910 ecx=0x10000200 \$\n13 $SLOT\n13 62D0B0 ecx=0x10000000"; LOAD='51DD30 ecx=*AD126C'
declare -A C S A
C[venom]="13 $LOAD 5\n17 $AV\n17 576FD0 ecx=\$ edx=0xd2\n17 show *98F31C+C4\n44 show *98F31C+C4\n44 show *98F31C+34"; S[venom]=46                 # load a game saved with venom; it must end by itself
C[venomany]="$VENOM\n15 $LOAD 7\n19 show *98F31C+C4"; S[venomany]=21                                                                              # load another game while venom works
C[marker]="13 4F9020 ecx=*98F324 0\n14 show *98F324+1024\n15 $LOAD 7\n19 show *98F324+1024\n19 $LOAD 7\n23 show *98F324+1024"; S[marker]=25       # load twice with a locked target
C[poison]="13 $LOAD 6\n13.20 show *991934+E4\n13.20 show *991934+E8\n13.35 show *991934+E4\n13.35 show *991934+E8\n13.50 show *991934+E4\n13.50 show *991934+E8\n13.65 show *991934+E4\n13.65 show *991934+E8\n13.80 show *991934+E4\n13.80 show *991934+E8\n13.95 show *991934+E4\n13.95 show *991934+E8\n14.10 show *991934+E4\n14.10 show *991934+E8\n14.25 show *991934+E4\n14.25 show *991934+E8\n14.40 show *991934+E4\n14.40 show *991934+E8\n14.55 show *991934+E4\n14.55 show *991934+E8\n14.70 show *991934+E4\n14.70 show *991934+E8\n14.85 show *991934+E4\n14.85 show *991934+E8\n15.00 show *991934+E4\n15.00 show *991934+E8\n15.15 show *991934+E4\n15.15 show *991934+E8\n15.30 show *991934+E4\n15.30 show *991934+E8\n15.45 show *991934+E4\n15.45 show *991934+E8\n17 51D250 ecx=*AD126C 4 \"ro\" \"x\""; S[poison]=20                                # load a game saved while poisoned; then save with protected files
C[nosave]="13 51D250 ecx=*AD126C 4 \"ro\" \"x\""; S[nosave]=17                                                                                    # the world file cannot be written
C[talk]="$(cat "$H/fixtest_talk.calls")"; S[talk]=36                                                                                             # end the program during a conversation
OBJ="13 $AV\n13 poke 100000F0 \$\n13 4C3910 ecx=0x10000200 *100000F0\n13 poke 100000DC \$\n13 4BE730 ecx=*100000F0 0x10000080"; MAGIC='show *98F324+0+1CC'
C[shield]="$OBJ\n13 $MAGIC\n13 413810 ecx=0x10000040 edx=0x1348 0x10000080 0x4000\n13 4F0530 ecx=*98F31C 6 0x10000040 0x10000060\n14 $MAGIC\n14 4F0B30 ecx=*98F31C 6 0x10000060 1\n15 $MAGIC"; S[shield]=16      # Mage Shield on and off: magic damage 1, 0.9, 1
C[intel]="13 4F4120 ecx=*98F31C 3\n13.5 $MAGIC\n14 51D250 ecx=*AD126C 4 \"int\" \"x\"\n15 $LOAD 4\n19 $MAGIC"; S[intel]=20                                 # intelligence 3 protects also after a load
C[target]="$(cat "$H/fixtest_target.calls")"; S[target]=18                                                                                        # two enemies: next target six times (the ray of sight is off)
INV="7108F0 0xF0\n%s 63AD90 ecx=\$ *100000DC"; C[invul]="$OBJ\n13 ${INV/\%s/13}\n14 show *98F31C+48\n15 4C3910 ecx=0x10000200 *100000F0\n15 ${INV/\%s/15}\n16 show *98F31C+48\n20 show *98F31C+48\n26 show *98F31C+48"; S[invul]=27   # second potion two seconds after the first: 10 s in all
C[kimberly]="$(cat "$H/fixtest_kimberly.calls")"; S[kimberly]=30                                                                                  # her state 25: flag 61, vials, the wrong item
CP=7118D0; AIS="14 4F7260 ecx=*98F324 503\n14 poke 10000408 \$\n14 4F7260 ecx=*98F324 0\n14 poke 1000040C \$\n14 $CP 0x10000410 &10000408+14 4\n14 $CP 0x10000414 &1000040C+14 4"    # AI of creature 503 and of the Avatar, then their movement controllers
yaw() { printf '%s' "\n14 57CC70 ecx=*$1 $2"; }; side() { printf '%s' "\n14 4F8D10 *$1 *$2\n14 poke 10000424 \$\n14 show *10000424"; }
B="$AIS$(yaw 10000414 3.1416)"; for y in 0.0001 1.5708 3.1416 -1.5708; do B+="$(yaw 10000410 $y)$(side 1000040C 10000408)"; done                    # the Avatar looks at 503; 503 looks at him, to its left, away, to its right
B+="\n${OBJ//13 /14 }\n14 413810 ecx=0x10000040 edx=0x1348 0x10000080 0x4000\n14 4F0530 ecx=*98F31C 6 0x10000040 0x10000060\n14 poke 10000420 4$(yaw 10000410 0.0001)"
for y in 3.1416 0.0001; do B+="$(yaw 10000414 $y)$(side 10000408 1000040C)"; for i in {1..40}; do B+="\n14 $CP &1000040C+220 0x10000420 4\n14 4B8E30 ecx=*1000040C 0 *10000424"; done; done
C[block]="$B"; S[block]=16                                                                                                                       # side of a blow; then 40 blows from the front and 40 from behind against the Avatar's Mage Shield (40 %)
D="14 poke 7494D8 0\n14 poke 83D3A0 30\n$AIS\n14 poke 10000400 0\n14 poke 10000404 100\n14 poke 10000420 1\n14 $CP 0x10000418 &850228+C0 4\n14 $CP &10000418+1C 0x10000400 4\n14 $CP &98F31C+B4 0x10000400 2\n14 $CP &10000414+684 0x10000404 4\n14 $CP &10000414+6B4 0x10000420 4"
for i in {1..20}; do D+="\n14 418B80 ecx=*10000414"; done; C[drown]="$D\n14 show *98F31C+34"; S[drown]=16                                       # no breath, under water, 20 frames of 30 ms: hit points left of 30
I="13 poke 10000400 0x2c\n13 poke 10000404 200000\n14 $CP &98F31C+26D28 0x10000400 4\n14 4F5DC0 ecx=*98F324 503\n14 4F7260 ecx=*98F324 503\n14 poke 10000408 \$\n14 4BC760 ecx=*10000408\n14 $CP &10000408+280 0x10000404 4"
for i in {1..100}; do t=$((1400+i*5)); I+="\n${t:0:2}.${t:2} 4BC810 ecx=*10000408"; done; C[hound]="$I\n19 show *10000408+280"; S[hound]=21              # creature 503 as an ice hound: its pause of 200 s after 5 s at 20 frames a second
Q='[6190,9997,2080]'; F="13 poke 10000700 6190\n13 poke 10000704 9997\n13 poke 10000708 2000\n13 poke 10000654 0\n13 413810 ecx=0x10000654 edx=4956 $Q 2\n13 4C3C10 ecx=0x10000654 $Q 0\n13 poke 10000620 *10000654\n14 44CD40 ecx=1 edx=1 *10000620 0 0 0"
for t in 13.5 16 19; do F+="\n$t 4C2090 ecx=0x10000500 0x10000700 400 4956 7\n$t 4BE730 ecx=\$ 0x10000610\n$t show *10000618"; done; C[falling]="$F"; S[falling]=20      # drop a thing in the bedroom when a picture takes 2 ms (from picture 410 on; only with SIM=1). At the shrines themselves: quest/falltest.sh
HELP="13 714E80 0x600\n13 poke 10000660 \$\n13 %s ecx=*10000660\n13 5EC650 ecx=0 edx=*10000660+20 0 0\n13 show *10000660+18\n13 5DDB00 ecx=*10000660"
C[gust]="${HELP/\%s/643980}"; S[gust]=15; C[ring]="${HELP/\%s/63EE90}"; S[ring]=15; C[armor]="13 714E80 0x600\n13 poke 10000660 \$\n13 6417E0 ecx=*10000660\n13 poke 10000664 0x99\n13 7118D0 &10000660+18 0x10000664 4\n13 5EC650 ecx=0 edx=*10000660+20 0 0\n13 show *10000660+18\n13 5DDB00 ecx=*10000660"; S[armor]=15                                                                # the end of a cast animation finds a helper of a spell (wind of Gust, watcher of Ring of Fire, fade of Infernal Armor) under the number of the spell
C[fade]="13 poke 10000654 0\n13 413810 ecx=0x10000654 edx=4956 [6190,9997,2080] 2\n13 4C3C10 ecx=0x10000654 [6190,9997,2080] 0\n13 4C2090 ecx=0x10000500 [6190,9997,2080] 400 4956 7\n13 poke 10000640 \$\n13.5 54F350 ecx=*AE7C6C 9 0x32 *10000640 0"
C[fade]+="\n14 4DF250 ecx=9\n14 49ED20 ecx=*850228 \$ 0 0 (69095.0,55044.0,2343.0) (0.0,0.0,0.0,1.0) 0\n17 4DF250 ecx=14\n17 49ED20 ecx=*850228 \$ 0 0 (6190.0,9997.0,2100.0) (0.0,0.0,0.0,1.0) 0\n19 show *10000640+14"; S[fade]=20      # a thing vanishes with a sound; leave the map half a second later, come back: it must be hidden
PAN="\n%s 5C3FA0 ecx=*13259C4\n%s poke 10000660 \$\n%s show *10000660+D8+18"; FLY="13 714E80 0x120\n13 poke 10000670 \$\n13 546FD0 ecx=*10000670 *850228+BC 6300 9900 2300 1.0 0.1 0.0 0 4000 1 0\n14 51D250 ecx=*AD126C 4 \"cam\" \"x\""
C[camera]="$FLY\n18 $LOAD 4${PAN//\%s/20.4}${PAN//\%s/26}"; S[camera]=27; C[oldcamera]="13 $LOAD 4${PAN//\%s/15.2}${PAN//\%s/22}"; S[oldcamera]=23      # save during a flight of the camera and load: state of the interface during the flight and after it; oldcamera: the save was made without the fix. New memory is filled with 205 (only with SIM=1)
SHIRT='4C2090 ecx=0x10000500 [6228,9328,1980] 300 4957 7'; C[newgame]="13 $SHIRT\n13 poke 10000640 \$\n13 show *10000640\n13 4C3910 ecx=0x10000200 *10000640\n13 poke 10000654 \$\n13 4C4210 ecx=0x10000654\n14 $SHIRT\n14 show \$\n15 $LOAD 0\n19 $SHIRT\n19 show \$"; S[newgame]=21; A[newgame]="8 $SHIRT\n8 show \$"      # take the shirt away, then New Game: is it there again? A = the calls after the program has started itself again
prep() { # case, folder
    mkdir -p $2/savegame; case $1 in
    venom) cp set_venom/savegame/u9game5.sav $2/savegame/;; poison) cp set_poison/savegame/u9game6.sav $2/savegame/;; oldcamera) cp set_camera/savegame/u9game4.sav $2/savegame/;; esac
    case $1 in poison|nosave) [ -d $2/static ] || { mkdir $2/static; for f in "$FXG"/static/*; do case $f in */fixed.*) cp "$f" $2/static/;; *) ln -s "$(readlink -f "$f")" $2/static/;; esac; done; }; chmod 444 $2/static/fixed.*; rm -f $2/savegame/u9game4.*;; esac
    case $1 in nosave) echo old > $2/savegame/u9game4.sav; rm -f $2/savegame/nonfixed.*; mkdir $2/savegame/nonfixed.14;; esac        # a folder of this name: the file cannot be written
}
L=(${*:-venom venomany marker poison nosave talk shield intel target invul kimberly block drown hound gust ring armor fade ${SIM:+falling camera oldcamera newgame}})
case " ${L[*]} " in *" venom "*|*" poison "*) rm -rf set_venom set_poison
printf '%b\n' "$VENOM\n15 51D250 ecx=*AD126C 5 \"venom\" \"x\"" > set_venom.calls; printf '%b\n' "13 4F9850 ecx=*98F324 *98F324+0 5\n15 51D250 ecx=*AD126C 6 \"poison\" \"x\"" > set_poison.calls
"$H/fixtest_run.sh" set_venom 18 "" & "$H/fixtest_run.sh" set_poison 18 "" & wait;;
esac
case " ${L[*]} " in *" oldcamera "*) rm -rf set_camera; printf '%b\n' "$FLY" > set_camera.calls; U9_SIM_FILL=205 "$H/fixtest_run.sh" set_camera 16 "all = off";; esac
for c in "${L[@]}"; do for m in off on ${SIM:+orig}; do [ $c$m = talkorig ] && continue; rm -rf ${c}_$m; prep $c ${c}_$m; printf '%b\n' "${C[$c]}" > ${c}_$m.calls; [ -n "${A[$c]}" ] && printf '%b\n' "${A[$c]}" > ${c}_$m.after; [ $c = falling ] && echo "410 2" > ${c}_$m.step; echo ${c}_$m ${S[$c]} "all = ${m/orig/off}"; done; done | xargs -P $J -d '\n' -I{} bash -c 'set -- {}; x=; case $1 in *_orig) x=u9.exe;; talk_*) unset SIM;; esac; case $1 in camera_*|oldcamera_*) export U9_SIM_FILL=205;; esac; "$0" $1 $2 "$3 $4 $5" $x' "$H/fixtest_run.sh"
bad=0; shows() { grep -A1 "show" $1.log | sed -n 's/^test: = \([0-9a-f]*\) .*/\1/p' | tr '\n' ' '; }; crash() { grep -q "signal" $1.log && echo crash || echo runs; }
want() { if [ "$2" = "$3" ]; then echo "ok    $1: $2"; else echo "WRONG $1: $2, expected $3"; bad=1; fi; }
for c in "${L[@]}"; do case $c in
venom|venomany|marker|talk|gust|fade) want "$c off" "$(crash ${c}_off)" crash; want "$c on" "$(crash ${c}_on)" runs;;&
venom) set -- $(shows venom_on); want "venom works after the load" $((0x$1>>8&4)) 4; want "venom has ended" $((0x$2>>8&4)) 0;;
marker) set -- $(shows marker_on); want "marker, pointer after two loads" "$2 $3" "0 0";;
poison) set -- $(shows poison_on | sed "s/^\(0 0 \)*//"); want "poison on: the edge goes on where it was" "$([ $((0x${1:-0})) -gt $((0x41c00000)) ] && echo yes || echo no)" yes; set -- $(shows poison_off | sed "s/^\(0 0 \)*//"); want "poison off: the edge starts again" "$([ $((0x${1:-0})) -lt $((0x41c00000)) ] && echo yes || echo no)" yes
  for m in off on; do d=poison_$m/savegame; want "save with protected files, $m: world written" "$(awk -v a=$(stat -c %.Y $d/start.dat) -v b=$(stat -c %.Y $d/nonfixed.14) 'BEGIN{print a-b<0.3?"yes":"no"}')" $([ $m = on ] && echo yes || echo no); done;;
nosave) for m in off on; do want "world cannot be written, $m: older save kept" "$(grep -qx old nosave_$m/savegame/u9game4.sav 2>/dev/null && echo yes || echo no)" $([ $m = on ] && echo yes || echo no); done;;
shield) want "Mage Shield off" "$(shows shield_off)" "3f800000 3f800000 3f800000 "; want "Mage Shield on" "$(shows shield_on)" "3f800000 3f666666 3f800000 ";;
intel) want "intelligence off: magic damage before and after a load" "$(shows intel_off)" "3f4ccccd 3f800000 "; want "intelligence on" "$(shows intel_on)" "3f4ccccd 3f4ccccd ";;
target) want "next target off: the lock is lost at the end of the list" "$(shows target_off)" "1f9 1f3 ffffffff 1f9 1f3 ffffffff "; want "next target on: goes round" "$(shows target_on)" "1f9 1f3 1f9 1f3 1f9 1f3 ";;
invul) want "Invulnerability off: gone after the second potion" "$(shows invul_off | sed "s/\b44/4/g")" "400001 400000 400000 400000 "; want "Invulnerability on: 10 s" "$(shows invul_on | sed "s/\b44/4/g")" "400001 400001 400001 400000 ";;
kimberly) want "Kimberly off: flag, vials, wrong item" "$(shows kimberly_off | sed 's/[1-9a-f][0-9a-f]*/1/g')" "0 0 0 "; want "Kimberly on" "$(shows kimberly_on | sed 's/[1-9a-f][0-9a-f]*/1/g')" "1 1 0 ";;
block) blocked() { awk '/^test: 14 4B8E30/{b=1;next} b&&/result/{n++; k+=($3~/1$/); b=0; if(n%40==0){printf "%s ",(k>3?"some":k); k=0}}' $1.log; }     # 40 % of 40: 3 or fewer once in 20,000 runs
  want "sides off: always behind" "$(shows block_off)" "1 1 1 1 1 1 "; want "blocked from the front and from behind, off" "$(blocked block_off)" "0 0 "
  want "sides on: front, right, behind, left; front, behind" "$(shows block_on)" "0 3 1 2 0 1 "; want "blocked, on" "$(blocked block_on)" "some 0 ";;
drown) want "drowning off: 17 of 30 lost in 0.6 s" "$(shows drown_off)" "1e000d "; want "drowning on: 6 lost" "$(shows drown_on)" "1e0018 ";;
falling) for m in off on; do set -- $(shows falling_$m); want "falling $m: lies on the floor with pictures of 2 ms" "$([ $((0x${3:-0})) -lt 2000 ] && [ $((0x${3:-0})) -gt 1900 ] && echo yes || echo no)" $([ $m = on ] && echo yes || echo no); done;;
ring|armor) dead() { grep -q "dying prematurely" $1.log && echo yes || echo no; }; want "$c off: a destructor of another class runs" "$(dead ${c}_off)" yes; want "$c on" "$(dead ${c}_on)" no;;
fade) set -- $(shows fade_on); want "fade on: the thing is hidden after coming back" "$([ $((0x${1:-0}&0x40100)) = $((0x40100)) ] && echo yes || echo no)" yes;;
camera|oldcamera) want "$c off: interface in the flight and after it" "$(shows ${c}_off)" "2 cdcdcdcd "; want "$c on" "$(shows ${c}_on)" "2 0 ";;
newgame) again() { grep -q "start again" $1.log && echo yes || echo no; }; there() { shows $1 | awk '{print $NF=="0"?"no":"yes"}'; }
  want "New Game off: the shirt is there again" "$(there newgame_off)" no; want "New Game on" "$(there newgame_on)" yes; want "New Game on: the program has started again" "$(again newgame_on)" yes;;
hound) for m in off on; do set -- $(shows hound_$m); want "ice hound $m: pause over after 5 s" "$([ $((0x${1:-0})) -gt 190000 ] && [ $((0x${1:-0})) -lt 200000 ] && echo no || echo yes)" $([ $m = on ] && echo no || echo yes); done;;
esac; [ -n "$SIM" ] && [ $c != talk ] && { v() { case $c in newgame) there $1;; marker|poison) ;; *) shows $1;; esac; }     # marker: an address; poison: without the fix the time comes from an unset variable (0 in the clang build, rubbish in the original: the edge is there at once)
    want "$c: the original does the same as off" "$(crash ${c}_orig) $(v ${c}_orig)" "$(crash ${c}_off) $(v ${c}_off)"; }
done; exit $bad
