#pragma once
#include "magic/SpellAcidRain_647AA0.h"
struct IV3_SAR { int x, y; short z; };
struct Vf_SAR { float x, y, z; Vf_SAR(const IV3_SAR &); };
struct Obj_SAR {
    char _0[0xa]; unsigned short w; char _c[0x60]; int m6c;
    IV3_SAR *GetPosition(void *);
    unsigned short Object_GetType();
};
struct Rec12_SAR { int a, b; Obj_SAR *id; };
extern Rec12_SAR *g_Recs_SAR;
extern unsigned g_tick_SAR;
struct NpcMgr_SAR {
    int GetEnemyObjects(int, int *, int);
    void ApplyEnvironmentDamage(int, int, Vf_SAR, int, int, int);
};
extern NpcMgr_SAR *g_Npc_SAR;
struct Slot_SAR {
    int v;
    void Release(int); void AddReference(int); void AssertValid(); int acquire(int);
    Slot_SAR(const ElemSlotA_SAR &o) { v = o.v; AddReference(v); }
    ~Slot_SAR() { Release(v); }
    Obj_SAR *Get_408BA0();
    int live() { return v && g_Recs_SAR[v].id; }
    void set(int o) { Release(v); v = acquire(o); }
    void put(int o) { Release(v); v = o; AddReference(v); }
    void asg(const Slot_SAR &o) { Release(v); v = o.v; AddReference(v); }
    Obj_SAR *obj() { AssertValid(); return g_Recs_SAR[v].id; }
};
struct Host_SAR : SpellAcidRain {
    char DrainMana(); void NotifyCaster(); char PlayCastAnimation_5F3250(); int RollDamage();
    Slot_SAR &arr(int i) { return ((Slot_SAR *)m_arr)[i]; }
    Slot_SAR &sf0() { return *(Slot_SAR *)&m_f0; }
    Slot_SAR &sf8() { return *(Slot_SAR *)&m_f8; }
};
int __fastcall Random_Range_5E88A0_3(int, int);
Obj_SAR *__fastcall Effect_SpawnSpellOnObject_5F5490(void *, int, ElemSlot, int, int, int, int);
Obj_SAR *__fastcall Effect_SpawnSpellObjectToObject_5F59D0(void *, int, ElemSlot, ElemSlot, int, int, int, int);
void *__cdecl f7108f0_SAR(unsigned);
void __cdecl f7108e0_SAR(void *);
struct Pl_SAR { char _[0xe0]; Vec3_SpellFog me0; };
struct Av_SAR { char _[0xbc]; Pl_SAR *mbc; };
extern Av_SAR *g_Av_SAR;
extern Vec3_SpellFog g_Vec_SpellFog;
extern float g_Flt_SpellFog;
inline Vec3_SpellFog pos_SAR() { return g_Vec_SpellFog; }
