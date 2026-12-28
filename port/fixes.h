/* fixes.h: the list of corrected faults of the original game, and the reader of fixes.txt. Used by the clang build (fixes.cpp, compat.h) and by u9mods (C); no library needed.
   In the source:   #ifdef U9_MODERN  /  if (FIXED(FIX_NAME)) ...  /  #endif      The VC5 build never sees it: its bytes stay the original's.
   A new fix: one line here, the condition in the source, a test in port/fixtest.sh. UR numbers: docs/CODE_REVIEW.md
   Groups: protect = crashes and lost saved games (on), repair = clearly not intended (off), balance = makes the game easier or harder (off) */
#ifndef U9_FIXES_H
#define U9_FIXES_H
#define U9_FIX_LIST(X) \
    X(FIX_SERPENT_VENOM, "serpent-venom", 0, "UR-001", "A game saved while silver serpent venom works can be loaded; loading any game while it works does not crash") \
    X(FIX_TARGET_MARKER, "target-marker", 0, "UR-002", "Loading a game with a locked target does not crash") \
    X(FIX_POISONED_SAVE, "poisoned-save", 0, "UR-003", "A game saved while poisoned is read back right: the green edge of the screen goes on where it was") \
    X(FIX_SAVE_ERROR,    "save-error",    0, "UR-017", "Saving works when the files of the game are write-protected; if the world cannot be saved, the game says so and keeps the older save") \
    X(FIX_CLOSE_TALK,    "close-in-talk", 0, "UR-157", "Closing the game during a conversation does not crash") \
    X(FIX_FADE_LEAVE,    "fade-on-leaving", 0, "UR-161", "Leaving a map while a thing vanishes with a sound does not crash; the thing is gone, as it should be") \
    X(FIX_SPELL_WATCHER, "spell-watcher", 0, "UR-162", "The helpers of Ring of Fire, Gust and Infernal Armor are no longer taken for spells, which could crash when a spell was cast") \
    X(FIX_CAMERA_SAVE,   "camera-save",   0, "UR-163", "A game saved while the camera flies by itself can be loaded: no crash when the flight ends, and the interface comes back") \
    X(FIX_NEW_GAME,      "new-game",      0, "UR-165", "New Game in the journal starts the program again and really begins anew; in the original the house on Earth stays as it was left, without clothes and journal, if the game that was open was on Earth") \
    X(FIX_LOST_TURN,     "lost-turn",     0, "UR-166", "Somebody who leaves the area while still turning no longer crashes the game, when a thing that cannot move gets their number") \
    X(FIX_LOST_STRIKE,   "lost-strike",   0, "UR-167", "Somebody who strikes in the moment the map is changed no longer crashes the game") \
    X(FIX_MAGE_SHIELD,   "mage-shield",   1, "UR-005", "The Mage Shield lowers damage by fire, cold, lightning and other magic as soon as it is put on") \
    X(FIX_INTELLIGENCE,  "intelligence",  1, "UR-006", "The protection against magic by intelligence, and by a worn Mage Shield, is still there after a load; works from the next load on") \
    X(FIX_NEXT_TARGET,   "next-target",   1, "UR-007", "The key for the next target goes through all enemies in sight and starts again with the first, instead of ending the lock") \
    X(FIX_INVULNERABLE,  "invulnerability", 1, "UR-012", "A second Invulnerability potion lengthens the protection instead of ending it") \
    X(FIX_KIMBERLY,      "kimberly",      1, "UR-015", "Kimberly hands over the two vials of Serpentwyne she promises when the Serpent is free") \
    X(FIX_FALLING,       "falling",       1, "UR-160", "Things fall at any frame rate; the rune and relic of a cleansed shrine no longer hang in the sky") \
    X(FIX_BLOCK_SIDE,    "block-side",    2, "UR-004", "A raised shield stops blows from the front, for the Avatar and for enemies; in the original it hardly ever does. Flinching, and where an arrow sticks, follow the side of the blow") \
    X(FIX_DROWNING,      "drowning",      2, "UR-008", "Without breath the Avatar loses hit points ten times a second, not once in every frame") \
    X(FIX_ICE_HOUND,     "ice-hound",     2, "UR-009", "The ice hound waits 200 seconds between two Freeze spells, as its data says, instead of about 3")
#define U9_FIX_ENUM(id, name, group, ur, text) id,
enum { U9_FIX_LIST(U9_FIX_ENUM) FIX_COUNT };
struct u9_fix { const char *name; int group; const char *ur, *text; };
/* how the menu over the game (glide/overlay.cpp, in another program file) finds the switches in the memory of the clang build */
#define U9_FIX_MAGIC "U9 fix switches1"
struct u9_fix_link { char magic[16]; int count; unsigned char *on; const struct u9_fix *table; int *menu_closed; };
#endif
#if defined(U9_FIXES_TABLE) && !defined(U9_FIXES_DONE)
#define U9_FIXES_DONE
#define U9_FIX_ROW(id, name, group, ur, text) { name, group, ur, text },
static const struct u9_fix u9_fixes[FIX_COUNT + 1] = { U9_FIX_LIST(U9_FIX_ROW) { 0, 0, 0, 0 } };
static const char *const u9_groups[3] = { "protect", "repair", "balance" };
static int u9_same(const char *a, const char *b, const char *word)          /* a..b (without regard to case) is word */
{
    for (; a < b && *word; a++, word++) if ((*a >= 'A' && *a <= 'Z' ? *a + 32 : *a) != *word) return 0;
    return a == b && !*word;
}
/* text: lines "NAME = on" or "= off"; NAME is a fix, a group or "all"; later lines win; # starts a comment. bad() gets each line that is not understood */
static void u9_fixes_read(const char *p, unsigned char *on, void (*bad)(const char *from, const char *to))
{
    int i;
    for (i = 0; i < FIX_COUNT; i++) on[i] = u9_fixes[i].group == 0;
    while (p && *p) {
        const char *l = p, *e, *q, *n, *v; int state, hit = 0;
        while (*p && *p != '\n') p++;
        for (e = l; e < p && *e != '#' && *e != ';'; e++) {}
        if (*p) p++;
        while (l < e && (unsigned char)*l <= ' ') l++;
        while (e > l && (unsigned char)e[-1] <= ' ') e--;
        if (l == e) continue;
        for (q = l; q < e && *q != '='; q++) {}
        for (n = q; n > l && (unsigned char)n[-1] <= ' '; n--) {}
        for (v = q < e ? q + 1 : e; v < e && (unsigned char)*v <= ' '; v++) {}
        state = u9_same(v, e, "on") ? 1 : u9_same(v, e, "off") ? 0 : -1;
        if (state >= 0)
            for (i = 0; i < FIX_COUNT; i++)
                if (u9_same(l, n, "all") || u9_same(l, n, u9_groups[u9_fixes[i].group]) || u9_same(l, n, u9_fixes[i].name)) { on[i] = state; hit = 1; }
        for (i = 0; i < 3 && state >= 0; i++) hit |= u9_same(l, n, u9_groups[i]);   /* a group without fixes yet is no mistake */
        if (!hit) bad(l, e);
    }
}
#endif
