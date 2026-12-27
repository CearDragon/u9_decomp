#include "ai/AI_Fish_53F580.h"
float g_SinTab_541850[0x2001];
float g_CosTab_541850[0x2001];
float g_2pi_541850 = 6.2831855f;
double g_scale_541850 = 6.103515625e-05;
double g_one_541850 = 1.0;
float g_AsinF_5417B0[0x2002];
double g_k1_5417B0 = 0.000244140625, g_k2_5417B0 = 2607.594515054685, g_k3_5417B0 = -0.5;
extern "C" void _CIasin() {}
Rec12_53F580 *g_Recs_53F580;
V3_53F580::V3_53F580(float, float, float) {}
V3_53F580::V3_53F580(const V3_53F580 &) {}
V3_53F580 &V3_53F580::operator=(const V3_53F580 &) { return *this; }
V3_53F580 V3_53F580::operator-(const V3_53F580 &) { return V3_53F580(0.0f, 0.0f, 0.0f); }
float V3_53F580::GetLength() { return 0.0f; }
void V3_53F580::AssignFromPoint(const V3_53F580 &) {}
void V3_53F580::Add(const V3_53F580 &) {}
void V3_53F580::Scale(float) {}
Hm_53F580::Hm_53F580() {}
void Hm_53F580::SetIdentity() {}
void Hm_53F580::Rotate(int, float) {}
Pt12_53F580::Pt12_53F580(const Pt12_53F580 &) {}
Pt12_53F580::Pt12_53F580(const V3_53F580 &) {}
void __fastcall Pathfinder_MoveNpcTo(Obj20_53F580 *, int, Pt12_53F580, int) {}
void __fastcall BeeLine_Create(Obj20_53F580 *, int, int, int, int, int, int, int, int) {}
NpcMgr_53F580 *g_NpcMgr_53F580;
void Ev10_53F580::TransitionToAnimation(struct Req_53F580 *) {}
void ElemSlot_53F580::AssertValid() {}
Req_53F580::Req_53F580() {}
void EvBase_540020::PlaySound_43FD30_2(int) {}
unsigned char NpcMgr_53F580::TestNaturalAttackReach(class Fish_540020 *, int) { return 0; }
void NpcMgr_53F580::NaturalAttackHit(class Fish_540020 *, int) {}
void EvBase_540020::StartAttack_43DC80() {}
