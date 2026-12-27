#include "ai/AI_Zhah_4A19F0.h"
extern "C" unsigned long (__stdcall *g_GetTickCount_4A19F0)(void) = 0;
RecP_4A19F0 *g_RecP_4A19F0 = 0;
Hv3_4A19F0::Hv3_4A19F0(float a, float b, float c) { x = a; y = b; z = c; }
Hv3_4A19F0 Hv3_4A19F0::Plus(Hv3_4A19F0 &) { return Hv3_4A19F0(0.0f, 0.0f, 0.0f); }
Hv3_4A19F0 Hv3_4A19F0::Times(float) { return Hv3_4A19F0(0.0f, 0.0f, 0.0f); }
Hv3_4A19F0 Hv3_4A19F0::operator-(const Hv3_4A19F0 &) { return Hv3_4A19F0(0.0f, 0.0f, 0.0f); }
Mgr51_4A2EC0 *g_Mgr51_4A2EC0 = 0;
char g_strRW_A[16] = "";
char g_strRW_B[16] = "";
char g_strRW_C[16] = "";
char g_strRW_D[16] = "";
char g_strRW_E[16] = "";
char g_strRW_F[16] = "";
char g_strRW_G[16] = "";
char g_strLW_A[12] = "";
char g_strLW_B[12] = "";
char g_strLW_C[12] = "";
char g_strLW_D[12] = "";
char g_strLW_E[12] = "";
char g_strLW_F[12] = "";
char g_strLW_G[12] = "";
Gm_4A19F0 *g_Gm_4A19F0 = 0;
NpcMgr_4A19F0 *g_Npc_4A19F0 = 0;
SpellMgr_4A19F0 *g_Spell_4A19F0 = 0;
Npc_4A19F0 *NpcMgr_4A19F0::GetAI(int) { return 0; }
Obj2_4A19F0 *Ev0c_4A19F0::Find() { return 0; }
Big_4A19F0 *ElemSlot::get() { return 0; }
ElemRet_4A19F0 __fastcall Object_CreateAt(int, const Pt3_4A19F0 &, int) { ElemRet_4A19F0 r; r.v = 0; return r; }
Obj3_4A19F0 *Inner_4A19F0::RemoveAttachment(int) { return 0; }
Inner_4A19F0 *GfxMgr_4A19F0::Appearance_Load(short, int) { return 0; }
GfxMgr_4A19F0 *g_Gfx_4A19F0 = 0;
void ElemRet_4A19F0::Release(int) {}
Hv3_4A19F0 Obj_4A19F0::GetPosition() { return Hv3_4A19F0(0.0f, 0.0f, 0.0f); }
Inner_4A19F0 *Obj_4A19F0::GetAppearance() { return 0; }
Hv3_4A19F0 *Obj3_4A19F0::GetWorldPosition() { return 0; }
void AI_Zhah_4A19F0::PlaySound_43FD30(int) {}
int HAnim_4A19F0::TransitionToAnimation(struct HEvReq_4A19F0 *) { return 0; }
HEvReq_4A19F0::HEvReq_4A19F0() {}
void AI_Zhah_4A19F0::OnDeath_43F0F0() {}
void Obj2_4A19F0::MaskFlags(int) {}
void GmSub_4A19F0::StartJolt(int, float, int) {}
void Inner_4A19F0::MarkDirty() {}
int Inner_4A19F0::AttachElement(struct Obj3_4A19F0 *, int, int) { return 0; }
void Obj3_4A19F0::SetScale(struct Hv3_4A19F0 *) {}
void Obj3_4A19F0::SetPosition(struct Hv3_4A19F0 *) {}
void Obj3_4A19F0::SetRotation(struct Qt_4A19F0 *) {}
Qt_4A19F0::Qt_4A19F0() {}
void Inner_4A19F0::SetScale(struct Hv3_4A19F0 const &) {}
short Obj_4A19F0::GetAppearanceNumber() { return 0; }
Pt3_4A19F0::Pt3_4A19F0(struct Hv3_4A19F0 const &) {}
void Hv3_4A19F0::nz() {}
float Hv3_4A19F0::GetLength() { return 0; }
void Hv3_4A19F0::AssignFromPoint(struct Hv3_4A19F0 const &) {}
void ElemSlot::tele(struct Pt3_4A19F0 *, int) {}
float Big_4A19F0::CastSphere(float *, struct Hv3_4A19F0 *, struct Hv3_4A19F0 *, float, int) { return 0; }
int Big_4A19F0::IsSegmentBlocked(struct Hv3_4A19F0 *, struct Hv3_4A19F0 *, int, int) { return 0; }
void AI_WingedGargoyle_4A2EC0::SwitchMode(int) {}
int Mgr51_4A2EC0::FindId(char const *) { return 0; }
void AI_WingedGargoyle_4A2EC0::Init_43CB00() {}
// linkfix: unresolved, placeholder
int __fastcall Random_Range_4A19F0(int,int) { return *(int *)0; }
void __fastcall FadeOutItem_Start_4B2A20(struct ElemSlot,int,int,int,int,int) {}
Pt3_4A19F0::Pt3_4A19F0(float const *) {}
void __fastcall Damage_Area(int,struct Hv3_4A19F0,int,int,struct ElemSlot,int,int) {}
Hv3_4A19F0::Hv3_4A19F0(struct Hv3_4A19F0 const &) {}
void __fastcall Effect_SpawnOnObject_60C300_2(int,int,struct ElemSlot,float,float,float,float,float,float,float,float,float,float,float,float) {}
Hv3_4A19F0 &Hv3_4A19F0::operator=(const Hv3_4A19F0 &) { return *this; }   // placeholder (0x5B37D0)
