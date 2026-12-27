#include "movement/BeeLinePathFind_4B3EF0.h"
#include "world/ObjectHandle_4C48B0.h"
struct V_4C5BA0 { int x, y, z; V_4C5BA0() {} V_4C5BA0(const V_4C5BA0 &); void f4dcd80(int *); };
struct RegB_4C5BA0 { void MoveObject(struct Ob_4C5BA0 *, int *, Q_4C48B0 *); };
struct Ob_4C5BA0 {
    char _p[0x14]; unsigned flags14;
    V_4C5BA0 *GetPosition(V_4C5BA0 *);
    Q_4C48B0 *GetRotation(Q_4C48B0 *);
    int TestPositionAndRotation(V_4C5BA0 *, Q_4C48B0 *, int);
};
V_4C5BA0::V_4C5BA0(const V_4C5BA0 &) {}
void V_4C5BA0::f4dcd80(int *) {}
void RegB_4C5BA0::MoveObject(Ob_4C5BA0 *, int *, Q_4C48B0 *) {}
V_4C5BA0 *Ob_4C5BA0::GetPosition(V_4C5BA0 *) { return 0; }
Q_4C48B0 *Ob_4C5BA0::GetRotation(Q_4C48B0 *) { return 0; }
int Ob_4C5BA0::TestPositionAndRotation(V_4C5BA0 *, Q_4C48B0 *, int) { return 0; }
void Saver_4C48B0::Read(void *, int, int, int) {}
struct Obj_4C1610;
struct Pt_N4k { int x, y; short z; Pt_N4k() {} };
struct Obj_4C1610 { Pt_N4k GetPosition_4BE730(); };
Pt_N4k Obj_4C1610::GetPosition_4BE730() { Pt_N4k r; return r; }
struct Lvl_4C1AD0 { void LinkObjectToCells(Obj_4C1610 *, int, int, int, int, int); };
void Lvl_4C1AD0::LinkObjectToCells(Obj_4C1610 *, int, int, int, int, int) {}
struct RegB_4C1710 { void SetProperty(Obj_4C1610 *, unsigned char, int); };
void RegB_4C1710::SetProperty(Obj_4C1610 *, unsigned char, int) {}
struct RP_4C4E80 { int x, y, z; };
struct QP_4C4E80 { int x, y, z, w; };
struct VP_4C4E80 { int x, y, z; VP_4C4E80(const RP_4C4E80 &); };
VP_4C4E80::VP_4C4E80(const RP_4C4E80 &) {}
struct Enp_4C4E80 { void SetPosition(const VP_4C4E80 &); void SetRotation(const QP_4C4E80 &); };
void Enp_4C4E80::SetPosition(const VP_4C4E80 &) {}
void Enp_4C4E80::SetRotation(const QP_4C4E80 &) {}
struct Ob_4C4E80 { RP_4C4E80 GetPosition(); QP_4C4E80 GetRotation(); };
RP_4C4E80 Ob_4C4E80::GetPosition() { RP_4C4E80 r; return r; }
QP_4C4E80 Ob_4C4E80::GetRotation() { QP_4C4E80 r; return r; }
struct Ho_4C4E80;
struct Rgx_4C4E80 { Ho_4C4E80 *FindSlot(Ob_4C4E80 *); };
Ho_4C4E80 *Rgx_4C4E80::FindSlot(Ob_4C4E80 *) { return 0; }
struct Av_4B63D0; struct OwnTbl_4B63D0;
Av_4B63D0 *g_Av_4B63D0;
OwnTbl_4B63D0 *g_OwnTbl_4B63D0;
float g_zero_4B63D0 = 0.0f;
struct Pt_NIM { int x, y; short z; Pt_NIM() {} };
struct W_4B16; struct Z_4B16;
struct Obj_4B16 { Pt_NIM *GetPosition(Pt_NIM *); const W_4B16 *GetScale(); void SetScale(const W_4B16 *, int); void GetRotation(Z_4B16 *); void AddFlags(int); };
Pt_NIM *Obj_4B16::GetPosition(Pt_NIM *) { return 0; }
const W_4B16 *Obj_4B16::GetScale() { return 0; }
void Obj_4B16::SetScale(const W_4B16 *, int) {}
void Obj_4B16::GetRotation(Z_4B16 *) {}
void Obj_4B16::AddFlags(int) {}
struct W_4B16 {
    float x, y, z;
    W_4B16() {}
    W_4B16(const W_4B16 *); W_4B16(const Pt_NIM &); void AssignFromPoint(const Pt_NIM *);
    W_4B16 &operator=(const W_4B16 &); W_4B16 operator*(float) const; W_4B16 &operator+=(const W_4B16 &);
    W_4B16 operator-(const W_4B16 &) const; W_4B16 &operator/=(float);
};
W_4B16::W_4B16(const W_4B16 *) {}
W_4B16::W_4B16(const Pt_NIM &) {}
void W_4B16::AssignFromPoint(const Pt_NIM *) {}
W_4B16 &W_4B16::operator=(const W_4B16 &) { return *this; }
W_4B16 W_4B16::operator*(float) const { return W_4B16(); }
W_4B16 &W_4B16::operator+=(const W_4B16 &) { return *this; }
W_4B16 W_4B16::operator-(const W_4B16 &) const { return W_4B16(); }
W_4B16 &W_4B16::operator/=(float) { return *this; }
struct Z_4B16 { int a; W_4B16 v; Z_4B16() {} Z_4B16(const W_4B16 &, float); Z_4B16(const Z_4B16 &); void Normalize(); };
Z_4B16::Z_4B16(const W_4B16 &, float) {}
Z_4B16::Z_4B16(const Z_4B16 &) {}
void Z_4B16::Normalize() {}
Z_4B16 __fastcall Quaternion_Multiply(const Z_4B16 &, const Z_4B16 &) { return Z_4B16(); }
struct Grid_4B16 { char TestPlacement(int, W_4B16 *, Z_4B16, int, int); };
char Grid_4B16::TestPlacement(int, W_4B16 *, Z_4B16, int, int) { return 0; }
Grid_4B16 *g_Grid_4B16;
unsigned g_tick_4B16;
struct Ob2_4B16 { int GetAppearanceNumber(); };
int Ob2_4B16::GetAppearanceNumber() { return 0; }
struct Slot_4B16 { void AssertValid(); Ob2_4B16 *obj(); int MoveToRotated(Pt_NIM *, Z_4B16 *, int); int MoveOrPushToRotated(Pt_NIM *, Z_4B16 *, float, int, W_4B16 *); int MoveTo_4C3C10(Pt_NIM *, int); };
void Slot_4B16::AssertValid() {}
Ob2_4B16 *Slot_4B16::obj() { return 0; }
int Slot_4B16::MoveToRotated(Pt_NIM *, Z_4B16 *, int) { return 0; }
int Slot_4B16::MoveOrPushToRotated(Pt_NIM *, Z_4B16 *, float, int, W_4B16 *) { return 0; }
int Slot_4B16::MoveTo_4C3C10(Pt_NIM *, int) { return 0; }
struct P_4B16 : Pt_NIM { P_4B16(const W_4B16 &); };
P_4B16::P_4B16(const W_4B16 &) {}
#include "activity/HighwayManager_4B4BA0.h"
struct Q_4B5E50 { float a, b, c, d; };
struct P_4B5E50;
struct V_4B5E50 : V3_4B4BA0 { V_4B5E50(const P_4B5E50 &); };
struct P_4B5E50 { int x, y; short z; P_4B5E50() {} P_4B5E50(const V3_4B4BA0 &); };
V_4B5E50::V_4B5E50(const P_4B5E50 &) {}
P_4B5E50::P_4B5E50(const V3_4B4BA0 &) {}
struct Ob_4B5E50 { Npc_4B63D0 *GetActorControl(); void Npc_PlayLoiterSound(); P_4B5E50 GetPosition(); Q_4B5E50 GetRotation(); };
Npc_4B63D0 *Ob_4B5E50::GetActorControl() { return 0; }
void Ob_4B5E50::Npc_PlayLoiterSound() {}
P_4B5E50 Ob_4B5E50::GetPosition() { return P_4B5E50(); }
Q_4B5E50 Ob_4B5E50::GetRotation() { Q_4B5E50 q; return q; }
struct Mn_4B5E50 { P_4B5E50 GetPosition(); };
P_4B5E50 Mn_4B5E50::GetPosition() { return P_4B5E50(); }
struct Mp_4B5E50;
Mn_4B5E50 *__fastcall Map_FindByClassAndLinkNear(Mp_4B5E50 *, unsigned, unsigned, const P_4B5E50 *, int) { return 0; }
struct Hd0_4B5E50 { void UnlinkObject(Ob_4B5E50 *); };
void Hd0_4B5E50::UnlinkObject(Ob_4B5E50 *) {}
void OwnTbl_4B63D0::CollectMapNpcs(Hold_4B5E50 *) {}
int __fastcall Map_GetManager_4DF250_2(int) { return 0; }
int __fastcall Map_HasSavedObjects_4DF810(int) { return 0; }
Hold_4B5E50 *g_Holds_4B5E50[1];
int g_tick_4B5E50;
V3_4B4BA0 Mgr3_4B63D0::GetShortestVector(const V3_4B4BA0 &, const V3_4B4BA0 &) { return V3_4B4BA0(); }
void Highway_4B5730::StartDetour(HwEnt_4B5730 *, int, int) {}
void Own_4B63D0::Npc_PlayLoiterSound() {}
float V3_4B4BA0::GetLength() { return 0; }
unsigned int  __fastcall Random_Below_5DDDC0_8(int) { return 0; }
struct Npc_4B63D0 * Own_4B63D0::GetActorControl() { return 0; }
void Mgr_BeeLinePathFind::OnWalkEnded(int, int) {}
struct Obj_BeeLinePathFind * Ent_BeeLinePathFind::GetActorControl() { return 0; }
void Base_BeeLinePathFind::vf050() {}
int Base_BeeLinePathFind::vf04C() { return 0; }
int Base_BeeLinePathFind::vf048() { return 0; }
int Base_BeeLinePathFind::vf044() { return 0; }
int Base_BeeLinePathFind::vf040() { return 0; }
int Base_BeeLinePathFind::vf038() { return 0; }
int Base_BeeLinePathFind::vf034() { return 0; }
int Base_BeeLinePathFind::vf030() { return 0; }
int Base_BeeLinePathFind::vf028() { return 0; }
int Base_BeeLinePathFind::vf024() { return 0; }
int Base_BeeLinePathFind::vf020() { return 0; }
int Base_BeeLinePathFind::vf01C() { return 0; }
int Base_BeeLinePathFind::vf018() { return 0; }
int Base_BeeLinePathFind::vf010() { return 0; }
Base_BeeLinePathFind::~Base_BeeLinePathFind() {}
void Base_BeeLinePathFind::AddObject(struct Ent_BeeLinePathFind *) {}
void V3_BeeLinePathFind::Normalize() {}
struct V3_BeeLinePathFind * Res_BeeLinePathFind::GetShortestVector(struct V3_BeeLinePathFind *, struct V3_BeeLinePathFind *, struct V3_BeeLinePathFind *) { return 0; }
V3_BeeLinePathFind::V3_BeeLinePathFind(int, int, int) {}
struct V3_BeeLinePathFind * Ent_BeeLinePathFind::GetPosition(float *) { return 0; }
void Base_BeeLinePathFind::Finish() {}
void Base_BeeLinePathFind::SetRunMask(int) {}
void Base_BeeLinePathFind::SetName(char const *) {}
Base_BeeLinePathFind::Base_BeeLinePathFind() {}
float V3b_BLPF::Dot(struct V3b_BLPF const &) { return 0; }
void V3b_BLPF::nz() {}
void Res_BeeLinePathFind::GetShortestVector_4E1370(struct V3b_BLPF *, struct V3b_BLPF *, struct V3b_BLPF *) {}
void V3b_BLPF::Set(float, float, float) {}
void V3b_BLPF::Vector3(struct P3b_BLPF const &) {}
struct P3b_BLPF * Ent_BeeLinePathFind::GetPosition_4BE730(struct P3b_BLPF *) { return 0; }
int Npc_BeeLinePathFind::IsInConversation() { return 0; }
void Own_4C48B0::UpdateFromModel() {}
Link_4C4F60::Link_4C4F60(struct Ent_4C4F60 *, struct Ent_4C4F60 *) {}
int Ent_4C4F60::FindPair(struct Ent_4C4F60 *) { return 0; }
struct Raw_4C48B0 * Obj_4C48B0::GetPosition(struct Raw_4C48B0 *) { return 0; }
struct Ent_4C4F60 * Hold2_4C4F60::GetOrCreateBody(int) { return 0; }
struct Hold2_4C4F60 * Reg_4C48B0::GetSlot(struct Obj_4C48B0 *) { return 0; }
// linkfix: unresolved, placeholder
struct V3_4B4BA0 & V3_4B4BA0::operator=(struct V3_4B4BA0 const &) { return *this; }
V3_BeeLinePathFind::V3_BeeLinePathFind(struct V3_BeeLinePathFind const &) {}
struct V3b_BLPF & V3b_BLPF::operator=(struct V3b_BLPF const &) { return *this; }
