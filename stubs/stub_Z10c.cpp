#include "usecode/SpecialTreasureProcess.h"
void Base_STP::Run() {}
int Base_STP::Save(int) { return 0; }
int Base_STP::Load(int) { return 0; }
void Base_STP::vf010() {} void Base_STP::vf014() {} void Base_STP::vf018() {} void Base_STP::vf01C() {}
void Base_STP::vf020() {} void Base_STP::vf024() {} void Base_STP::vf028() {} void Base_STP::vf02C() {}
void Base_STP::vf030() {} void Base_STP::vf034() {} void Base_STP::vf038() {} void Base_STP::vf03C() {}
void Base_STP::vf040() {} void Base_STP::vf044() {} void Base_STP::vf048() {} void Base_STP::vf04C() {}
void Base_STP::SetCurrentMap() {}
Base_STP::~Base_STP() {}
void Base_STP::SetRunMask(int) {}
void Base_STP::SetName(const char *) {}
Base_STP::Base_STP() {}
SpecialTreasureProcess::~SpecialTreasureProcess() {}
extern "C" const char str_STP_a[] = "SpecialTreasureProcess";
extern "C" const char str_STP_b[] = "SpecialTreasureProcess";
