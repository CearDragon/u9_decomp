#include "actor/AvatarDeathProcess.h"
extern "C" const char str_AvatarDeathProcess[] = "AvatarDeathProcess";
AvatarDeathProcess::~AvatarDeathProcess() {}
AvatarDeathProcess *g_ADP;
int g_tick_ADP;
Mgr_ADP *g_Mgr_ADP;
Del_ADP *g_Del_ADP;
Glob_ADP *g_Glob_ADP;
void Base_ADP::Run() {}
Base_ADP::Base_ADP() {}
Base_ADP::~Base_ADP() {}
void Base_ADP::vf008() {} void Base_ADP::vf00C() {} void Base_ADP::vf010() {} void Base_ADP::vf014() {}
void Base_ADP::vf018() {} void Base_ADP::vf01C() {} void Base_ADP::vf020() {} void Base_ADP::vf024() {}
void Base_ADP::vf028() {} void Base_ADP::vf02C() {} void Base_ADP::vf030() {} void Base_ADP::vf034() {}
void Base_ADP::vf038() {} void Base_ADP::vf03C() {} void Base_ADP::vf040() {} void Base_ADP::vf044() {}
void Base_ADP::vf048() {} void Base_ADP::vf04C() {} void Base_ADP::vf050() {}
void Base_ADP::SetName(const char *) {}
void Base_ADP::SetRunMask(int) {}
Rr_ADP *Mgr_ADP::GetRoot() { return 0; }
void Rr_ADP::SetNameLabels(int) {}
void Sub_ADP::SetState(int) {}
void Sub_ADP::ShowEquipment(int) {}
void Sub_ADP::ShowElement(int, int) {}
void Obj2_ADP::OpenJournal() {}
