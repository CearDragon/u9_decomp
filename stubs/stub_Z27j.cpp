#include "world/FloatingItem.h"
extern "C" const char str_FI[] = "FloatingItem";
StreamSaver_FI *g_saver_FI;
Base_FI::Base_FI() {}
Base_FI::~Base_FI() {}
void Base_FI::Run() {}
int Base_FI::Save(int) { return 0; }
int Base_FI::Load(int) { return 0; }
int Base_FI::vf010() { return 0; }
void Base_FI::vf014() {}
int Base_FI::vf018() { return 0; }
int Base_FI::vf01C() { return 0; }
int Base_FI::vf020() { return 0; }
int Base_FI::vf024() { return 0; }
int Base_FI::vf028() { return 0; }
void Base_FI::vf02C() {}
int Base_FI::vf030() { return 0; }
int Base_FI::vf034() { return 0; }
int Base_FI::vf038() { return 0; }
void Base_FI::AddObject(int) {}
int Base_FI::vf040() { return 0; }
int Base_FI::vf044() { return 0; }
int Base_FI::vf048() { return 0; }
int Base_FI::vf04C() { return 0; }
void Base_FI::SetCurrentMap() {}
void Base_FI::SetName(const char *) {}
void Base_FI::SetRunMask(int) {}
FloatingItem::~FloatingItem() {}
V3p_FI Obj_FI::GetPosition() { V3p_FI v = {0, 0, 0}; return v; }
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42(int) { return 0; }
Rec12_FI *g_Recs_FI;
unsigned g_tick_FI;
Ent_FI *Obj_FI::GetAppearance() { return 0; }
V3f_FI::V3f_FI(int, int, int) {}
void V3p_FI::Vector3(const V3p_FI &) {}
void V3p_FI::m38a0(V3p_FI *) {}
void Ent_FI::SetPosition(V3p_FI *) {}
void StreamSaver_FI::Write(void *, int, int, int) {}
void StreamSaver_FI::Read(void *, int, int, int) {}
