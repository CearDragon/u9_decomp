# Mod-friendly Ultima IX: how it works
The game's program stays as it is. A library (`port/mods/*.c`, plain C, 32 bit) starts before the game's own code, reads text files and changes the program in memory:
tables are overwritten, functions that ask for a text or run a conversation are led to new code. It works with the player's own `u9.exe` (1.19f and GOG) and with the clang build.
- Linux: compiled into the loader (`port/linux`), which calls `mods_start()` before the program starts.
- Windows (and Wine): inside our `glide2x.dll`, which the game loads itself at the start; no file of the game is changed.

## Folders beside u9.exe
    mods/
      load.txt              names of the mods, one a line, in loading order (missing: all folders in alphabetical order); a later mod wins
      extracted/            written by `extract`: everything as it is in the player's own game, with descriptions; never loaded, never to be published
      <mod>/tables/*.txt    only the rows and columns that change
      <mod>/texts/*.txt     only the lines that change
      <mod>/dialogue/*.txt  whole conversations
      <mod>/mod.txt         `saves = shared`: this mod needs no saved games of its own (see README.md, Saved games)
      <mod>/schema/*.txt    descriptions of further tables, in the format below
Missing file, row or column: the value of the program stays. A mistake is reported in `mods/log.txt` with file and line, and that line is left out; the game never stops because of a mod.

## Tables
`schema/*.txt` (ours, no content of the game) says where a table is and what its columns mean. The extractor and the loader both read only the schema. One file may hold several tables.
    table    weapons                      name; also the name of the file in tables/
    title    Weapons, first list
    about    Free text, any number of lines, written at the top of the extracted file.
    address  79F268                       hexadecimal address in the program
    rows     52
    size     28                           bytes of a row
    count    79FE24                       (optional) address of a u32 with the number of rows
    key      type                         column(s) that name a row for a mod, separated by blanks; `row` = the number of the row, from 0
    column   type    0  u16  Item type number.
    column   class   4  u32  Kind of weapon; decides skill and animation.
    values   class   0=fist 1=one-handed 2=two-handed
    column   reach  16  f32  Reach in map units.
    end
Column: name, offset in the row, type, description. Types: i8 u8 i16 u16 i32 u32 f32 f64 hex8 hex16 hex32, `str:N` (text inside the row, N bytes), `text` (pointer to a text; a mod may give a longer one), `flags:N` with `values` as bits (N = 8/16/32), several words joined with `+`. In a `text`, `\n` is a new line and `\p` the sign `|`.
`values` gives words for numbers; the extracted file writes the word, a mod may write word or number.
An extracted table is lines of columns separated by `|`; the first line that is not a comment has the names of the columns; `#` at the start of a line begins a comment; behind a row it needs a blank before and after it. A mod's file has the key column(s) and only the columns it changes.
A single variable is a table with one row; `table settings`-like collections use `cell NAME ADDRESS TYPE Description` lines instead of address/rows/size/column (extracted as NAME | value).

## Texts
The English text in the program is the key of a line; the shown text comes from `static/text.flx`. A mod gives `key` and `text`; see texts.c.

## Dialogue
See dialogue.c and FORMAT_dialogue.md.
