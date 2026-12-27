#pragma once
#include "magic/BindRitual_65DE90.h"
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
extern "C" const char str_in_BR[];
extern "C" const char str_bad_BR[];
extern "C" char str_1334298_BR[];
struct IV_BR { int x, y; short z; };
struct Vf_BR { float x, y, z; Vf_BR(const IV_BR &); };
struct ObjE_BR { char _0[0x6c]; int m6c; IV_BR GetPosition(); };
struct NpcT_BR { char _0[0x25]; unsigned char m25; void LearnSpell(int); };
extern NpcT_BR *g_NpcT_BR;
struct SlotE_BR : ElemSlot {
    void AssignFromNpc(NpcT_BR *);
    ObjE_BR *Get_408BA0();
};
struct Win_BR {
    Win_BR(Obj_BR *, char *, void *, int, int, int);
    char _0[0xa0]; int ma0; char _a4[0xbc - 0xa4];
};
struct Host_BR {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0C(); virtual void s10();
    virtual void s14(); virtual void s18(); virtual void s1C(); virtual void s20(); virtual void vf024(int);
    char _4[0xd8 - 4];
    ElemSlot md8, mdc[5], mf0, mf4[8];
    char _114[0x1b8 - 0x114];
#if U9_VER >= 118    // the copy of the prompt is new in 1.18
    char *m1b8;
#endif
    Win_BR *m1bc;
};
struct SpRec_BR { char _0[0x1c]; const char *m1c; };
struct SpMgr_BR { SpRec_BR *e[1]; };
extern SpMgr_BR *g_SpMgr_BR;
struct Snd5_BR { void SignalSpellBound(); };
struct Mg5_BR { char _0[0xd8]; Snd5_BR *md8; };
struct Mg6_BR { Mg5_BR *GetRoot(); };
extern Mg6_BR *g_Mg6_BR;
int __fastcall ProcessTable_Get_5DD870_3(int);
ObjE_BR *__fastcall Effect_SpawnSpellOnObject(int, int, ElemSlot, int, int, int, int);
ObjE_BR *__fastcall Effect_SpawnSpellObjectToObject(int, int, ElemSlot, ElemSlot, int, int, int, int);
void __fastcall Damage_Area(int, Vf_BR, int, int, ElemSlot, int, int);
void __fastcall Subtitle_ShowReplacing_624680(Obj_BR *, char *, char *, int, int);
