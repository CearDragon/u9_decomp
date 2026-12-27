#include "activity/ActivityLoiter.h"
extern const char str_Wd_AL[] = "";
extern const char str_AL[] = "";
Rec_AL *g_Recs_AL;
int gtk_AL;
Av_AL *g_Av_AL;
float kdeg_AL = 0.0174532925f;
Base_AL::~Base_AL() {}
Wander_AL::~Wander_AL() {}
ActivityLoiter::~ActivityLoiter() {}
void Wander_AL::Perform() {}
void Wander_AL::vf074() {}
void Base_AL::SetName(const char *) {}
Base_AL::Base_AL() {}
void Base_AL::WalkTo(int, int, float, int) {}
void Obj_AL::Npc_PlayLoiterSound() {}
int Obj_AL::IsOnScreen() { return 0; }
Vec3_AL NpcRec_AL::GetPosition() { Vec3_AL v = {0, 0, 0}; return v; }
NpcRec_AL *Av_AL::Avatar_GetObject() { return 0; }
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14(int) { return 0; }
float Hv3_AL::GetLength() { return 0; }
Hv3_AL &Hv3_AL::operator=(const Hv3_AL &) { return *this; }
Hv3_AL::Hv3_AL(int, int, int) {}
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12(float) { return 0; }
float Obj2_AL::Npc_GetYaw_4B3BD0() { return 0; }
