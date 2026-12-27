#include "world/DelayedItemTeleport.h"
Base_DIT::Base_DIT() {}
Base_DIT::~Base_DIT() {}
int Base_DIT::Run() { return 0; }
int Base_DIT::Save(int) { return 0; }
int Base_DIT::Load(int) { return 0; }
void Base_DIT::vf010() {}
void Base_DIT::vf014() {}
void Base_DIT::vf018() {}
void Base_DIT::vf01C() {}
void Base_DIT::vf020() {}
void Base_DIT::vf024() {}
void Base_DIT::vf028() {}
int Base_DIT::vf02C() { return 0; }
void Base_DIT::vf030() {}
void Base_DIT::vf034() {}
void Base_DIT::SetName(const char *) {}
void Base_DIT::SetRunMask(int) {}
void ElemSlot::teleport_dit(int *, int) {}
const char str_dit_a[] = "DelayedItemTeleport";
const char str_dit_b[] = "DelayedItemTeleport";
DelayedItemTeleport::~DelayedItemTeleport() {}
