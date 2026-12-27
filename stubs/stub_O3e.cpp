#include "actor/NpcRecord_4F04C0.h"
void Slot_4F04C0::Release(int) {}
int *Slot_4F04C0::acquire(int) { return 0; }
Cfg_4F04C0 *g_Reg_4F04C0;
Store_4F04C0 *g_Store_4F04C0;
#include "debug/FrameStats.h"
unsigned g_t1_4E4870, g_t2_4E4870, g_t3_4E4870;
bool g_b1_4E4870, g_b2_4E4870, g_b3_4E4870;
ObjMgr_4E4870 *g_objmgr_4E4870;
Rr_4E4870 *ObjMgr_4E4870::GetRoot() { return 0; }
void Pr_4E4C50::SetValues(unsigned, unsigned, unsigned, unsigned, unsigned) {}
struct Tbl_4E4160 { int Load_5A5CF0(int); };
Tbl_4E4160 g_tbl_4E4160;
int Tbl_4E4160::Load_5A5CF0(int) { return 0; }
#include "actor/NpcObjectTable_4F1F30.h"
int g_Flag_4F1F30;
NpcMgr_4F1F30 *g_NpcMgr_4F1F30;
R16_4F1F30 *g_Recs16_4F1F30;
Sched_4F1F30 *g_Sched_4F1F30;
struct Nh_4F29D0 { V3_4F1F30 GetPosition(); };
V3_4F1F30 Nh_4F29D0::GetPosition() { V3_4F1F30 v; v.x = 0; return v; }
float __fastcall GetYaw(Q_4F1F30 *) { return 0; }
void __stdcall Avatar_DressArmor() {}
void __fastcall MovementCon_Create(int, unsigned *, Nd_4F1F30 *, Reg_4F1F30 *) {}
#include "math/Quaternion_4FF600.h"
struct Hmtx { float m[12]; Hmtx(); };
struct Qa_500910 { float w; V3_4FF5A0 v; void SetAxisAngle_Copy2(const V3_4FF5A0 &, float); };
struct Qn_500910 { float w; V3_4FF5A0 v; void SetAxisAngle(const V3_4FF5A0 &, float); };
void Qa_500910::SetAxisAngle_Copy2(const V3_4FF5A0 &, float) {}
void Qn_500910::SetAxisAngle(const V3_4FF5A0 &, float) {}
void __fastcall Matrix34_MultiplyReversed(Hmtx *, Hmtx *, Hmtx *) {}
void __fastcall Matrix34_Multiply(Hmtx *, Hmtx *, Hmtx *) {}
Quat_4FF5A0 __fastcall Quaternion_Multiply(const Quat_4FF5A0 &a, const Quat_4FF5A0 &) { return a; }
#include "actor/NpcRecord_4F32A0.h"
struct V3_526350 { float x, y, z; V3_526350(int, int, int); V3_526350 &operator=(const V3_526350 &); };
struct P3_526350 { int x, y; short z; P3_526350(const V3_526350 &); P3_526350(const P3_526350 &); };
struct Hm_526350 { float m[12]; Hm_526350(); void Invert(Hm_526350 *); };
struct Q_526350 { float w, x, y, z; Q_526350(); void SetFromMatrix(Hm_526350 *); };
struct Obj_526350 { int RemoveFromContainerTo(int, P3_526350, int); void AddFlags(int); void SetScale(const V3_526350 &, int); void ApplyImpulseWithSpin(const V3_526350 &); void Play(const char *, const char *, int); void MaskFlags(int); V3_526350 *GetScale(); };
struct Rec_526350 { int a, b; Obj_526350 *obj; };
struct Slot_526350 { int v; Slot_526350() { v = 0; } ~Slot_526350() { Release(v); v = 0; } Obj_526350 *Get_408BA0(); void AssertValid(); void Release(int); void AddReference(int); int acquire(int); void PlaceNearPoint(const P3_526350 &); };
struct Joint_526350 { V3_526350 *GetWorldPosition(); };
struct Inner_526350 { Joint_526350 *FindElement(int, int, int); void UpdatePose(int, int); };
struct Npc_526350 { void GetEquippedItem(int, Slot_526350 *); Obj_526350 *GetObject_4F1D90(); };
struct Bone_526350 { short type; char name[0x22]; int joint; };
V3_526350::V3_526350(int, int, int) {}
V3_526350 &V3_526350::operator=(const V3_526350 &) { return *this; }
P3_526350::P3_526350(const V3_526350 &) {}
P3_526350::P3_526350(const P3_526350 &) {}
Hm_526350::Hm_526350() {}
void Hm_526350::Invert(Hm_526350 *) {}
Q_526350::Q_526350() {}
void Q_526350::SetFromMatrix(Hm_526350 *) {}
int Obj_526350::RemoveFromContainerTo(int, P3_526350, int) { return 0; }
void Obj_526350::AddFlags(int) {}
void Obj_526350::SetScale(const V3_526350 &, int) {}
void Obj_526350::ApplyImpulseWithSpin(const V3_526350 &) {}
void Obj_526350::Play(const char *, const char *, int) {}
void Obj_526350::MaskFlags(int) {}
V3_526350 *Obj_526350::GetScale() { return 0; }
void __fastcall Object_DeleteFromMap(Obj_526350 *, int) {}
Rec_526350 *g_Recs_526350;
Obj_526350 *Slot_526350::Get_408BA0() { return 0; }
void Slot_526350::AssertValid() {}
void Slot_526350::Release(int) {}
void Slot_526350::AddReference(int) {}
int Slot_526350::acquire(int) { return 0; }
void Slot_526350::PlaceNearPoint(const P3_526350 &) {}
Slot_526350 __fastcall Object_CreateByType(short, const P3_526350 &, Q_526350 &, int) { return Slot_526350(); }
V3_526350 *Joint_526350::GetWorldPosition() { return 0; }
Joint_526350 *Inner_526350::FindElement(int, int, int) { return 0; }
void Inner_526350::UpdatePose(int, int) {}
void Npc_526350::GetEquippedItem(int, Slot_526350 *) {}
Obj_526350 *Npc_526350::GetObject_4F1D90() { return 0; }
Bone_526350 g_Bones_526350[11];
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23(const char *, ...) {}
int Strm_4F1F30::WriteRecord(int, void *, int, int) { return 0; }
void ElemSlot_4F1F30::Release(int) {}
struct Mob_4F1F30 * NpcMgr_4F1F30::GetAI(int) { return 0; }
void Vec3x_4F1F30::Vector3(struct V3_4F1F30 const &) {}
struct Ob_4F1F30 * Nd_4F1F30::GetActorControl() { return 0; }
void Sched_4F1F30::CreateActivity(int, int) {}
void Rec_4F1F30::f4f3ce0(int) {}
void NpcMgr_4F1F30::CreateAI(int) {}
void Rec_4F1F30::AttachEquipModel(int, int) {}
int Nd_4F1F30::GetProperty(int) { return 0; }
unsigned int * Hd_4F1F30::GetAppearance(struct Nd_4F1F30 *) { return 0; }
int Buf_4F1F30::FindByLinkAndType(struct Store_4F1F30 *, int, int) { return 0; }
void Sub_4F3700::SignalManaIncrease() {}
