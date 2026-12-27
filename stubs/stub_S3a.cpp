#include "activity/ActivityPausingPatrol.h"
char str_APP[] = "ActivityPausingPatrol";
Base_APP::Base_APP(int) {}
void Base_APP::SetName(const char *) {}
void Base_APP::Finish() {}
Base_APP::~Base_APP() {}
#include "activity/ActivityRandomGestures.h"
char str_ARG[] = "ActivityRandomGestures";
Base_ARG::Base_ARG(int) {}
Base_ARG::~Base_ARG() {}
void Base_ARG::SetName(const char *) {}
void ActivityRandomGestures::s74(int) {}
#include "activity/ActivityListener.h"
char str_AL[] = "ActivityListener";
Base_AL::Base_AL(int) {}
P3_AL *Obj_AL::GetPosition(P3_AL *) { return 0; }
Obj_AL *__fastcall Object_FindNearestOfTypeFrom(Obj_AL *, unsigned, int, int, int, int) { return 0; }
void Base_AL::vf004() {}
void Base_AL::vf008() {}
void Base_AL::vf00C() {}
void Base_AL::vf010() {}
void Base_AL::vf014() {}
void Base_AL::vf018() {}
void Base_AL::vf01C() {}
void Base_AL::vf020() {}
void Base_AL::vf024() {}
void Base_AL::vf028() {}
void Base_AL::vf02C() {}
void Base_AL::vf030() {}
void Base_AL::vf034() {}
void Base_AL::vf038() {}
void Base_AL::vf03C() {}
void Base_AL::vf040() {}
void Base_AL::vf044() {}
void Base_AL::vf048() {}
void Base_AL::vf04C() {}
void Base_AL::vf050() {}
void Base_AL::WindDown() {}
void Base_AL::vf05C() {}
void Base_AL::OnAnimEnd(int) {}
void Base_AL::vf064() {}
void Base_AL::vf068() {}
void Base_AL::vf06C() {}
void Base_AL::vf070() {}
void Base_AL::vf074(unsigned int) {}
void Base_AL::TurnToFacePoint(P3_AL, float, float) {}
#include "activity/ActivityPatrol_4078D0.h"
char str_ActPatrol[] = "ActivityPatrol";
Base_ActPatrol::Base_ActPatrol(int) {}
void Base_ActPatrol::SetName(const char *) {}
void Base_ActPatrol::Finish() {}
Av_APT *g_Av_APT;
Rec12_APT *g_Recs_APT;
float kdeg_APT = 0.0174532924f;
Hv3_APT::Hv3_APT(int, int, int) {}
Hv3_APT &Hv3_APT::operator=(const Hv3_APT &) { return *this; }
float Hv3_APT::GetLength() { return 0; }
Hv3_APT Obj3_APT::GetShortestVector(const Hv3_APT &a, const Hv3_APT &) { return a; }
void Obj_APT::Npc_PlayLoiterSound() {}
unsigned __fastcall Random_Below_5DDDC0_2(int) { return 0; }
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14(float) { return 0; }
float Obj2_ActPatrol::Npc_GetYaw_4B3BD0() { return 0; }
#include "world/Object_408090.h"
char str_AP[] = "ActivityPace";
Base_AP::Base_AP(int) {}
void Base_AP::SetName(const char *) {}
#define g_Recs g_Recs_ATGPx
#include "activity/ActivityTouchGetPut.h"
#undef g_Recs
char str_ATGP[] = "ActivityTouchGetPut";
Base_ATGP::Base_ATGP(int) {}
void Base_ATGP::SetName(const char *) {}
void Base_ATGP::s2C() {}
void Base_ATGP::TurnToFacePoint(Vec3_ATGP, float, float) {}
int Slot_ATGP::acquire(int) { return 0; }
void Obj_ATGP::GetPosition(VecV_ATGP *) {}
VecV_ATGP::VecV_ATGP(const VecV_ATGP &) {}
SlotV_ATGP::SlotV_ATGP(const SlotV_ATGP &) {}
int __fastcall Anim_GetTouchAnim(SlotV_ATGP, VecV_ATGP) { return 0; }
int __fastcall Anim_GetTakeAnim(SlotV_ATGP, VecV_ATGP) { return 0; }
int __fastcall Anim_GetPutAnim(SlotV_ATGP, VecV_ATGP) { return 0; }
int __fastcall Object_FindNearestOfTypeByLinkFrom(Obj_ATGP *, int, int, int, int, int, int) { return 0; }
int __fastcall Object_FindNearestByLinkFrom(Obj_ATGP *, int, int, int, int, int) { return 0; }
Base_ATGP::~Base_ATGP() {}
unsigned int  __fastcall Random_Below_5DDDC0(int) { return 0; }
void Obj_APP::GetPosition(struct P3_APP *) {}
int  __fastcall ObjectArray_RemoveDeleted(struct Obj_APP * *,int) { return 0; }
int Fill_APP::CollectByLinkNear(struct Obj_APP * *, int, int *, int, unsigned int) { return 0; }
struct P3_APP * Obj2_APP::GetPosition(struct P3_APP *) { return 0; }
