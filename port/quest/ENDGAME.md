# From the end of the story backwards: what is needed, and how to check it

Private: holds places and conditions from the game's data. Made on 2026-12-26 with `world.py` (scripts, objects, conversations) and the source.

* **[T]** tried in the running game, original and the clang build, without a window (`port/questtest.sh`)
* **[D]** read in the data or the source, not tried
* Places: map: x y z. Map 9 is Britannia. `world.py flag N`, `script N`, `item T`, `who MAP LINK` give the sources.

## 1. The chain, from the end

| Step | Needs | Set or done by | Where | |
|---|---|---|---|---|
| **Good ending** (film `goodendgame`) | flag 302, then the spell Armageddon | `SpellArmageddon::Run` (645FE0), cast by script 5005 | 46: 7119 7499 1806 | T |
| **Bad ending** (film `armageddon`) | the same without 302 | | | T |
| Barrier of Life, flag 302 | eight pillars lit within 3000 units | `LifeBarrierRitual::Run` (65F0D0), one picture after the eighth relic | pillars, map 46: 6656 6623, 7585 6623, 5998 7281, 8243 7281, 5998 8211, 8244 8211, 6656 8868, 7585 8868 (z 1802) | T |
| A pillar lights | flag 280, a relic dropped on it (any relic on any pillar) | `Sigil_PlaceOnPillar` (65ADC0) | | T; without 280 nothing lights: T |
| The two questions and the three pieces of the Black Gate | 302. The zone 7117 7714 opens after the camera scene of the eighth pillar (about 8 s) | see section 9: word of life, 224, then three pieces of the gate (link 160) laid in the zone: maps 56 and 39, 325, then the words of Armageddon | 46: 7117 7714 1797 | T |
| Into Terfin (map 46) | | script 1339 | 9: 83266 22711 2345 | T |
| Past the barrier on the island | **all eight relics carried** | script 7595 takes away the barrier (type 3804) | 9: 80712 22189 2155 |T |
| "Secret entrance", rocks (type 645) | flag 311: Raven tells of it at the harbor of region 29 (84014 12972) after the farewell, 255 (step 137). The lever at 80211 23002 2302 (script 4408) opens them too. (Said "nothing sets it" until check 7: `world.py` did not know that `AddJournalEntryOnce` sets the flag of its number.) Is it needed at all? See check 12 | script 7534 | 9: 80448 23022 2228 | D |
| Terfin as a destination, 306 | 255 | Raven, step 1 | ship |T |
| Farewell, 255: gives away **the eight runes** | 221 | Lord British, step 40 | castle |T |
| Codex read, 221 | the island, 310 | script 4916 | 9: 90612 19721 2463 |T |
| Isle of the Avatar, 310 | | scripts 6467, 7043, lever 4119 | 9: 84719 15097 |T |
| Out of the Void | 222, the Orb of the Moons at the circle of stones | script 4602 | 22: 5628 4306 2070 |T |
| **Spirituality, 222** | glyph 4888, Ankh 5291, "om" | shrine, see 2 | 22: 2643 3790 3679 | T |
| Into the Void (22) | 341 done with; the Codex is asked for but not required (step 39) | Lord British, trigger 1; scripts 3919, 3920 | 9: 61503 68292 | D |
| Out of the Abyss, 269 | Glyph of Spirituality carried | Lord British, trigger 2 (script 4762) | 52 | D |
| Lord British and Blackthorn (52) | | script 7532 | 44: 8140 7748 1361 | D |
| Four elements, 64 fire, 61 water, 62 air, 63 earth | each once | scripts 3263, 4214, 4212, 4213; back by teleporters | 44: 8914 8282, 7214 8270, 8785 6855, 7590 8151 | D |
| Into the Abyss (44) | the force field in Pyros' place | script 6262 | 54: 5993 7579 1365 | D |
| To Pyros (54) | red candle lit at a pentagram, with sulphurous ash, spider silk, demon skull, blackrock | `SummonPyrosRitual::Run` (65F410): the only way, no script leads there | any pentagram | D |
| The ritual of Pyros | Malchir (342, 489) | Shamino, step 11 | | D |
| **Shamino back, 256** | 322 Bell of Courage, 323 Book of Truth, 324 Candle of Love; 328; "om" within 400 units | `ResurrectShaminoRitual::Run` (65ED00) | Skara Brae | D |
| The three things | | scripts 4622, 3433, 3460 | 9: 69479 15063 1009; 92134 54489 3794; 73220 79819 2876 | D |
| Skara Brae, 309, and "the king is missing", 314 | **117 and 123** | Raven; Hennington | | D |
| **Honor, 117**, and **Valor, 123** | see 2 | | | T |
| Trinsic 308, Valoria 321 | an answer to the Guild, 338 or 339 | Raven | | D |
| First visit to Terfin, 280 and 319 | 12: whatever harbor you choose, the ship goes there | script 5205 (after the talk with the Guardian) | 46: 7093 7157 1820 | D |
| **Sacrifice 236, Justice 249, Honesty 49** in any order | Moonglow, Minoc, Yew: 304, 305, 315 | Raven | | shrines T |
| **Humility, 164** | the zone that lifts the shrine out of the sea | script 1625 at 9: 81289 36127 2422 | | T |
| Buccaneer's Den, 303 | a rune shown to Raven (89): **one shrine cleansed** | Raven | | D |
| **Compassion, 2** | see 2 | | | T |

## 2. The eight shrines

Glyph and relic must both be *dropped* into the area (its link number is above 65000, `Usecode_TouchTriggerArea` (632C40)); then the scene runs by itself, asks for the mantra, and gives the reward.
All eight run through in both programs, on the same picture **[T]**. The relics came from nowhere in the test; how you get them is **[D]**.

| Shrine | Flag | Glyph | Column in the dungeon, map: x y | Relic, from | Area, map 9 | Mantra |
|---|---|---|---|---|---|---|
| Compassion | 2 | 4883 | Despise 25: 22791 8977 | Heart 4956, Aidon | 77360 61001 3301 | mu |
| Honesty | 49 | 4889 | Deceit 43: 6927 9003 | Writ 4938, Batista | 92684 46939 3570 | ahm |
| Humility | 164 | 4885 | Sewers 24: 1779 11821 | Crook 5496, Katrina | 82335 37053 1975 | lum |
| Justice | 249 | 4886 | Wrong 45: 3471 3330 | Quill 5508, Eustus | 46348 86064 2519 | beh |
| Sacrifice | 236 | 4887 | Covetous 19: 8513 10191 | Tear 5468, 86737 75947 2308 | 85421 68634 2210 | cah |
| Valor | 123 | 4890 | Destard 47: 11300 8841 | Dagger 5288, 34183 27363 2230 | 33323 26396 2327 | ra |
| Honor | 117 | 4884 | Shame 57: 9480 7717 | Chalice 5472, map 57 8119 10469, given power (127) at 54813 30500 | 54733 18070 2268 | summ |
| Spirituality | 222 | 4888 | 52: 2173 4707 | Ankh 5291, 28209 46319 2088 | map **22**: 2643 3790 3679 | om |

* The column makes its glyph itself when it appears, once (`Usecode_RuneColumnAppear` (639470)).
* The relics are needed twice more after the shrine: to pass the barrier on Terfin and for the pillars. **They must not be left behind or sold**; the runes go to Lord British.
* A key of the makers' cheats sets all eight flags (`Key_5B1E60.cpp:238`), levers of the makers set single ones (4753, 4342, 4244, 4325, 5003). Useful for jumping ahead, not as a check.

## 3. What this found

**The clang build could not finish the game (corrected 2026-12-26).** Armageddon in Terfin never ended, so no ending came, and at a second place it crashed. Cause: *every change of map* ended the particle effects and one more process
for good. `Process::IsOnMap` says `bool`, its caller reads a whole register; clang left rubbish in the upper part. Corrected for all functions in `build.py`. The tests before had always started from a save *in* the place and never changed the map.
Lesson: the tests must go through the changes of map.

Not faults: teleporting past zone 1625 leaves the shrine of Humility in the sea, and the scene then waits for ever, in the original too.

## 4. The plan of checks

Each check starts from a save, sets what has to be done before (`6159F0`, items), does the real action and compares original and the clang build: flags, map, processes on the same picture. Teleport: `49ED20`. Zones that do not fire on arrival are walked into with keys, or
their script is run (`54F850`). Flying through walls (`49B7F0`) is only needed where a way itself is checked. Times are of the game without a window.

| # | Check | How | State |
|---|---|---|---|
| 1 | Both endings, pillars, 280 | `questtest.sh ending_good ending_bad ending_no280` | done |
| 2 | Eight shrines | `questtest.sh shrine_NAME` | done |
| 3 | **Every change of map**: 79 pairs of maps that a script connects, 25 s in each new place | `questtest.sh ways`: go to the crossing, run its script | see section 5 |
| 4 | The relics: carry all eight to 80712 22189, barrier gone; seven are not enough. The relic and the rune that came down can be taken | `questtest.sh relics_8 relics_7 shrine_take` | done, see section 6 |
| 5 | Glyph out of each of the eight columns; the column goes when the glyph is carried | `questtest.sh glyph_NAME` | done; Honor: fault of the data, section 6 |
| 6 | Raven (89) wants to see a rune and opens Buccaneer's Den (303); Lord British takes the eight runes (step 40, 255) | `questtest.sh raven_rune raven_none british_runes` | done; entered at step 43 by hand, how the talk gets there is check 7 |
| 7 | Conversations that set the chain: Raven, Lord British, Aidon, Batista, Katrina, Eustus, Shamino, Malchir | `questtest.sh talk_NAME` (from the beginning, to the reward); `talktest.sh` (every step entered directly) | done, see section 7 |
| 8 | Ritual of Shamino, ritual of Pyros, 54 to 44 | items at their places, light the candle with Ignite as in `spells/bind.calls` | done, section 8 |
| 9 | Abyss: four elements and back, 52, the fight of Lord British and Blackthorn, out | zones as in check 3 | done, section 9 |
| 10 | The Void: circle of stones with the Orb, eight crystal balls, out (4602) | | way in, shrine and way out done, section 9; the crystal balls not tried |
| 11 | Raven's ship: each destination (292 = 1 to 8), and the forced voyage to Terfin (12) | set 292, run 4184 and 4185 | five destinations from Britain and one from Valoria sailed, section 9; the others not tried |
| 12 | The way through Terfin on foot, from the harbor to the pillars, with nothing opened by hand: is the lever 4408 needed, is anything blocked? | keys and pictures with a window under Xvfb; fly only to find the way | open |
| 13 | **One save through everything**: 1 to 11 in a row in one run, saved and loaded in between, original and the clang build | the cases joined | done, section 9, with what is set by hand |

Order: 4 to 6 first (they close the gap between shrine and ending), 7, 8 to 11, 12, 13.

## 5. Changes of map (check 3, 2026-12-26)

79 pairs of maps, original against the clang build, 25 s in each new place: none differs beyond chance. Seven do not lead where the script says, in both programs alike:

* 14 to 35, 14 to 16, 24 to 50: the marker they aim at does not exist, so the Avatar stays where they are. Dead ways of the makers.
* 41 to 25: another branch of the script comes first. 46 to 39: the zone beside it leads to 56 first.
* 9 to 39 (telescope): only before 5 or after 19 o'clock. 58 to 24: needs the Queen Egg.

27 to 9 is reported for its number of effects (14 and 37): the original alone gives 14 to 42 with other rounding.
Teleporting to 44: 7630 8191 2803 crashes both programs while the Avatar is put back (`AI_Base::Load`); from other places it works. Cause not looked for.

Not covered by any of these: drawing on a real graphics card, sound, mouse and window under KDE, and whether a person finds the way.

## 6. Relics, glyphs, runes (checks 4 to 6, 2026-12-26)

Original and the clang build do the same in all of them.

* **The barrier (script 7595) asks for type and link number.** A relic of the right type without the number (1034 Compassion, 1280 Honesty, 1300 Honor, 1310 Sacrifice, 1320 Humility, 1330 Valor, 1340 Justice, 1350 Spirituality) does not count. The copies that come down at the shrines carry it. So a relic that stays in the sky (below) blocks the way to Terfin.
* **Honor: the column does not go.** Script 6928 (map 57, timer at 9215 7167 1874) asks for the glyph of *Valor*, link 8, as in Valor's dungeon. Only looks wrong; the glyph can be taken.
* Lord British sets 255 without looking whether the runes are there.
* The first look at a relic or glyph opens the journal and stops the game until it is closed. Tests need Escape there.

### The relic and the rune hang in the sky ("shrine fix")

`quest/falltest.sh NAME MS [PROGRAM]`. Over each altar hang hidden copies of the relic and the rune, 480 to 1000 units up. Stage 13 of `ShrineCleansing::Run` shows them and pushes them with nothing, so that they fall.
`RigidBody::MoveTo` (4ECCC0) takes every step shorter than 1.41 units for rest: it halves the speed, and after 2 s of that the body is given up (`RigidBody::Update`, 4ED440). From a standing start the steps only get longer than that if one picture lasts about 30 ms.

| Time of a picture | 1.19f | GOG and the clang build (time of the physics x10, `745D50`: 1000 to 100) |
|---|---|---|
| 33 ms | fall | fall |
| 25, 16, 8 ms | **hang** (16 ms: all eight shrines; 25 and 8: Compassion) | not measured |
| 4 ms | not measured | fall |
| 3 ms | not measured | **hang** (Compassion original and the clang build, Honesty and Valor clang build) |

The view distance (1000 to 5000) made no difference, though the wiki names it as the remedy; a longer view makes slower pictures, which would explain it (not tried). What the unofficial patch 1.19h changes is not known here; it says "will now appear near the shrine".
Corrected by the switch `falling` (UR-160, group repair, off by default): `PhysicsManager::Update` collects the time until 33 ms are together. In the clang build this changes nothing below about 300 pictures a second. All eight shrines then work at 3 ms, at the same heights as at 33 ms.

## 7. Conversations (check 7, 2026-12-26)

`port/questtest.sh talk_NAME`: the flags the story has by then are set, the person is talked to at the place where the story puts them, and the talk runs from its beginning. All 20 give what the story needs, original and the clang build the same in every step **[T]**. **Key 1 is the answer that the source adds last.**

| Case | Flags before, carried | Answers | Gives |
|---|---|---|---|
| aidon | 3, 114 | 1 | Heart 4956, 757 |
| batista | 46, 47, Mage Shield 4936 | 2 2 1 1 (always 1, 2 or 3: no Writ, the shield stays) | Writ 4938, 381 |
| katrina | 165, 167, 168, 212 | 1 | Crook 5496, 412 |
| eustus | 334 | first 1, then 2 (always 1: refusal, 335 and 337) | Quill 5508, 720 |
| shamino | 256 | 2 (always 1: only 257) | 257, 342, then Malchir by himself: 489, 359, film `armageddon` (script 7682, meant so) |
| void | 2, 49, 117, 123, 269 | 1 | map 22 |
| abyss | the same and 341, glyph 4888 with link 7 | 1 | 341 cleared, map 9 |
| farewell | 2, 49, 117, 123, 269, 222, 221, eight runes | 1 | 255, runes gone |

Raven, by harbor (region of `areas.flx`; schedule that puts Raven there):

| Case | Region, schedule | Flags before | Gives |
|---|---|---|---|
| den / trinsic | 23, 15 | 197 / 280, 338 | 317 / 308, 321, item 5596 |
| three | 30, 17 | none | 304, 305, 315 |
| north / terfin / secret | 29, 21 | none / 319 / 255, 221, 222, 319 | 320 / 280 / **311** |
| skara / yew / last | 27, 13 | 117, 123 / 315, 49 / 222, 221, 255 | 309 / 16 / 306 |
| buccaneer, valoria, terfin2 | 38, 19; 28, 23; 33, 29 | | only asked: the talk starts |

Buccaneer's Den (303) is case `raven_rune` of check 6.

Lord British is at the circle of stones with schedule 5 and in the Abyss with 3. Zones in front of the castle (scripts 3351, 4027) set these schedules once 117 and 123, or 269, are there: a test must walk through them first, or they move him away again.

### Every step entered directly

`port/quest/talktest.sh`: 369 steps of seven people (Malchir only through Shamino), each with none and with all of the flags the talk asks, first answer always: 738 cases. 736 are the same in flags, items, changes of map and their pictures **[T]**. The other two (LordBritish_49_0, Shamino_28_0) differ by 3 units in the place where the Avatar lands. The other answers were tried only in the talks of the table above, not at every step.

**A fault of the game itself, not on the way of the story.** In the first sweep Lord British's steps 101 to 105 crashed the clang build, 10 of 10. They have lines of Blackthorn (NPC 161), who was not on the map of the test. `GetNpcText` takes a handle for the speaker; `ObjectHandle::Acquire` (4C3910) then gives the *current* map's store for an object that belongs to another one, and `SetProperty` (4C9470) follows its property chain there. Measured: the same garbage block in both programs, its next block at CC16B5, behind the end of the store (C00000). What lies there is chance: the original read on and lived, the clang build crashed. The scripts start steps 101 to 104 only on map 52, where Blackthorn is present; there all five steps run and are the same in both **[T]**. Nothing was corrected.

## 8. The two rituals (check 8, 2026-12-26)

Both work, original and the clang build **[T]** (`play.py`, stages 52 to 63). Shamino (256): bell, book and candle are hidden until the last script of Hennington's puzzle has run. Malchir (342, 489, 359): the ritual is on map 51; the red candle at the pentagram is hidden, the one to take stands at 95726 23431 2012. Then Pyros, map 54, map 44.

## 9. From Earth to the good ending in one go (checks 9 to 13, 2026-12-26)

`port/quest/play.py run o|h [FROM [TO]]`: 88 stages, each from the save of the one before. **Original and the clang build reach the film `goodendgame`** **[T]**. `compare`: story flags, changes of map and items the same in all 88; in two stages somebody speaks once more or less by the way (Aidon, a guard). The clock of single events differs in about half of them.

**What it is not.** Set by hand: the backpack (5259), 300 gold, the Heirloom Shield (5315). The ways between the places are jumps; fights are not fought (health 1000 every second, enemies in the way are killed by a call); levers, zones and puzzles are mostly started through their script. So it shows that story, items, saves and scenes fit together to the end, not that every way can be walked.

What was not known before:

* **Out of the Void.** Lay the Orb down at the circle of stones and answer "mu". The gate opens only while it is on the screen, and takes only who comes from the north (to 5695 4290).
* **Two real voyages** (Valoria to Britain, Britain to the north): 331 goes 0, then 1, 13 to 14 s after leaving. From Britain five destinations were tried, all arrive. The ship leaves only if the Avatar counts as its rider (`Avatar_IsOnMovingObject`, 5498E0). Who is *put* on the deck by a call often does not, and stays so while standing still: an effect of the test, in both programs. `play.py` then takes another place.
* **Raven stays in Britain** after 306; for 311 they must be brought north by the ship (destination 4).
* **The end on map 46**, in order: eighth pillar, 302; two camera flights; zone 7117 7714 asks for the *word of life* (`sanct vas grav in mani an corp`); the moons fall, 224, and leave eight pieces of the gate (5483, 5484, 5485). Pieces laid in the same zone are counted by script 4541: the first leads to map 56 and back, the second to map 39 and back (325), the third asks for the *words of Armageddon* (`vas kal an mani in corp hur tym`). Then the Avatar and the Guardian walk to their places and the spell is cast.
* The Guardian's first fight on map 46 ends after two pictures: it starts (end of speech 118) 1.5 s before the last camera flight is over, and during a flight nobody finds the Avatar as a target. After the second piece it holds. Whether this was meant so is not known.
* The demon is invulnerable until his helpers are dead, and 8 s more (`AI_Demon::UpdateMinions`, 448D20).
* In the Abyss flag 269 is there on arrival. The lever of the duel (3848 4818 1427) works only after talk 104 is over.

**Faults of the original on this way**

| | What | Where |
|---|---|---|
| UR-161 | Changing the map while a thing fades out (2 to 4 s) with a longer sound crashes | `Trigger_ConcealObject` 54F350, from `FadeItem::Terminate` 54D210 |
| UR-162 | Ring of Fire: the end of the spell can take its watcher for the spell and calls a wrong function: crash. In the duel of the Abyss: one run of the original, and again in each of its three exact repeats; two runs with other timing went well; once in the clang build | `Spell_OnCastAnimEnd` 5EC650 |
| UR-163 | a save made during a camera flight can crash after loading, when the flight ends; found with a window (section 10) | `CameraMove::Save` 546940 |
| UR-157 | closing the game while somebody speaks: seen again after the closing film, when a question was still open | |

UR-161, 162 and 163 have switches since 2026-12-26 (`fade-on-leaving`, `spell-watcher`, `camera-save`, group protect, on by default). `play.py` and `simtest.sh` run with all switches off unless `FIXES="protect = on"`. With the switches, stages 69, 70 and 78 run through with memory filled with 205 or 128, where they crash without **[T]**.

## 10. The same in the real port

`port/quest/lxplay.py [-j N] STAGE..`: the same stages with window, OpenGL, movies and sound mixing under Xvfb, on the clock of the computer; the end state of all 1024 flags is held against the run without a window. Stages 2 to 88, clang build, 2026-12-26 **[T]** (1: at the end of this section):

* **78 of 87 the same at the first try**, among them the film at the end. Each stage starts from the save of the run without a window, so this is not one unbroken session.
* **Four crashes** (65, 67, 69, 78). `u9.exe` in the same window crashes at the same places, so they are not of the port. 69 and 78: UR-163, now and then. 65 (`CollisionBody::CastSphere`, a pointer never set) and 67 (`AI_OnEffectEventCallback`, a creature that is gone) come from the calls of the test that kill all creatures at once: without them (`NOKILL=1`) both stages are right in both programs.
* **Five talks took another branch** (18, 20, 27, 43, 45): the answers are given blindly by the clock. 20 was right at the second try, 27 and 45 with the keys 0.2 s later. In 43 the goal of the stage (106) was reached, only 146 came too late. 18 (Batista, first talk) never reached the Shield quest (47) with a window: ten runs with other times and lengths of the keys. `u9.exe` with a window ends with the same wrong flags, and with the keys 0.7 s later the talk ends in a third way (408). So it is the answers, not the port; the right chain of answers by hand with a window was not tried. The same holds for 146 in 43: `u9.exe` the same.
* Why the run without a window did not find these crashes: it fills new memory with zeros. **`U9_SIM_FILL=205` finds such faults** and belongs into later checks.

The beginning **[T]**: in a fresh folder without a save the opening movie runs, then the house and the waking in the bedroom, without any call of the test (`steps_earth.txt`). Stage 1 with a window: Hawkwind, the Seer with cards and chest, the moongate; the same flags as without a window, seen in pictures.
