#include "usecode/ShrineCleansing_62FB70.h"
FV3_O7c::FV3_O7c(const IP3_O7c &) {}
FV3_O7c::FV3_O7c(const FV3_O7c &) {}
FV3_O7c::FV3_O7c(int, int, int) {}
Req_O7c::Req_O7c() {}
Fx_O7c::Fx_O7c(void *, int, int, int, int, int, float, int, int, int, int) {}
ElemSlot_O7c::ElemSlot_O7c(const ElemSlot_O7c &) {}
IP3_O7c Obj_O7c::GetPosition() { IP3_O7c p; return p; }
FV3_O7c Map_O7c::GetShortestVector(const FV3_O7c &, const FV3_O7c &) { return FV3_O7c(0, 0, 0); }
Rec12_O7c *g_Recs_O7c;
Npc_O7c *g_Npc_O7c;
Av_O7c *g_Av_O7c;
UiMgr_O7c *g_Ui_O7c;
int g_7310_O7c;
int g_7ba4_O7c;
Mgr7ba0_O7c *g_7ba0_O7c;
int g_dt_O7c;
Fval_O7c g_0754_O7c;
int g_SndOn_O7c;
Snd_O7c *g_Snd_O7c;
char g_d76c_O7c;
Script_O7c *g_Script_O7c;
char *g_Types_O7c;
void ElemSlot_O7c::AssertValid() {}
struct Npc_O7c * Obj_O7c::GetNpcRecord_4BF6A0() { return 0; }
void Obj_O7c::ApplyImpulse(struct FV3_O7c const &, struct FV3_O7c const &) {}
void ElemSlot_O7c::MoveTo_4C3C10(struct IP3_O7c const &, int) {}
void ElemSlot_O7c::SetAppearanceNumber(short, int) {}
void ElemSlot_O7c::Destroy_4C4210() {}
int ElemSlot_O7c::acquire(struct Obj_O7c *) { return 0; }
void Obj_O7c::AddFlags(int) {}
void ElemSlot_O7c::SetProperty(int, int) {}
void ElemSlot_O7c::AddReference(int) {}
void ElemSlot_O7c::Release(int) {}
struct Obj_O7c * ElemSlot_O7c::Get_408BA0() { return 0; }
void Mgr7ba0_O7c::ClearConversationOverride(int) {}
void Npc_O7c::ClearInConversation() {}
void Script_O7c::Trigger_RunScript(struct Obj_O7c *, int, int) {}
int Snd_O7c::PlayInterfaceSample(int, int, int *, char) { return 0; }
void View_O7c::StartSwayShake(float, int) {}
void Obj_O7c::MaskFlags(int) {}
void Obj_O7c::Use(int) {}
void Anim_O7c::SetIdleAnimation(int) {}
char Pnl_O7c::ShowEquipment(char) { return 0; }
int Pnl_O7c::SetState(int) { return 0; }
struct Ui_O7c * UiMgr_O7c::GetRoot() { return 0; }
void Cam_O7c::SetDisabled(int) {}
void Npc_O7c::SetInConversation() {}
struct Mid_O7c * Obj_O7c::GetActorControl() { return 0; }
char Anim_O7c::TransitionToAnimation(struct Req_O7c *) { return 0; }
struct Anim_O7c * Obj_O7c::GetAnimCon() { return 0; }
struct Obj_O7c * Npc_O7c::GetObject_4F1D90() { return 0; }
// linkfix: unresolved, placeholder
void __fastcall Effect_SpawnPointToPoint(int,int,struct FV3_O7c,struct FV3_O7c,int,int,float,float,float,float,float,float,float,float,float,float) {}
struct Obj_O7c * __fastcall Effect_SpawnSpellObjectToObject(int,int,struct ElemSlot_O7c,struct ElemSlot_O7c,int,int,int,int) { return *(struct Obj_O7c * *)0; }
struct Obj_O7c * __fastcall Effect_SpawnSpellObjectToPoint(int,int,struct ElemSlot_O7c,struct FV3_O7c,int,int,int,int) { return *(struct Obj_O7c * *)0; }
void __stdcall Effect_StopByObject(struct SlotI_O7c) {}
struct Obj_O7c * __fastcall Effect_SpawnSpellAtPoint(int,int,struct FV3_O7c,int,int,int,int) { return *(struct Obj_O7c * *)0; }
struct Obj_O7c * __fastcall Effect_SpawnSpellOnObject(int,int,struct ElemSlot_O7c,int,int,int,int) { return *(struct Obj_O7c * *)0; }
void __fastcall TurnToAngle_Start_4B54C0_5(int,int,float,int,int) {}
void * __fastcall Pathfinder_Create(int,struct FV3_O7c,int,int,int,int,int,float,int,int,int,int,int,int) { return *(void * *)0; }
struct Obj_O7c * __fastcall Map_FindByClassAndLinkNear(struct Map_O7c *,int,int,struct IP3_O7c const &,int) { return *(struct Obj_O7c * *)0; }
void __stdcall Game_RecenterView_49C990() {}
void __fastcall Game_SetHandMode_49AF40_2(int) {}
int __stdcall Game_IsHandMode_49AF80_2() { return *(int *)0; }
