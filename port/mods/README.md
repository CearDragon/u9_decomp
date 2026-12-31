# Changing Ultima IX with text files

Tables, texts and conversations of the game can be changed with plain text files. The game's own files and `u9.exe` stay as they are: take the folder `mods` away and everything is as before.
You need your own copy of the game, version 1.19f (the GOG version is one).

## Start
**Windows** (also in Wine)
1. Copy `glide2x.dll` and `u9mods.exe` into the folder of the game. If there is a `glide2x.dll` already, keep it under another name.
2. In `Options.ini` set the Glide renderer: `Game Rasterizer=3`. In Wine also start the game with `WINEDLLOVERRIDES="glide2x=n,b"`. The game then draws with OpenGL and reads the mods.
3. Open a command window in the folder of the game: `u9mods extract`.

**Linux** (no Wine needed)
Needed: the 32-bit versions of SDL2 and of the OpenGL driver.
1. Copy `u9linux` and `u9mods` into the folder of the game; `./u9mods extract`.
2. Start the game with `./u9linux u9.exe`.

`extract` writes everything that can be changed to `mods/extracted/`, with a description at the top of every file:

| Folder | What | Files |
|---|---|---|
| `tables/` | weapons, armour, creatures' attacks, loot, animations, single numbers (`settings.txt`) | 54 |
| `texts/` | what is shown for every spoken line, menus and messages | 245 |
| `dialogue/` | the conversations: who says what when, replies, conditions, consequences; `names.txt`: the names of the story flags | 247 and `names.txt` |
| `items.txt` | numbers and names of all items and creatures | |

These files are only for looking up; the game does not read them. **They hold the words of the game: do not publish them.**

## The first mod
Make the folder `mods/my_mod/tables/` and in it a file `weapons.txt`, the same name as the table:

    # A better cutlass
    type | min | max
    2657 | 40  | 60  # Cutlass

Only the column that names the row (here `type`, marked "(key)" in the extracted file) and the columns that change are needed. `row` works too, with the number of the row.
A comment behind a row needs a blank before and after the `#`.
A single number goes into `settings.txt`:

    name | value
    jump_height | 300
    jump_height_2 | 300

A shown line goes into `mods/my_mod/texts/anything.txt`. `line` is the number in the extracted file:

    line 4166
    text Move the mouse to look around.

A conversation is always replaced as a whole. Copy its extracted file to `mods/my_mod/dialogue/` and change it there. [FORMAT_dialogue.md](FORMAT_dialogue.md) explains everything; the shortest version:

    Mira: "Good morning."                              a line as it was, with its voice
    Mira: "Good morning." => "Good morrow, traveler."  other words on the screen, the old voice
    Mira [wave]: "This line is new."                   a new line, without a voice, with a gesture

## Check, order, mistakes
- `u9mods check` reads all mods as the game does and tells every mistake with file and line. The game writes the same into `mods/log.txt`. A wrong line is left out, a conversation with a mistake stays as in the original; the game does not stop.
- Several mods: all folders in alphabetical order, the later one wins. For another order, or to switch some off, write the names of the folders into `mods/load.txt`, one a line.
- `mods/extracted` is never read as a mod.

## Saved games
With mods the game saves into a folder of its own, `savegame_NAME` (several mods: `savegame_NAME+NAME`), so a mod cannot spoil the saved games of the plain game, and the other way round. The line `saved games:` in `mods/log.txt` says which folder it is.
- To go on with an old game, copy its file `u9gameN.sav` from `savegame` into the new folder and load it with the journal.
- A mod that is harmless for saved games, for example a translation, can say so: `mods/NAME/mod.txt` with the line `saves = shared`. Its name is then left out; if all mods say so, the usual folder is used.

## Good to know
- Texts may contain the letters of Western Europe (Windows-1252). Save files as UTF-8.
- Most tables are read again and again, so a change also works in old saved games. Where that is different, the extracted file says so.
- Do not renumber the steps of a conversation, or saved games that are in the middle of it go on at the wrong place.
- Tables have a fixed number of rows. New rows are not possible yet.

## What cannot be changed this way (yet)
- Spells with their reagents and mana, rituals and potions, the damage multipliers of skills: the program fills these tables with code, not from data.
- Prices and goods of shops: they are in `static/BOOKS-EN.FLX`. People's names and values: `runtime/NPC.FLX`. Maps, models, pictures and sounds are files of their own as well.
- How creatures think and what scripts on the maps do.

## Examples with a program
[examples/football](examples/football/README.md): a football pitch in Britannia with a ball that can be kicked. It shows what is possible with a little C beside the text files: new things in the world, their own physics, a key, mouse clicks.
[examples/flintlock](examples/flintlock/README.md): a musket for the Avatar, with aiming, loading, smoke and wounds, and a shooting range that says how good each shot was.

## For programmers
[DESIGN.md](DESIGN.md): how it works, and the format of `schema/*.txt`, which describes the tables. A new table needs only a new description there; no code. A mod can bring its own in `mods/<mod>/schema/`.
`dialogue/` holds the courses of the conversations without a word of text, only addresses; `u9mods` fills them from the player's program. `make -C port` builds everything, `make -f dialogue.mk test` compares all conversations with the machine code.
