#include "combat/WaitToHurl.h"
extern "C" const char str_WaitToHurl[] = "WaitToHurl";
WaitToHurl::~WaitToHurl() {}
Base_WTH::Base_WTH() {}
Base_WTH::~Base_WTH() {}
void Base_WTH::SetName(const char *) {}
void Base_WTH::SetRunMask(int) {}
void Base_WTH::Run() {}
int Base_WTH::Save(int) { return 0; }
int Base_WTH::Load(int) { return 0; }
StreamSaver_WTH *g_saver;
unsigned g_tick_WTH;
int g_flag_WTH;
Hv3_WTH::Hv3_WTH(int, int, int) {}
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23(int) { return 0; }
int ElemSlot::MoveTo(void *, int) { return 0; }
P3_WTH Obj_WTH::GetPosition() { P3_WTH p = {0, 0, 0}; return p; }
int Obj_WTH::IsSolidItem() { return 0; }
void StreamSaver_WTH::Write(void *, int, int, int) {}
void StreamSaver_WTH::Read(void *, int, int, int) {}
