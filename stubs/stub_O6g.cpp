#include "world/ObjectStore_4C61D0_2.h"
#include "world/ObjectStore_4CC240.h"
Type_4C6F50 *g_Type_4C6F50;
Spaces_4C6F50 *g_Spaces_4C6F50;
Sys_4C6F50 *g_Sys_4C6F50;
void __fastcall ObjectGump_ShowForObject(Node_4C6F50 *, int) {}
int *Seg_4C6F50::GetCellHead(int, int) { return 0; }
R12_4CC800 *g_Recs_4CC800;
Grid_4CC800 *g_Grid_4CC800;
int g_Flag_4CC800;
int g_Flag2_4CC800;
Snd_4CC800 *g_Snd_4CC800;
Rec_4CC800 *g_Rec_4CC800;
Eng_4CC800 *g_Eng_4CC800;
Eg_4CC800 *g_Eg_4CC800;
Gq_4CC800 *g_Gq_4CC800;
Npc_4CC800 *g_Npc_4CC800;
Store_4CC800 *g_Store_4CC800;
Reg_4CC800 *g_Reg_4CC800;
int g_Ida_4CC800;
int g_Idb_4CC800;
int __stdcall Gold_GetPileAmount(SlotI_4CC800) { return 0; }
int __stdcall Arrows_GetBundleCount(SlotI_4CC800) { return 0; }
Slot_4CC800 __fastcall Object_CreateAt(unsigned short, const P3_4CC800 &, int) { return Slot_4CC800(); }
int *Slot_4CC800::acquire(int) { return 0; }
P3_4CC800 Nd_4CC800::GetPosition() { P3_4CC800 r; r.x = 0; return r; }
Nd_4CC800 *Nd_4CC800::GetOutermostOwner() { return 0; }
Lk_4CC800 *Grid_4CC800::FindObjectLinks(Nd_4CC800 *) { return 0; }
Q_4CC800 *Gq_4CC800::FindFirstByKey(int, int) { return 0; }
Q_4CC800 *Gq_4CC800::FindNextByKey() { return 0; }
Hd_4CC800 *Reg_4CC800::FindSlot(Nd_4CC800 *) { return 0; }
Nd_4CC800 *Reg_4CC800::RelocateObject(Nd_4CC800 *, int, int) { return 0; }
Nd_4CC800 *Reg_4CC800::UnlinkFromOwner(Nd_4CC800 *) { return 0; }
Nd_4CC800 *Reg_4CC800::FindContainedType(Nd_4CC800 *, unsigned) { return 0; }
Fac_4D0830 *g_Fac_4D0830;
PCur_4D0830 *g_PCur_4D0830;
V3_4D0830 g_Va_4D0830[8000];
float g_Vb_4D0830[8000];
V3_4D0830::V3_4D0830(const V3p_4D0830 &) {}
Hm_4D0830::Hm_4D0830() {}
Q_4D0830 *Nd_4D0830::GetRotation(Q_4D0830 *) { return 0; }
P3_4D0830 *Nd_4D0830::GetPosition(P3_4D0830 *) { return 0; }
Inner_4D0830 *Nd_4D0830::GetAppearance() { return 0; }
#include "movement/MovingSupport_4E9BA0.h"
R12_4EB490 *g_Recs_4EB490;
int g_Cnt_4EB490;
V3_4EB490::V3_4EB490(const V3_4EB490 &) {}
V3_4EB490::V3_4EB490(const P3_4EB490 &) {}
V3_4EB490 &V3_4EB490::operator=(const V3_4EB490 &) { return *this; }
V3_4EB490 &V3_4EB490::operator=(const P3_4EB490 &) { return *this; }
V3_4EB490 V3_4EB490::operator-(const V3_4EB490 &) { return *this; }
V3_4EB490 &V3_4EB490::operator+=(const V3_4EB490 &) { return *this; }
Pt_4EB490::Pt_4EB490(const V3_4EB490 &) {}
Hm_4EB490::Hm_4EB490() {}
Q_4EB490 __fastcall Quaternion_Multiply(const Q_4EB490 &a, const Q_4EB490 &) { return a; }
V3_4EB490 *Inner_4EB490::GetCylinderPosition() { return 0; }
V3_4EB490 *Inner_4EB490::GetPosition() { return 0; }
Q_4EB490 *Inner_4EB490::GetRotation() { return 0; }
Npc_4EB490 *Obj_4EB490::GetActorControl() { return 0; }
Inner_4EB490 *Obj_4EB490::GetAppearance() { return 0; }
P3_4EB490 Obj_4EB490::GetPosition() { P3_4EB490 r; r.x = 0; return r; }
Q_4EB490 Obj_4EB490::GetRotation() { Q_4EB490 r; r.w = 0; return r; }
Slot_4EB490::Slot_4EB490(const Slot_4EB490 &) {}
Ent_4EB490 *Slot_4EB490::ent() { return 0; }
void __stdcall MovingSupport_RemoveRider(Slot_4EB490, SlotI_4EB490) {}
float __stdcall Angle_Normalize_4B3AC0_5(float) { return 0; }
void Reg_4C6F50::HideObject(struct Node_4C6F50 *, int) {}
int Node_4C6F50::GetX() { return 0; }
int Node_4C6F50::GetY() { return 0; }
void Sys_4C6F50::RemoveObjectLinks(struct Node_4C6F50 *) {}
void Reg_4C6F50::SetProperty(struct Node_4C6F50 *, unsigned char, int) {}
int Reg_4C6F50::GetProperty(struct Node_4C6F50 *, unsigned char) { return 0; }
void Reg_4CC800::SetProperty(struct Nd_4CC800 *, int, unsigned int) {}
unsigned int Reg_4CC800::GetProperty(struct Nd_4CC800 *, int) { return 0; }
void Gq_4CC800::Remove_5235F0(struct Nd_4CC800 *, int, int, int) {}
void Eg_4CC800::ReleaseNpc(struct Nd_4CC800 *) {}
void Reg_4CC800::HideObject(struct Nd_4CC800 *, int) {}
void Reg_4CC800::f4cc7f0(struct Nd_4CC800 *) {}
void Reg_4CC800::FreeSlot(struct Nd_4CC800 *) {}
void Eng_4CC800::RemoveBody(int, int) {}
void Rec_4CC800::Usecode_SendEvent(int, struct Nd_4CC800 *, int, int, int) {}
void Snd_4CC800::DetachObjectSound(struct SlotI_4CC800) {}
void SlotI_4CC800::AddReference(int) {}
void Slot_4CC800::Release(int) {}
void Nd_4CC800::SetOwner(struct Nd_4CC800 *, int) {}
void Nd_4CC800::GetOutermostPosition(struct P3_4CC800 *) {}
void Reg_4CC800::TakeFromLimbo(struct Nd_4CC800 *) {}
void Reg_4CC800::UnlinkObject(struct Nd_4CC800 *) {}
int Nd_4CC800::IsInNpcInventory() { return 0; }
void Reg_4CC800::DeleteObject_4C65B0(struct Nd_4CC800 *, int) {}
int Reg_4CC800::ChangeQuantity(struct Nd_4CC800 *, int) { return 0; }
void Npc_4CC800::Unequip_4F0B30(int, struct Slot_4CC800 *, int) {}
int Npc_4CC800::FindEquipSlot(struct SlotI_4CC800) { return 0; }
unsigned short Nd_4CC800::Object_GetType() { return 0; }
int Reg_4D0830::GetScaleFromProperties(struct Nd_4D0830 *, struct V3p_4D0830 *) { return 0; }
void Hm_4D0830::TransformPointTo(struct V3_4D0830 *, struct V3p_4D0830 *) {}
void Q_4D0830::ToMatrixTransposed_Copy2(struct Hm_4D0830 *) {}
void V3_4D0830::Assign(struct V3_4D0830 const *) {}
void Fac_4D0830::Appearance_ReadHeader(short) {}
unsigned short Nd_4D0830::GetAppearanceNumber() { return 0; }
unsigned int Reg_4D0830::GetProperty(struct Nd_4D0830 *, int) { return 0; }
void SlotI_4EB490::AddReference(int) {}
int Slot_4EB490::MoveToRotated(struct Pt_4EB490 *, struct Q_4EB490 *, int) { return 0; }
void Inner_4EB490::SetRotation(struct Q_4EB490 *) {}
void Inner_4EB490::SetPosition(struct V3_4EB490 *) {}
void Obj_4EB490::AddFlags(int) {}
void Obj_4EB490::MaskFlags(int) {}
void Hm_4EB490::TransformPointTo(struct V3_4EB490 const &, struct V3_4EB490 *) {}
int Ent_4EB490::TestCollisions(int, int) { return 0; }
void Slot_4EB490::MoveInstance(struct V3_4EB490 *, struct Q_4EB490 *, int) {}
void Ent_4EB490::UpdateFromModel() {}
void Inner_4EB490::SetCylinderPosition(struct V3_4EB490 *) {}
void Q_4EB490::ToMatrixTransposed_Copy2(struct Hm_4EB490 *) {}
void Q_4EB490::SetFromEuler(int, int, float) {}
float Q_4EB490::angle() { return 0; }
void Q_4EB490::Conjugate() {}
void Slot_4EB490::AssertValid() {}
