#include "ui/ToolbeltGump_5CA610.h"
ObjMgr_5CA610 *g_ObjMgr;
Av_5CB2B0 *g_Av850228_5CB2B0;
Rec12_5CA610 *g_Recs;
AvatarCls_5CA610 *g_Av850228;
Rec16_5CA610 *g_Recs16;
Tm_5CC030 g_tm_5CC030;
void ElemSlot_5CA610::Release(int) {}
void ContainerGump_5CA610::RequestRedraw() {}
void Obj_C43_5CA610::SetInventoryPosition(int, int) {}
struct Cell28_5CA610 * ContainerGump_5CA610::FindCell(int, int, int) { return 0; }
void Obj_C43_5CA610::GetInventoryPosition(int *, int *) {}
void ElemSlot_5CA610::AssertValid() {}
int ContainerGump_5CA610::FindFreeCell() { return 0; }
void Obj2_5CB270::OpenJournal() {}
struct Obj2_5CB270 * Sub_5CB270::GetElement(int) { return 0; }
struct Rr_5CA610 * ObjMgr_5CA610::GetRoot() { return 0; }
void Obj2_5CB270::OpenSpellbook() {}
WorldMapGump_5CB2B0::WorldMapGump_5CB2B0(struct Rr_5CA610 *, int) {}
void Tm_5CC030::AssignFromPoint(struct Vec3_5CA610 const &) {}
struct Vec3_5CA610 * Obj_C43_5CA610::GetPosition_4BE730_2(struct Vec3_5CA610 *) { return 0; }
void Rec16_5CA610::Usecode_SendEvent(int, struct Obj_C43_5CA610 *, int, int, int) {}
void ElemSlot_5CA610::UpdateSupport() {}
void Obj_C43_5CA610::WakePhysics() {}
#if U9_VER >= 107
void ElemSlot_5CA610::PlaceNear(struct Vec3_5CA610) {}
#else
int ElemSlot_5CA610::PlaceNearPoint(Vec3_5CA610 *) { return 0; }
#endif
Vec3_5CA610::Vec3_5CA610(int) {}
int Obj_C43_5CA610::GetWorldCenter(Vec3_5CA610 *) { return 0; }
struct Obj_C43_5CA610 * ElemSlot_5CA610::Get_408BA0() { return 0; }
int * ElemSlot_5CA610::acquire(int) { return 0; }
struct NpcRecord_5CA610 * AvatarCls_5CA610::Avatar_GetObject() { return 0; }
void Obj2_5CB270::StoreItem(struct ElemSlot_5CA610 *) {}
char Obj2_5CB270::CanHold(struct ElemSlot_5CA610) { return 0; }
char Sub_5CB270::IsElementEnabled(int) { return 0; }
void ElemSlot_5CA610::snd(int, int) {}
void ElemSlot_5CA610::AddReference(int) {}
void Par24_5CA610::RaiseChild(class Base753_5CA610 *) {}
