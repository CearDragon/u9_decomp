#pragma once
#include "world/SpaceManager_53B620_3.h"
struct Obj818_53B620 { int Game_IsEditorRunning(); };                      // 0x4970D0
extern Obj818_53B620 *g_84f818_53B620;
extern unsigned g_98f924_53B620;                              // tick count
extern char *g_7868ec_53B620;                                 // "spaces.flx"
char __fastcall File_Exists_5DEB20_6(const char *);                 // file exists
struct Ent_53B620;
struct Spaces_53B620x;
extern Spaces_53B620x *g_ad1340_53B620;
struct Spaces_53B620x {                                       // spaces.flx cache, 0x10024 B
    void *w;
    Flx_O10d *strm;                                           // +4
    Ent_53B620 *tab[0x2000];                                  // +8
    Ent_53B620 *tab2[0x2000];                                 // +0x8008
    int p10008, f1000c, p10010, p10014, p10018;
    float f1001c;
    int p10020;
    Spaces_53B620x();
    void LoadAllSpaces();
};
