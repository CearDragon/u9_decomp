#pragma once
#include "usecode/Usecode_5F0410.h"
struct Eff_D4a { int m0, m4, m8, mc; float m10; int m14, m18; float m1c; int m20, m24; Eff_D4a *f61d180_D4a(); };
struct Rng_D4a { char _0[0x10]; float m10, m14; void ClampDistance(); };
struct Obt_D4a { char _0[0xa]; unsigned short t; void ObjectGump_CloseForObject(); int Object_IsCrystalBall(); };
struct Np_D4a { short GetNumber(); Obt_D4a *GetObject_4F1D90(); };
struct Rct_D4a { int a, b; Obt_D4a *p; };
extern Rct_D4a *g_Rct_D4a;             // 8515D0
struct NpT_D4a { char _0[0x124]; int m124; Obt_D4a *GetObject_4F1D90(); };
extern NpT_D4a *g_NpT_D4a;             // 98F31C
struct Party_D4a { char _0[0xd8]; int md8; char _dc[0x16c]; Np_D4a *m248[16]; void CloseBarksOfParticipants(); };
int GetFistLevel();
unsigned __fastcall Light_GetGlowColor(int);
