/* fixes.h: the list of corrected faults of the original game, and the reader of fixes.txt. Used by the clang build (fixes.cpp, compat.h) and by u9mods (C); no library needed.
   In the source:   #ifdef U9_MODERN  /  if (FIXED(FIX_NAME)) ...  /  #endif      The VC5 build never sees it: its bytes stay the original's.
   A new fix: one line here, the condition in the source, a test in port/fixtest.sh. UR numbers: docs/CODE_REVIEW.md
   Groups: protect = crashes and lost saved games (on), repair = clearly not intended (off), balance = makes the game easier or harder (off) */
#ifndef U9_FIXES_H
#define U9_FIXES_H
#define U9_FIX_LIST(X) \
    X(FIX_SERPENT_VENOM, "serpent-venom", 0, "UR-001", "Fixes a crash when you load a game while silver serpent venom is active, or one saved while it was active") \
    X(FIX_TARGET_MARKER, "target-marker", 0, "UR-002", "Fixes a crash when you load a game while a target is locked") \
    X(FIX_POISONED_SAVE, "poisoned-save", 0, "UR-003", "A game saved while you are poisoned loads correctly, including the green edge of the screen") \
    X(FIX_SAVE_ERROR,    "save-error",    0, "UR-017, UR-181", "You can save even if the game files are write-protected. If saving fails, the game tells you and keeps the older save") \
    X(FIX_CLOSE_TALK,    "close-in-talk", 0, "UR-157", "Fixes a crash when you quit during a conversation") \
    X(FIX_FADE_LEAVE,    "fade-on-leaving", 0, "UR-161", "Fixes a crash when you leave a map while an object is fading out with a sound") \
    X(FIX_SPELL_WATCHER, "spell-watcher", 0, "UR-162", "Fixes a possible crash when you cast a spell while Ring of Fire, Gust or Infernal Armor is active") \
    X(FIX_CAMERA_SAVE,   "camera-save",   0, "UR-163", "Fixes a crash and a missing interface after loading a game saved while the camera was flying by itself") \
    X(FIX_NEW_GAME,      "new-game",      0, "UR-165", "New Game restarts the program and really starts over. Originally, if you were on Earth, the house stayed as you left it, without clothes and journal") \
    X(FIX_LOST_TURN,     "lost-turn",     0, "UR-166", "Fixes a crash when a character leaves the area while turning") \
    X(FIX_LOST_STRIKE,   "lost-strike",   0, "UR-167", "Fixes a crash when a character attacks during a map change") \
    X(FIX_ARMOR_SAVE,    "armor-save",    0, "UR-168", "Fixes a crash when you load a game saved within about 2 seconds of drinking a white potion (Infernal Armor)") \
    X(FIX_ARMAGEDDON,    "armageddon-save", 0, "UR-169", "Fixes a crash when you load a game saved while Armageddon was being cast. The spell is over then") \
    X(FIX_BLOW_SAVE,     "blow-save",     0, "UR-170", "Fixes a crash when you load a game saved just before a blow, bite or arrow hits") \
    X(FIX_WARDROBE,      "wardrobe-save", 0, "UR-171", "Fixes a crash when you load a game saved while the doors of a wardrobe were moving") \
    X(FIX_TIME_STOP,     "time-stop",     0, "UR-172", "You can no longer save during Time Stop by choosing another spell first. A game saved that way loads without the spell") \
    X(FIX_CHAIR_SAVE,    "chair-save",    0, "UR-173", "Saving while you sit, lie or walk to a chair no longer leaves you unable to climb steps. You stand up when you save or load. Also mends older saves") \
    X(FIX_POTION_SAVE,   "potion-save",   0, "UR-174", "You no longer stay invulnerable for good after saving within 5 seconds of drinking a purple potion. Also mends older saves") \
    X(FIX_INVISIBLE,     "invisibility",  0, "UR-175", "Invisibility ends as it should after a map change or after loading") \
    X(FIX_LOCK_MAP,      "lock-map-change", 0, "UR-176", "Fixes a crash when you change the map while a target is locked") \
    X(FIX_TWO_LIGHTS,    "two-lights",    0, "UR-177", "Fixes a crash when you change the map while two Light spells are active, one from a scroll") \
    X(FIX_TWO_ARMORS,    "two-armors",    0, "UR-178", "Fixes a crash when Infernal Armor ends after you cast it while a white potion was working") \
    X(FIX_TROLL_CHEST,   "troll-chest",   0, "UR-179", "Fixes a crash when you change armor or the map after loading, if you wore the Chest of the Troll before") \
    X(FIX_BED_SPEED,     "bed-speed",     0, "UR-180", "The game no longer runs 200 times too fast after you load while lying in bed") \
    X(FIX_MAGE_SHIELD,   "mage-shield",   1, "UR-005", "The Mage Shield reduces fire, cold, lightning and other magic damage as soon as you equip it") \
    X(FIX_INTELLIGENCE,  "intelligence",  1, "UR-006", "Magic protection from Intelligence and an equipped Mage Shield still works after loading. Applies after the next load") \
    X(FIX_NEXT_TARGET,   "next-target",   1, "UR-007", "The key cycles through all visible enemies instead of ending the lock") \
    X(FIX_INVULNERABLE,  "invulnerability", 1, "UR-012", "A second potion extends the effect instead of ending it") \
    X(FIX_KIMBERLY,      "kimberly",      1, "UR-015", "Kimberly gives you the two vials of Serpentwyne she promised once the Serpent is free") \
    X(FIX_FALLING,       "falling",       1, "UR-160", "Objects fall at any frame rate. The rune and relic of a cleansed shrine no longer hang in the sky") \
    X(FIX_BLOCK_SIDE,    "block-side",    2, "UR-004", "A raised shield blocks attacks from the front, for you and for enemies. Originally it hardly ever did. Flinching and stuck arrows also follow the side of the hit") \
    X(FIX_DROWNING,      "drowning",      2, "UR-008", "Without air you lose hit points ten times a second instead of every frame") \
    X(FIX_ICE_HOUND,     "ice-hound",     2, "UR-009", "It waits 200 seconds between Freeze spells, as its data says, instead of casting again after its next bite")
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
