#include "actor/NpcRecord_4EDE70.h"
Obj0C0_4EF740 *g_Mgr_4EF740;
Reg_4F1940 *g_Reg_4F1940;
void ElemSlot_4EF740::Release(int) {}
int *ElemSlot_4EF740::acquire(int) { return 0; }
int g_83d3a0_4EF8A0;
Rec_4F0060 *g_Recs_4F0060;
Rec16_4F0060 *g_Recs16_4F0060;
Fac_4F0060 *g_Fac_4F0060;
Inner_4F0060 *Fac_4F0060::Appearance_Load(unsigned short, int) { return 0; }
Inner_4F0060 *Holder_4F0060::GetAppearance() { return 0; }
Node_4F0060 *Inner_4F0060::DetachElement(Node_4F0060 *, char) { return 0; }
int Inner_4F0060::AttachElement(Node_4F0060 *, int, int) { return 0; }
V3_4F0060::V3_4F0060(float, float, float) {}
Q_4F0060::Q_4F0060() : v(0, 0, 0) {}
Rec_4F13E0 *g_Recs_4F13E0;
Store_4F13E0 *g_Store_4F13E0;
NpcT_4F13E0 *g_Npc_4F13E0;
OwnTbl_4F13E0 *g_Own_4F13E0;
int *ElemS_4F13E0::acquire(int) { return 0; }
ElemS_4F13E0 *ElemS_4F13E0::Set(int) { return this; }
Mgr_4F1980 *g_Mgr_4F1980;
char s_TORSO_4F1980[8], s_RBICEP_4F1980[16], s_LBICEP_4F1980[16], s_OBJ_4F1980[32];
Inner_4F1980 *Holder_4F1980::GetAppearance() { return 0; }
V3_4F1980 *Holder_4F1980::GetScale() { return 0; }
Node_4F1980 *Inner_4F1980::FindElement(int, int, int) { return 0; }
float *Inner_4F1980::GetPosition() { return 0; }
Node_4F1980 *Inner_4F1980::RemoveAttachment(int) { return 0; }
int Inner_4F1980::AttachElement(Node_4F1980 *, int, int) { return 0; }
int *Slot_4F1980::acquire(int) { return 0; }
Tgt_4F1980 *Slot_4F1980::GetCollisionBody() { return 0; }
V3_4F1980 V3_4F1980::operator+(V3_4F1980 &) { return *this; }
V3_4F1980::V3_4F1980(float *) {}
V3_4F1980::V3_4F1980(int, int, int) {}
Mat_4F1980::Mat_4F1980() {}
Q_4F1980::Q_4F1980() : v(0, 0, 0) {}
// kept from the previous promotion (linkfix placeholders)
void AI_4EF8A0::PlaySound_43FD30(int) {}
void Slot_4F0060::Release(int) {}
void Slot_4F0060::RebuildCollisionBody(int) {}
void Node_4F0060::SetScale(struct V3_4F0060 *) {}
void Node_4F0060::SetPosition(struct V3_4F0060 *) {}
void Node_4F0060::SetRotation(struct Q_4F0060 *) {}
void Inner_4F0060::UpdatePose(int,int) {}
void Inner_4F0060::MarkDirty() {}
void Slot_4F0060::AssertValid() {}
void Flags_4F1940::RemoveEquipEffect(int,struct ArgS_4F13E0) {}
void ArgS_4F13E0::AddReference(int) {}
bool __fastcall WeaponTable_CopyRecord_5B6170_3(unsigned short,struct WR_4F13E0 *) { return *(bool *)0; }
bool __fastcall WeaponTable_IsWeapon_5B6230_3(unsigned short) { return *(bool *)0; }
void ElemS_4F13E0::AssertValid() {}
void ElemS_4F13E0::Release(int) {}
void Node_4F1980::SetScale(struct V3_4F1980 *) {}
void Node_4F1980::SetPosition(struct V3_4F1980 *) {}
float Tgt_4F1980::CastSphere(struct V3_4F1980 *,struct V3_4F1980 *,struct V3_4F1980 *,int,int) { return *(float *)0; }
void Slot_4F1980::Release(int) {}
void Node_4F1980::SetRotation(struct Q_4F1980 *) {}
void Q_4F1980::SetFromMatrix(struct Mat_4F1980 *) {}
void __fastcall Matrix34_Multiply(struct Mat_4F1980 *,struct Mat_4F1980 *,struct Mat_4F1980 *) {}
void Mat_4F1980::TransformPointTo(float *,struct V3_4F1980 *) {}
int Res_4F1980::Load() { return *(int *)0; }
void Mat_4F1980::Invert(struct Mat_4F1980 *) {}
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19(char const *) {}
int Mgr_4F1980::FindId(char const *) { return *(int *)0; }
void Inner_4F1980::UpdatePose(int,int) {}
