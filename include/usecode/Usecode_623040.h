#pragma once
#include "usecode/Usecode_5F0410.h"
void *operator new(unsigned);
struct ItA_D4a { char _0[0x64]; Obj_D4a *First(const V3_D4a *, float, int); Obj_D4a *Next(); };        // 4C3150 4C3440
struct ItB_D4a { char _0[0x64]; Obj_D4a *FirstNear(const P3_D4a *, int, int, int); Obj_D4a *NextNear(); };     // 4C1CC0 4C1FB0
float __stdcall Random_FloatRange_4E1B80(float, float);   // 4E1B80
void __fastcall Physics_PushArea(int, char, V3_D4a, float);
void Usecode_UseOilFlask(); void Usecode_FlamingSwordAppear(); void f6242e0_D4a(); void f624360_D4a();
int __fastcall Usecode_QueryRoundShield(int, int, int *, int, int);
void __fastcall Effect_SpawnOnObject(int, int, Slot_D4a, float, float, float, float, float, float, float, float, float, float, float, float);
struct Scr_D4a { void Trigger_RunScript(Obj_D4a *, int, int); };
extern Scr_D4a *g_Scr_D4a;             // AE7C6C
struct Zz_D4a { int m0, m4; char _8[0x94]; Zz_D4a() { m0 = 0; m4 = 0; } };
Zz_D4a *__stdcall f6242f0_D4a(int, int, int, int, int);
void __stdcall f624320_D4a(Slot_D4a, int);
void __stdcall f624340_D4a(Slot_D4a, int, int);
struct NpcM_D4a { void StartFight(int, int); };
extern NpcM_D4a *g_NpcM_D4a;           // 98F324
void __stdcall Usecode_StartFight(int, int);
struct Light_D4a { int m0; char _4[0x20]; int m24, m28; int m2c; };
void __fastcall Light_GetTypeInfo(Obj_D4a *, Light_D4a *);
struct Item38_D4a { int m0; char _4[0x34]; };
struct Item28_D4a { unsigned char m0; char _1[0x27]; };
struct Rd38_D4a { int FindByName(const char *, Item38_D4a *); };
struct Rd28_D4a { int FindByName(const char *, Item28_D4a *); };
extern Rd38_D4a *g_Rd38_D4a;           // AD1314
extern Rd28_D4a *g_Rd28_D4a;           // AD1310
extern int g_torch_D4a;                // 7A7828
extern unsigned char g_off_D4a, g_on_D4a;   // 1334294 1334290
extern char s_torch_D4a[], s_res0_D4a[], s_res1_D4a[];
struct Torch_D4a { char _0[0xf8]; Torch_D4a(Slot_D4a); };   // 6286F0
void __fastcall Light_SetFuel(int, Slot_D4a);
void __stdcall Light_TurnOn(Slot_D4a);
void __stdcall Light_TurnOff(Slot_D4a);
void __fastcall Process_StopByObject(Obj_D4a *, int);
void __fastcall Light_RemoveFromItem(int, Slot_D4a);
void __stdcall Light_RemoveFlames(Slot_D4a);
struct Do_D4a;
typedef void (Do_D4a::*Fn_D4a)();
struct Do_D4a {
    Slot_D4a a, b; int c, d, e;
    void Usecode_FrostSwordAppear(); void Usecode_DefaultUse();
    void CallWithObjects(Fn_D4a, Slot_D4a, Slot_D4a, int, int);
    void Usecode_UseLight(); void Usecode_TriggerLight(); void Usecode_LightAppear();
};
