#include "ai/AI_Dragon_451630.h"
Rec_451630 *g_Recs_451630;
Npc_451630 **g_npcm_451630;
int g_ispell_451630;
V3_451630 g_v3_451630(0.0f, 0.0f, 0.0f);
V3_451630 V3_451630::Plus(V3_451630 &o) { V3_451630 r(0.0f, 0.0f, 0.0f); return r; }
Fx_451630 * __fastcall Effect_SpawnObjectToObject(int, int, ElemSlot, ElemSlot, float, float, float, float, float, float, float, float, float, float, float, float) { return 0; }
Fx_451630 * __fastcall Effect_SpawnOnObject(int, int, ElemSlot, float, float, float, float, float, float, float, float, float, float, float, float) { return 0; }
V3_451630::V3_451630(float a, float b, float c) { x = a; y = b; z = c; }
V3_451630::V3_451630(const V3_451630 &o) throw() { x = o.x; y = o.y; z = o.z; }
void __fastcall Effect_SpawnAtPoint(int, int, V3_451630, float, float, float, float, float, float, float, float, float, float, float, float) {}
void AI_Dragon::OnDeath_43F0F0() {}
void AI_Dragon::PlaySound_43FD30_2(int) {}
void __fastcall FadeOutItem_Start(ElemSlotT_451630, short, int, int, int, int) {}
ElemSlotT_451630::ElemSlotT_451630(const ElemSlot &o) throw() { v = o.v; }
void Obj_451630::MaskFlags(int) {}
// ElemSlot(const ElemSlot&) is defined in fam_stubs.cpp (A20 post)
Fx_451630 *dummy_fx_451630;
void Fx_451630::SetEndCallback(int, ElemSlot, int, int) {}
int Fx_451630::chain() { return 0; }
int Ev0c_451630::Find() { return 0; }
int __fastcall Random_Range_451630(int, int) { return 0; }
void __fastcall Effect_StopByKey_50BEE0_2(int, char) {}
// kept from the previous promotion (linkfix placeholders)
