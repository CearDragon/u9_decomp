#include "actor/NpcRecord_4EFAB0.h"
#include "actor/NpcObjectTable_4F32A0.h"
Loader_O10g *g_loader_O10g;
Av_O10g *g_Av_O10g;
Store_O10g *g_Store_O10g;
Own_O10g *g_Own_O10g;
NpcRec_O10g *g_Npc_O10g;
struct V3b_500180 { float x, y, z; }; struct V3c_500180 : V3b_500180 { V3c_500180(float, float, float); }; V3c_500180::V3c_500180(float, float, float) {}
#include "movement/NPCMovementController_4F4F60.h"
V3_4F4F60::V3_4F4F60(float, float, float) {}
V3_4F4F60::V3_4F4F60(const V3_4F4F60 &) {}
V3_4F4F60 V3_4F4F60::operator*(float) const { return V3_4F4F60(0, 0, 0); }
V3_4F4F60 &V3_4F4F60::operator+=(const V3_4F4F60 &) { return *this; }
Mat_4F4F60::Mat_4F4F60() {}
Node_4F4F60::Node_4F4F60() {}
Node_4F4F60::Node_4F4F60(const Node_4F4F60 &) {}
const V3_4F4F60 &Bone_4F4F60::GetScale() { return *(V3_4F4F60 *)this; }
P3_4F4F60 Obj_4F4F60::GetPosition() { P3_4F4F60 p; p.x = 0; return p; }
Q_4F4F60 Obj_4F4F60::GetRotation() { Q_4F4F60 p; p.x = 0; return p; }
Q_4F4F60 Node_4F4F60::GetRotation() { Q_4F4F60 p; p.x = 0; return p; }
V3_4F4F60 Node_4F4F60::GetCornerPosition() { return V3_4F4F60(0, 0, 0); }
Bone_4F4F60 *Obj_4F4F60::GetAppearance() { return 0; }
Obj_4F4F60 *__fastcall Object_FindNearestOfType_40F930(int, int, P3_4F4F60, int, int, int, int) { return 0; }
Node_4F4F60 __fastcall MarkerPolygon_FindFirstInObject_4AEBD0(Obj_4F4F60 *, int, int) { return Node_4F4F60(); }
V3_4F4F60 *Sub_4F5180::GetWorldCenter() { return 0; }
float Q_4F4F60::GetYaw() const { return 0; }
struct Obj_4F4D60 { void MaskFlags(int); }; void Obj_4F4D60::MaskFlags(int) {}
#include "actor/NpcRecord_4F0F20.h"
void Inner_4F0F20::MarkDirty() {}
void ElemS_4F0F20::RebuildCollisionBody(int) {}
int __fastcall Object_AttachTypeModel(ElemS_4F0F20, int, int, int, float) { return 0; }
ElemS_4F0F20::ElemS_4F0F20(const ElemS_4F0F20 &) {}
int Mgr_4F0F20::FindId(const char *) { return 0; }
char s_NM1_4F0F20[4];
Mgr_4F0F20 *g_Mgr_4F0F20;
void Npc_4F0F20::equip(int, int, int, ArgS_4F0F20) {}
void ArgS_4F0F20::AddReference(int) {}
bool __fastcall WeaponTable_IsWeapon_5B6230_2(unsigned short) { return 0; }
int Inner_4F0F20::AttachElement(Node_4F0F20 *, int, int) { return 0; }
int __fastcall EquipSlot_GetBone_5B6120_2(int) { return 0; }
Inner_4F0F20 *RecO_4F0F20::GetAppearance() { return 0; }
void Node_4F0F20::SetScale(V3_4F0F20 *) {}
void Node_4F0F20::SetPosition(V3_4F0F20 *) {}
void Node_4F0F20::SetRotation(Q_4F0F20 *) {}
void __fastcall AttachAdjust_Get_5B6A60(unsigned short, int, V3_4F0F20 *, V3_4F0F20 *, Q_4F0F20 *) {}
Q_4F0F20::Q_4F0F20() : v(0, 0, 0) {}
V3_4F0F20::V3_4F0F20(float, float, float) {}
V3_4F0F20::V3_4F0F20(int, int, int) {}
Node_4F0F20 *Inner_4F0F20::RemoveAttachment(int) { return 0; }
Inner_4F0F20 *Fac_4F0F20::Appearance_Load(int, int) { return 0; }
Fac_4F0F20 *g_Fac_4F0F20;
int RecO_4F0F20::GetAppearanceNumber() { return 0; }
bool __fastcall WeaponTable_CopyRecord_5B6170_2(unsigned short, WR_4F0F20 *) { return 0; }
char RecO_4F0F20::HasChild(RecO_4F0F20 *) { return 0; }
ElemS_4F0F20 *ElemS_4F0F20::Set(int) { return 0; }
void ElemS_4F0F20::AssertValid() {}
Rec_4F0F20 *g_Recs_4F0F20;
int *ElemS_4F0F20::acquire(int) { return 0; }
void ElemS_4F0F20::Release(int) {}
#include "actor/NpcRecord_4F0530_2.h"
void Slot_4F0530::Destroy() {}
void Slot_4F0530::AddReference(int) {}
int Slot_4F0530::GetProperty(int) { return 0; }
void Obj_4F0530::AddFlags(int) {}
int Obj_4F0530::GetAppearanceNumber() { return 0; }
int Obj_4F0530::AddItem(Obj_4F0530 *, char *, int) { return 0; }
Slot_4F0530 __fastcall Object_CreateAt(int, const P_4F0530 &, int) { return Slot_4F0530(); }
Q_4F0530::Q_4F0530() : v(0, 0, 0) {}
V3_4F0530::V3_4F0530(float, float, float) {}
V3_4F0530::V3_4F0530(int, int, int) {}
void Npc_4F0530::equip(int, int, int, Arg_4F0530) {}
Inner_4F0530 *Fac_4F0530::Appearance_Load(int, int) { return 0; }
Fac_4F0530 *g_Fac_4F0530;
Node_4F0530 *Inner_4F0530::RemoveAttachment(int) { return 0; }
void Node_4F0530::SetPosition(V3_4F0530 *) {}
void Node_4F0530::SetRotation(Q_4F0530 *) {}
void Node_4F0530::SetScale(V3_4F0530 *) {}
int Part_4F0530::AttachElement(Node_4F0530 *, int, int) { return 0; }
int __fastcall EquipSlot_GetBone_5B6120(int) { return 0; }
void __fastcall AttachAdjust_Get(unsigned short, int, V3_4F0530 *, V3_4F0530 *, Q_4F0530 *) {}
void NpcTbl_4F1F30::OffsetsToPointers() {}
void Saver_4F1F30::Write(void *, int, int, int) {}
void Loader_O10g::Read(void *, int, int, int) {}
void NpcRec_O10g::AttachEquipModel(int, char) {}
void Obj_4F3580::SignalHealthIncrease() {}
void Mat_4F4F60::Rotate(int, float) {}
void Mat_4F4F60::ident() {}
float  __stdcall Angle_Normalize_4B3AC0_7(float) { return 0; }
void Bone_4F4F60::UpdatePose(int, int) {}
void Obj_4F4F60::AddFlags(int) {}
void Drag_4F5180::ExpandBounds(struct V3_4F4F60 *, float) {}
