# Ultima IX: Ascension, decompiled

C++ and assembly that the original compiler, Microsoft Visual C++ 5, turns into the same machine code as the `u9.exe` of *Ultima IX: Ascension* (Origin Systems, 1999). One source builds the versions 1.03, 1.05, 1.07, 1.18 and 1.19f. On top of it: a build with a modern compiler, Linux without Wine, corrected faults, a menu in the game, and mods.

**You need your own copy of the game.** This repository holds no files of the game, no compiler and no finished `u9.exe`. How the work was done, what each part of the program does and what we learned: [u9_decomp_docs](https://github.com/KarlClinckspoor/u9_decomp_docs).

## What is here

| Folder | What |
|---|---|
| `src/`, `include/` | the program, by subsystem. A number in a name is the address in 1.19f |
| `stubs/` | placeholders that the linker needs for names defined elsewhere. Not part of the program |
| `config/` | symbols, addresses and sizes for each version; names and descriptions |
| `tools/` | build with Visual C++ 5, comparison byte by byte, behaviour tests, `public/repocheck.py` |
| `port/` | the build with clang, the Linux loader, the OpenGL renderer, corrected faults, menu, mods. Start with [port/README.md](port/README.md) |

## The exact build

Needed: Linux with Wine, Python 3.12 with `capstone` and `unicorn`, Visual C++ 5.0 with Service Pack 3 in `toolchain/`, and the program of version 1.19f as `u9.exe` in this folder. Neither is included.

    make build            # version 1.19f: compile, link, compare every function
    make build V=107      # another version

Every function of 1.19f gives the same bytes. In 1.18 one function differs in its choice of registers.

## The clang build

Needed: clang, gcc with 32-bit support, mingw-w64, 32-bit SDL2, the `u9.exe` of version 1.19f in this folder as above, and the one that GOG sells as `game/u9.exe` (or `U9_GOG=FILE`).

    make -C port
    python port/build.py -j 4
    python port/u9clang.py        # port/out/u9_clang.exe

`u9_clang.exe` contains the game's own program: do not pass it on. Ctrl+F11 in the game opens the menu with the corrected faults, keys, cheats and settings.
For players there is a patch that works on their own `u9.exe`: [port/README.md](port/README.md#the-patch-for-players).

## Mods

Tables, texts and conversations can be changed with text files: [port/mods/README.md](port/mods/README.md). An example with a program of its own: [football in Britannia](port/mods/examples/football/README.md).

Not tried yet: real Windows (only Wine), many graphics cards.

## Before you share anything

`tools/public/repocheck.py` compares a repository, its history or a release with your copies of the game and the compiler, and reports what must not get out. `--help` explains it.

## Legal

A fan project, not affiliated with or endorsed by the owners of *Ultima*. See [LICENSE.md](LICENSE.md).
