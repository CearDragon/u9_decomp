#include "ai/AI_Archer_51C6B0.h"
float g_f74bdfc_51C6B0, g_f74be00_51C6B0, g_f74be04_51C6B0, g_f74be08_51C6B0;
float g_fAD1060_51C6B0, g_fAD1268_51C6B0;
Q_51CBC0::Q_51CBC0() {}
V3_51CBC0::V3_51CBC0(const V3_51CBC0 &) {}
V3_51CBC0 V3_51CBC0::rotq(const Q_51CBC0 &) { return *this; }
V3_51CBC0 V3_51CBC0::Plus(V3_51CBC0 &) { return *this; }
V3_51CBC0 Archer_51C6B0::GetShortestVector(V3_51CBC0 &, const V3_51CBC0 &) { return *(V3_51CBC0 *)0; }
Npc_51CBC0 *g_Npc_51CBC0;
Rec12_51C6B0 *g_Recs_51C6B0;
float V3_51CBC0::GetLength() { return 0; }
void V3_51CBC0::Scale(float) {}
void V3_51CBC0::nz() {}
void Q_51CBC0::SetAxisLetterAngle_Copy2(int, float) {}
struct NpcRec_51CBC0 * Npc_51CBC0::GetAI_4F7260(int) { return 0; }
void Holder_51C6B0::GetEquippedItem(int, struct Slot_51C6B0 *) {}
void Holder_51C6B0::Equip(int, struct Slot_51C6B0 *, struct Slot_51C6B0 *) {}
int Holder_51C6B0::FindEquipSlot(struct Slot_51C6B0) { return 0; }
void Slot_51C6B0::AddReference(int) {}
void Slot_51C6B0::AssertValid() {}
int * Slot_51C6B0::acquire(int) { return 0; }
int Holder_51C6B0::FindOrCreateItemOfType(int) { return 0; }
void Slot_51C6B0::Release(int) {}
// linkfix: unresolved, placeholder
void __cdecl del_51CD20(void *) {}
int __fastcall Random_Range_5E88A0_8(int,int) { return *(int *)0; }
struct V3_51CBC0 & V3_51CBC0::operator=(struct V3_51CBC0 const &) { return *this; }
bool __fastcall WeaponTable_CopyRecord_5B6170(unsigned short,struct WRec_51C6B0 *) { return *(bool *)0; }
