#include "ai/CreeperGrowProcess.h"
Base_CGP::~Base_CGP() {}
Base_CGP::Base_CGP() {}
void Base_CGP::SetName(const char *) {}
void Base_CGP::SetRunMask(int) {}
void Base_CGP::Run() {}
int Base_CGP::Save(int) { return 0; }
int Base_CGP::Load(int) { return 0; }
void Base_CGP::vf010() {}
void Base_CGP::vf014() {}
void Base_CGP::vf018() {}
void Base_CGP::vf01C() {}
void Base_CGP::vf020() {}
void Base_CGP::vf024() {}
void Base_CGP::vf028() {}
void Base_CGP::Finish() {}
void Base_CGP::vf030() {}
CreeperGrowProcess::~CreeperGrowProcess() {}
Npc_CGP *g_Npc_CGP;
float g_cgp_k = -2.0f;
char g_strCGP[20] = "CreeperGrowProcess";
void Inner_CGP::SetScale(struct V3_CGP const &) {}
V3_CGP::V3_CGP(float, float, float) {}
struct Inner_CGP * Obj_CGP::GetAppearance() { return 0; }
