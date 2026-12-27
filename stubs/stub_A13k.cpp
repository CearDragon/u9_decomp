#include "activity/ActivityReadBook_4043D0.h"
Obj_4031A0 **g_NpcObj_4043D0;
int g_tick_4088A0;
Rec12_405650 *g_Recs_405650;
int g_tick_405650;
Rec12_405A10 *g_Recs_405A10;
G_405A10 *g_98f2fc_405A10;
extern "C" const char str_LoiterM_405A10[] = "";
extern "C" const char str_Res1a_405A10[] = "Reserved 1";
extern "C" const char str_LoiterF_405A10[] = "";
extern "C" const char str_Res1b_405A10[] = "Reserved 1";
int Mgr_403380::CreateActivity(int, int) { return 0; }
int Mgr_403380::FindCurrentEntry(int, struct Sched_403590 *) { return 0; }
struct Obj_ReadBook * Slot_ReadBook::Get() { return 0; }
void Base_ReadBook::WalkTo(int, int, float, int) {}
struct P3_4088A0  Obj_ReadBook::GetPosition_4BE730() { return *(struct P3_4088A0 *)0; }
void Base_ReadBook::RestoreIdleAnimation() {}
void Base_LeanOnWall::WalkTo(int, int, float, int) {}
struct P3_405650  Obj_LeanOnWall::GetPosition_4BE730() { return *(struct P3_405650 *)0; }
float Flt_405650::GetYaw() { return 0; }
struct Flt_405650 * Obj_LeanOnWall::GetRotation(float *) { return 0; }
void Obj_LeanOnWall::Npc_PlayLoiterSound() {}
void Base_LeanOnWall::RestoreIdleAnimation() {}
void ElemSlot_405A10::Release(int) {}
void G_405A10::AddFromCategory(int, int, Obj_405A10 *, const char *, const char *, int, int) {}
unsigned short Holder_405A10::GetNumber() { return 0; }
void Obj_405A10::Npc_PlayLoiterSound() {}
void Holder_405A10::GetEquippedItem(int, struct ElemSlot_405A10 *) {}
int Obj_405A10::IsSoundPlaying(int) { return 0; }
void ElemSlot_405A10::AssertValid() {}
// linkfix: unresolved, placeholder
int __fastcall Anim_GetTakeAnim(struct Slot_ReadBook,struct Vec3_ReadBook) { return *(int *)0; }
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20(int) { return *(int *)0; }
void __fastcall TurnToAngle_Start_4B54C0(int,int,float,int,int) {}
float __stdcall Angle_Normalize_4B3AC0_2(float) { return *(float *)0; }
int __fastcall Random_Below_5DDDC0_4(int) { return *(int *)0; }
Vec3_ReadBook *Obj_ReadBook::GetPosition(void *) throw() { return 0; }
