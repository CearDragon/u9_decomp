# Conversations as text files
A file `mods/<mod>/dialogue/<any name>.txt` holds one whole conversation: what people say, what the Avatar can answer, and what follows from it.
It replaces that conversation of the program. All other conversations stay as they are. With a mistake in the file, the original stays and `mods/log.txt` says file and line.

Start from the extracted file of the conversation (`u9mods extract` writes it to `mods/extracted/dialogue/`, see [README.md](README.md)), copy it into your mod and change it. The extracted files hold the game's own text: **never publish them**. A changed file holds it too;
publish only text you wrote, or ask the owner of the rights. All examples here are invented.

## Example
    # Mira sells bread and has lost a cart.
    conversation Mira
    program 6ABCD0
    person Mira = 217

    step 1              # spoken to
        if flag 700
            Mira [greet]: "The cart rolls again!"
            go 4
        Mira [worry]: "My cart is gone, and the bread with it."
        Mira: "Would you look for it?"
        reply [nod] "I will." -> 2
        reply [shrug] "Bread is not my business." -> 3
        if Avatar amount of item 908 > 50
            reply "Here, buy a new one." -> 5
        ask

    step 2              # from 1
        set flag 701
        journal: "Mira has lost her cart. I promised to look for it."
        Mira [relief]: "I thank you. It was last seen near the bridge."
        end

    step 3              # from 1
        random
            option weight 2
                Mira: "As you like."
            option
                Mira [sulk]: "Then go."
        end

    step 4              # from 1
        open buying list 188
        end

    step 5              # from 1
        take from Avatar amount 50 of item 908
        give Mira amount 50 of item 908
        set flag 700
        Mira [cheer]: "Bless you!"
        end

## The rules
- **Indentation makes the blocks** (4 blanks in the extracted files). What belongs to `step`, `if`, `option`, `case` is indented further.
- `#` starts a comment, also behind a line. A remark in brackets after a number or a name is ignored: `flag 701 (CART_PROMISED)` is `flag 701`.
- Texts stand in `"..."`; inside: `\"` `\\` `\n` (new line) `\r` `\t`. The file is UTF-8, but the game has only the letters of Windows-1252 (Western Europe).
- Numbers are decimal, or hexadecimal with `0x`.
- Head of the file: `conversation` (a name for you), `program` (which conversation of the program is replaced: leave it as extracted), and one line `person NAME = NUMBER` for every person used. `Avatar` (person 0) and
  `speaker` (whoever is spoken to; for guards and others who are many) need no line.
- A person's name in the program is part of the key of a line (voice and translation, see below); the names in the file are only yours.

## Steps
A conversation is a set of numbered steps. The game does one step, lets the people finish speaking, then does the step whose number was set. **Every way through a step must end** with one of these:

| Line | Meaning |
|---|---|
| `go 5` | go on with step 5 |
| `end` | the conversation is over |
| `ask` | show the replies and wait; the chosen one says where it goes on |
| `wait` | go on with whatever was set by `next` or `input`; without that, do this step again |
| `same as step 5` | do the lines of step 5 now, in the same breath |
| `quit` | leave at once, without the usual closing of a step (only the Gypsy needs it) |

`next 5` sets the next step without leaving; `end` or `go` after it wins. `step 5, 6` gives two numbers the same lines. `step 5 thanks` also gives it a name: `go thanks`.
`step other` is for numbers that are not in the file (without it, they end the conversation). `before` is a block that is done before every step.

Numbers with a meaning to the game: **1** the Avatar speaks to the person; **2, 3** the Avatar comes near or goes away; **99** beggars; **100 and higher** are started by scenes and triggers;
**255** replies are being shown (do not use it); **0** the end. In an extracted file, a step marked `started by the game` is not reached from any other step: keep it.

### Step numbers and saved games
A saved game holds, for every conversation that is going on: the speaker and the partner, **the number of the current step and of the last step with replies**, and a few switches of the camera and the talk mode.
It does not hold the lines that wait to be spoken or the replies on the screen (a game saved while replies are shown goes on without that conversation). The story flags are saved apart from it. Therefore:
- Do not give an existing step a new meaning, and do not renumber. New steps get new numbers.
- A number that no longer exists only ends the conversation. Nothing breaks.
- Nothing of the text files is in a saved game, so it still loads after a mod is taken away. Flags the mod has set stay set.

## Speaking
    Mira: "Good morning."                       a line; the camera shows her
    Mira [greet]: "Good morning."               with a gesture
    Mira [greet 1500]: "Good morning."          the gesture starts 1500 later (probably thousandths of a second)
    Mira [first bow] [greet]: "Good morning."   a gesture before the line starts
    Mira aside [wave]: "Good morning."          in passing: no camera, no waiting, the Avatar can walk on
    Mira aside everywhere: "Good morning!"      the voice is equally loud everywhere, not from where she stands
    Avatar: "And to you."                       the Avatar speaks too

Without a gesture the person makes a small talking movement. Gestures, by name or by number (names with `_a _b _c` are one certain movement, without: one of them by chance):

accuse 0, admonish 1, anger 2, anger_a 3, anger_b 4, apology 5, boast 9, bobhead 10, bow 11, bow_a 12, bow_b 13, cheer 14, chant 15, conspire 16, cough 17, cringe 23, cry 24, divination 25,
excited 26, flirt 27, giggle 28, greet 29, greet_a 30, greet_b 31, gusto 32, herald 33, insist 37, insist_a 38, insist_b 39, insist_c 40, introduce 41, laugh 42, laugh_a 43, laugh_b 44,
lecture 45, listen 46, negate 53, negate_a 54, negate_b 55, negate_c 56, nod 57, nod_a 58, nod_b 59, nod_c 60, large 61, medium 62, small 63, plead 64, pleased 65, pleased_a 66, pleased_b
67, point 70, pray 88, proffer 89, regret 90, relief 91, remember 92, rubhands 93, salute 94, salute_a 95, salute_b 96, sarcasm 97, shhh 98, shiver 99, shrug 100, sigh 101, spit 103, squirm
104, sulk 105, sway 106, tapfoot 107, wave 109, wave_a 110, wave_b 111, worry 112, dragon_a 113, dragon_b 114, dragon_c 115, fly 116, sit_back 117, sit_chant 118, sit_forward 119, sit_offer
120, sit_nod 121, sit_question 122, sit_negate 123, sit_greet 124, take 125, give 126

`dragon_*` and `fly` are only for dragons and winged gargoyles, `sit_*` only for people who sit.

## Replies
    reply [nod] "I will." -> 2
    if flag 12
        reply "What about the bridge?" -> 6
    ask

- **They are shown in the opposite order of the file: the reply written last stands at the top and is key 1.** So write the farewell first. At most 32. The gesture is made by the Avatar when the reply is chosen.
- **Two replies shown together need different texts.** The game finds the chosen one by its text, so the second of two equal ones leads where the first one leads.
- `question Mira: "What shall it be?"` sets the line above the replies.
- `ask` is `show replies` and waiting together. `more reply` begins a new group; it only keeps the program's exact order of work, a mod does not need it.

Typed answers:

    input Mira: "What is the word?" answer "bread" -> 7 wrong -> 8 longest 20
    wait
    input moongate Mira: "Where to?" unknown -> 4 closed -> 5 open -> 6 longest 100

`longest` is the largest number of letters. After `answer` it goes from 1 to 255 and may be left out (then 100); with `moongate` it must be there.

## Text, voice and translation
The English text of the program is the **key** of a line: with it the game finds the voice and the text in the language of the player. So do not correct the text of an existing line, or it loses both. Give the new text behind `=>`:

    Mira: "Good morning." => "Good morrow, traveler."

The voice of the key is still heard. A line with a new key is shown as written and has no voice. The same works for `reply`, `question`, `journal` and `input` (for `answer` too: the word behind `=>` is then the right one).

## Conditions and choices
    if flag 12 and not flag 13
    else if Avatar has item 4936 or hour >= 18
    else

- `and`, `or` (`and` binds more tightly), `not` (only for the one thing after it), brackets, `= != < > <= >=`, `+ - * /`. A number that is not 0 counts as yes.
- `chance 1 in 3`. By chance one of several blocks: `random`, below it `option` or `option weight 3`. `nothing` is a line that does nothing.
- One of several blocks by a number: `select variant of speaker`, below it `case 0`, `case 1, 2`, `other`.
- `let price = Avatar amount of item 908 / 2` keeps a number for the rest of this step (up to 16 names in a file); use it like a number.

Things to ask for (P person, F flag, I item, N number):

- `flag F`: the story flag is set
- `P amount of item I`: how many
- `this is region N`: the speaker stands in it
- `hour`: 0 to 23
- `random N`: 0 to N-1
- `step`: the number of the current step
- `something to sell for list N`: the Avatar carries something that this trader buys
- `Avatar on moving ground`: for example on a ship
- `object of P has all bits N`: switches of the object in the map
- `value of flag F`: flags can hold 0 to 255
- `variant of speaker`: 0 to 15, set in the map
- `interface part N on`: ask `interface there` first
- `questions of the Gypsy`: they are going on (it also does them)
- `tries before`: how often the mantra was tried at the shrine
- `P has item I`, `P has item I quality K`, `P in region N`, `rain`, `P dexterity`, `one-handed skill`, `two-handed skill`, `staff skill`, `ranged skill`, `journal carried`, `Avatar wounded`, `P dead`, `P strength points`, `P dexterity points`, `P intelligence points`, `P mana`, `interface there`

## Actions
`journal: "..."` writes into the journal. `journal once 701: "..."` only if flag 701 is not set, and sets it. `journal dated: "..."` puts it under
the real date of the player's calendar instead of the day in the game.

- `run trigger N of P`: a script of the map
- `gesture P G`: a gesture without a line
- `give P item I quality K quietly`: the same without the signal on the screen that something was taken
- `fight P against Q`: now and when the conversation ends
- `fight against P`: the speaker attacks
- `begin waiting fight of P`: the fight that was set before
- `open buying list N`: the Avatar buys
- `open selling list N`: the Avatar sells
- `change mana of P for good by N`: raises or lowers the largest mana
- `begin silently`: talk mode without a line, for example before `input`
- `shuffle the virtues`: Gypsy only
- `last line stays N seconds`: for lines without a voice
- `shot without bits N`: clears switches of the shot
- `set value of flag F to N`: 0 to 255
- `give P book I text N`: a book with this text
- `set flag F`, `clear flag F`, `gesture P G after M`, `give P item I quality K`, `take from P item I`, `take from P item I quality K`, `give P amount N of item I`, `take from P amount N of item I`, `heal P by N`, `teach P spell N`, `raise largest health of P by N`, `raise largest mana of P by N`, `raise strength of P by N`, `raise dexterity of P by N`, `raise intelligence of P by N`, `raise unarmed skill`, `raise one-handed skill`, `raise two-handed skill`, `raise staff skill`, `raise ranged skill`, `finish shrine flight`, `special function N M`, `enable map`, `camera beside the speakers`, `camera held`, `camera stays after the talk`, `leave the camera move alone after the talk`, `talk mode is on`, `do not wait for the camera move`, `camera distance N`, `shot kind N`, `shot turn N`, `shot tilt N`, `shot pan N`, `shot distance N`, `shot zoom N to M`, `mark object of P with bits N`, `give P book I quality K text N`, `run script N of speaker`, `release camera flight`, `stop camera flight`, `spirit of speaker goes back to item N with link M`, `give interface back`, `clear lines`, `P leaves the talk`, `mana ritual of speaker`

Notes
- Flags go from 0 to 1023. The game's own names are in the extracted `names.txt`; to write them instead of the numbers, copy that file into the `dialogue` folder of your mod. Before you use a free number, look there and in the other files.
- `give P item I quality K` creates one item; `give P amount N of item I` is for things that are counted: gold (item 908) for the Avatar always works; anything else, and gold for other persons, only grows a stack that the person already has, otherwise nothing happens. Then use `give P item I quality K` first. The quality is the link number of the object; 0 for ordinary things.
- `run trigger` starts a script of the map (a door, a scene). An object with link number 0 does not run its script, unless its type is below 512; give things on maps of your own a link number. `buying list` and `selling list` are the numbers of price lists. `fight P against Q` begins when the conversation ends.
- The lines with `shot` and `last line` belong to the spoken line directly before them. `special function` numbers are those of the program's scripts.

## Names for numbers
Any file in `dialogue/` may have lines like these at the left edge; they are valid in all conversations of all mods. A file may consist of them alone.

    name flag CART_FOUND = 700
    name item BREAD = 1234
    name gesture HELLO = 29
    name number PRICE = 50

Then `if flag CART_FOUND`, `Avatar has item BREAD`, `if Avatar amount of item 908 >= PRICE`.

## What the log says
`mira.txt:12: there is no step 44 in this file`: line 12 is wrong, the conversation of the program stays. Also reported: a step that does not end on every way, unknown words and names, a missing `"`, wrong indentation,
flags, items and persons out of range, a step twice, an address that is no conversation. If two mods have the same conversation, the later one wins as a whole.

## For programmers: making and testing the conversations (needs the source tree, clang and the player's own game)
    cd port/mods
    make -f dialogue.mk convert             all conversations into port/out/dialogue/files/, and names.txt with the names of the flags
    make -f dialogue.mk test                compares every extracted file with the machine code of u9.exe
    make -f dialogue.mk test NAMES=Mira     only one
