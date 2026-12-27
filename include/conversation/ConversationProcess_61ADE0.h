#pragma once
#include "usecode/Usecode_5F0410.h"
struct Stat_D4a { unsigned short cur, max; void set(unsigned short v) { cur = max < v ? max : v; } };   // as Stat_DPP
struct Skill_D4a { char _0[0x28]; int m28, m2c, m30; char _34[6]; Stat_D4a st3a; };
struct Clock_D4a { char _0[0xa8]; unsigned ma8; int mac; };
extern Clock_D4a *g_Clock_D4a;         // 83D3B0
struct P3r_D4a { int x, y, z; };
struct Nav_D4a { P3r_D4a *GetPosition(P3r_D4a *); };
Nav_D4a *__fastcall Npc_GetObject(int);
struct Iter_D4a { char _0[0x3c]; int CollectByLinkNearInMap(Obj_D4a **, int, Cam_D4a *, P3r_D4a *, int, int); };
struct Tile_D4a { char _0[4]; unsigned short m4; char _6[10]; };
extern Tile_D4a *g_Tiles_D4a;          // AE7C7C
struct Bd_D4a { char _0[0xec]; float mec; char _f0[8]; float mf8; V3_D4a *GetScale(); };
struct Ob_D4a { char _0[0xa]; unsigned short t; char _c[8]; unsigned fl; Bd_D4a *GetAppearance(); };
struct Conv_D4a {
    char _0[0xe8]; List_D4a me8; char _ec[0x180]; int m26c;
    int GetStrength(Skill_D4a *);
    int GetIntelligence(Skill_D4a *);
    void ChangeMana(Skill_D4a *, int);
    Obj_D4a *Object_FindNearAvatar(int, int);
    char *GetFirstLineCamera();
    int *GetReplyCamera();
    int Conversation_GetEyeHeight(Ob_D4a *, float);
};
int GetGameDay();
unsigned GetGameMinute();
