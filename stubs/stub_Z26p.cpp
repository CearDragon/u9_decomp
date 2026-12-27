#include "activity/MasterActivityBeggar.h"
char str_MABeg[24] = "MasterActivityBeggar";
Base_MABeg::Base_MABeg(int) {}
Base_MABeg::~Base_MABeg() {}
void Base_MABeg::SetName(const char *) {}
MasterActivityBeggar::~MasterActivityBeggar() {}
Pt_MABeg Obj_MABeg::GetPosition() { Pt_MABeg p = {0, 0, 0}; return p; }
Vec_MABeg Obj_MABeg::GetBodyCenter() { Vec_MABeg v = {0, 0, 0}; return v; }
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19(int) { return 0; }
Obj_MABeg *__fastcall Npc_FindNearest(Pt_MABeg, int, int, int) { return 0; }
float __stdcall Map_GetDistance(Pt_MABeg, Pt_MABeg) { return 0; }
A_MABeg::A_MABeg(int) {}
B_MABeg::B_MABeg(int) {}
C_MABeg::C_MABeg(int) {}
D_MABeg::D_MABeg(int, int) {}
