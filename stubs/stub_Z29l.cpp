#include "magic/SpellLightningBolt.h"
Rec12_SpellLightningBolt *g_Recs;
Obj_SpellLightningBolt *__fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int) { return 0; }
void __fastcall Damage_Area(int, V3_SLB, int, int, ElemSlot, int, int) {}
V3_SLB::V3_SLB(struct P3_SLB *) {}
struct Obj_SpellLightningBolt * ElemSlot::get() { return 0; }
void HNpc_SLB::dmg(int, struct P3_SLB *, int, int, int) {}
struct HNpc_SLB * Obj_SpellLightningBolt::GetNpcRecord() { return 0; }
struct P3_SLB * Obj_SpellLightningBolt::GetPosition(struct P3_SLB *) { return 0; }
