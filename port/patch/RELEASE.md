# Ultima IX: Ascension, the clang build

A new build of the game's program from the decompiled source, with a menu for corrected faults, keys, cheats, settings and resolution (Ctrl+F11), support for mods, and a loader that runs the game on Linux without Wine.

**You need your own copy of the game: the version sold by GOG, with its `u9.exe` unchanged.** These packages contain no file of the game. The patch holds only what differs, and refuses every other `u9.exe`.

**Tested on Linux and in Wine only. Nobody has tried it on real Windows yet.** Reports are welcome. Keep a copy of your saved games.

## Linux

Needed: the 32-bit versions of SDL2 and OpenGL (Debian, Ubuntu: `sudo dpkg --add-architecture i386`, `sudo apt update`, `sudo apt install libsdl2-2.0-0:i386 libgl1:i386`).

1. Unpack into the folder of the game, beside `u9.exe`.
2. Start `./u9linux u9_clang.patch` there. The change is made in memory; no file of the game is written.

`./u9linux u9.exe` runs the original program.

## Windows (tested in Wine only)

1. In the folder of the game, keep the old `glide2x.dll` under another name.
2. Unpack into that folder.
3. Start `u9patch.exe`. It writes `u9_clang.exe` beside your `u9.exe`, which stays as it is. If you would rather read a program before you run it: `python u9patch.py` does the same.
4. In `Options.ini`, set `Game Rasterizer=3`.
5. Start `u9_clang.exe`.

The programs are not signed, so Windows may warn about them. Compare the checksums in `SHA256SUMS`.

## What is new

* **Corrected faults**, each with its own switch: crashes and lost saved games (on), what was clearly not intended (off), what changes the difficulty (off).
* **Resolution** (menu, page Settings): *Render scale* makes the picture sharper while the game runs; *Game resolution* works from the next start on, and the menu says so. The game knows no widescreen sizes, so a wide screen shows black bars at the sides.
* **Sound:** it stops while the menu is open.
* **New Game** in the journal really begins anew.
* **Mods:** tables, texts and conversations as text files, made with `u9mods`. `examples/football` adds a football pitch in the west of Britannia: copy that folder to `mods/football` in the folder of the game. Tested on Linux and in Wine only.

## Known limits

* The game knows only narrow sizes (4:3 and 5:4). On a wide screen there are bars at the sides.
* Closing the window while a summoned demon is there crashes, as in the original. Nothing is lost.
* Not tested: real Windows.

## Remove it

Delete the files of the package and `u9_clang.exe`, `fixes.txt` and `custom.kmp`; give the old `glide2x.dll` its name back. In `Options.ini` the menu changes single lines.
