#include "world/ObjectIterator_4C2630.h"
#include "world/GameObject_4BF500.h"
Store_4BF500 *g_Store_4BF500;
Reg_4BF500 *g_Reg_4BF500;
Npc_4BF500 *g_Npc_4BF500;
#include "world/ObjectStore_4C7540.h"
Hook_O10f *g_Hook_O10f;
Map_O10f *g_Refs_O10f;
World_O10f *g_World_O10f;
Npc_O10f *g_Npc_O10f;
NpcObj_O10f *g_NpcObj_O10f;
int g_Track_O10f;
#include "world/ObjectHandle_4C5D20.h"
Rec_4C5D20 *g_Recs_4C5D20;
int g_H4_4C5D20;
int g_H8_4C5D20;
Map_4C5D20 *g_Maps_4C5D20[1];
Map_4C5D20 *g_Store_4C5D20;
Npc_4C5D20 *g_Npc_4C5D20;
unsigned short Node_4C2630::GetLinkNumber() { return 0; }
void Iter_4C2630::InitPools(struct Map_4C2630 *, unsigned int) {}
struct Reg_4C5D20 * Slot_4C5D20::GetStore() { return 0; }
struct Obj_4C5D20 * Obj_4C5D20::GetOutermostOwner() { return 0; }
void Reg_4C5D20::SetProperty(struct Obj_4C5D20 *, int, int) {}
void  __fastcall MovingSupport_AddRider(struct ArgC_4C5D20,struct ArgI_4C5D20) {}
ArgC_4C5D20::ArgC_4C5D20(struct SlotI_4C5D20 const &) {}
unsigned short Obj_4C5D20::GetLinkNumber() { return 0; }
struct Pas_4C5D20 *  __fastcall MovingSupport_FindByRider(struct ArgI_4C5D20) { return 0; }
int SlotC_4C5D20::acquire(struct Obj_4C5D20 *) { return 0; }
void SlotC_4C5D20::Release(int) {}
struct Pas_4C5D20 *  __fastcall MovingSupport_FindByCarrier(struct ArgI_4C5D20) { return 0; }
int SlotI_4C5D20::acquire(struct Obj_4C5D20 *) { return 0; }
void SlotI_4C5D20::Release(int) {}
struct Obj_4C5D20 * Obj_4C5D20::FindSupport(float) { return 0; }
struct Ent_4C5D20 * Obj_4C5D20::GetAppearance() { return 0; }
V3I_4C2630::V3I_4C2630(struct V3G_4C2630 const *) {}
void V3G_4C2630::Assign(struct V3G_4C2630 const *) {}
void V3F_4C2630::f5b3580(struct V3L_4C2630 *) {}
int IterB_4C2630::CollectOfTypeNearInMap(struct Node_4C2630 * *, int, struct Map_4C2630 *, int *, int, int, unsigned int) { return 0; }
void  __cdecl Game_ShowError(struct Ev_4C2630 *,int,int,char const *,...) {}
unsigned int Sub_4C2630::GetProperty(unsigned int, int) { return 0; }
void Pool_O10f::FreePropertyBlock(struct Blk_O10f *) {}
struct Blk_O10f * Pool_O10f::AllocPropertyBlock(int, int) { return 0; }
int Obj_O10f::GetY() { return 0; }
int Obj_O10f::GetX() { return 0; }
void Pool_O10f::FreeRecord(struct Obj_O10f *) {}
void Reg_O10f::RelocateContents(struct Obj_O10f *, int, int) {}
void Npc_O10f::ReplaceEquippedObject(struct Obj_O10f *, struct Obj_O10f *) {}
struct Obj_O10f * Obj_O10f::GetOutermostOwner() { return 0; }
void Body_O10f::SetObject(struct Obj_O10f *) {}
void Reg_O10f::UpdateSlotOffset(struct Obj_O10f *) {}
void Reg_O10f::DestroyInstance(struct Obj_O10f *, int) {}
struct Hold_O10f * Reg_O10f::GetSlot(struct Obj_O10f *) { return 0; }
void Reg_O10f::AllocSlot(struct Obj_O10f *) {}
int World_O10f::GetCellWithSlots(struct Obj_O10f *) { return 0; }
struct Ref_O10f * Map_O10f::Find_523440_2(struct Obj_O10f *, int, int, int) { return 0; }
void  __fastcall HandleTable_SetObject(int,struct Obj_O10f *,struct Reg_O10f *) {}
int Reg_O10f::GetProperty(struct Obj_O10f *, unsigned char) { return 0; }
struct Obj_O10f * Pool_O10f::AllocRecord(int, int) { return 0; }
void Reg_O10f::FreeSlot(struct Obj_O10f *) {}
struct Hold_O10f * Reg_O10f::FindSlot(struct Obj_O10f *) { return 0; }
