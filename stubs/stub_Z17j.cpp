#include "usecode/StoneBlockProcess.h"
extern "C" const char str_SBP[] = "StoneBlockProcess";
StoneBlockProcess::~StoneBlockProcess() {}
Base_StoneBlockProcess::Base_StoneBlockProcess(int *) {}
Base_StoneBlockProcess::~Base_StoneBlockProcess() {}
void Base_StoneBlockProcess::Run() {}
int Base_StoneBlockProcess::Save(int *) { return 0; }
int Base_StoneBlockProcess::Load(int *) { return 0; }
void Base_StoneBlockProcess::vf010() {}
void Base_StoneBlockProcess::vf014() {}
int Base_StoneBlockProcess::vf018() { return 0; }
int Base_StoneBlockProcess::vf01C() { return 0; }
int Base_StoneBlockProcess::vf020() { return 0; }
int Base_StoneBlockProcess::vf024() { return 0; }
int Base_StoneBlockProcess::vf028() { return 0; }
int Base_StoneBlockProcess::vf02C() { return 0; }
int Base_StoneBlockProcess::vf030() { return 0; }
int Base_StoneBlockProcess::vf034() { return 0; }
int Base_StoneBlockProcess::vf038() { return 0; }
int Base_StoneBlockProcess::vf03C(unsigned) { return 0; }
int Base_StoneBlockProcess::vf040() { return 0; }
int Base_StoneBlockProcess::vf044() { return 0; }
int Base_StoneBlockProcess::vf048() { return 0; }
int Base_StoneBlockProcess::vf04C() { return 0; }
int Base_StoneBlockProcess::vf050() { return 0; }
void Base_StoneBlockProcess::SetName(const char *) {}
void Base_StoneBlockProcess::SetRunMask(int) {}
Rec12_SBP *g_Recs;
void Slot_SBP::AssertValid() {}
unsigned short Obj_SBP::get_cond() { return 0; }
Vec3_SBP Obj_SBP::GetPosition() { Vec3_SBP v = {0, 0, 0}; return v; }
int Fill_SBP::CollectByLinkNear(Obj_SBP **, int, const Vec3_SBP &, int, int) { return 0; }
void Slot_SBP::Destroy() {}
int Slot_SBP::MoveOrPushTo(Vec3_SBP *, int, int) { return 0; }
int Obj_SBP::FindReachablePositionUnrotated(Vec3_SBP *, Vec3_SBP *) { return 0; }
unsigned g_tick_SBP;
int g_755230_SBP;
