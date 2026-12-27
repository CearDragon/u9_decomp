#include "usecode/Usecode_5F0410.h"
#include "magic/SpellInfo.h"
#include "magic/SpellManager_5F0410.h"
#include "ui/TextLine_615CA0.h"
#include "conversation/Conversation_616400.h"
#include "conversation/ConversationProcess_61ADE0.h"
#include "light/Light_61D180.h"
#include "movement/Ship_61EA70.h"
#include "usecode/Usecode_621F40.h"
#include "usecode/Usecode_623040.h"
Rec_D4a *g_Recs_D4a;
NpcRec_D4a *g_Npcs_D4a;
Av_D4a *g_Av_D4a;
WinM_D4a *g_Win_D4a;
Clock_D4a *g_Clock_D4a;
Tile_D4a *g_Tiles_D4a;
Rct_D4a *g_Rct_D4a;
NpT_D4a *g_NpT_D4a;
short g_tab7a77c0_D4a[20];
int g_1333e80_D4a;
Scr_D4a *g_Scr_D4a;
NpcM_D4a *g_NpcM_D4a;
Rd38_D4a *g_Rd38_D4a;
Rd28_D4a *g_Rd28_D4a;
int g_torch_D4a;
unsigned char g_off_D4a;
unsigned char g_on_D4a;
char s_torch_D4a[8] = "Torch";
char s_res0_D4a[12] = "Reserved 0";
char s_res1_D4a[12] = "Reserved 1";
Slot_D4a::Slot_D4a(const Slot_D4a &) {}
void Slot_D4a::Release(int) {}
void Slot_D4a::AddReference(int) {}
void Slot_D4a::AssertValid() {}
void Slot_D4a::Destroy() {}
V3_D4a::V3_D4a(float, float, float) {}
V3_D4a::V3_D4a(const V3_D4a &) {}
V3_D4a &V3_D4a::operator=(const V3_D4a &) { return *this; }
V3_D4a V3_D4a::operator-(const V3_D4a &o) { return o; }
V3_D4a V3_D4a::cross(const V3_D4a &o) { return o; }
float V3_D4a::GetLength() { return 0; }
void V3_D4a::Normalize() {}
void V3_D4a::Scale(float) {}
P3_D4a::P3_D4a(const V3_D4a &) {}
V3_D4a *Body_D4a::GetScale() { return 0; }
V3_D4a &Body_D4a::GetWorldCenter() { return mn; }
void Body_D4a::UpdatePose(int, int) {}
Body_D4a *Obj_D4a::GetAppearance() { return 0; }
Anim_D4a *Obj_D4a::anim() { return 0; }
void Obj_D4a::SetProperty(int, int) {}
void Obj_D4a::LinkToAllCells() {}
void Obj_D4a::WakePhysics() {}
float Obj_D4a::GetWeight() { return 0; }
void Obj_D4a::ApplyImpulse(const V3_D4a &, const V3_D4a &) {}
void Obj_D4a::clrf(int) {}
Node_D4a *List_D4a::First() { return 0; }
Node_D4a *List_D4a::cur() { return 0; }
Obj_D4a *NpcRec_D4a::GetObject_4F1D90() { return 0; }
void Ent_D4a::RefreshContainerGumps() {}
Ent_D4a *WinM_D4a::GetRoot() { return 0; }
extern "C" int __cdecl wcslen_D4a(const wch_D4a *) { return 0; }
void Cap_D4a::StartGestureByCode(Obj_D4a *, int, int) {}
Rq_D4a::Rq_D4a() {}
int Anim_D4a::GetIdleAnimation() { return 0; }
char Anim_D4a::TransitionToAnimation(Rq_D4a *) { return 0; }
P3r_D4a *Nav_D4a::GetPosition(P3r_D4a *) { return 0; }
Nav_D4a *__fastcall Npc_GetObject(int) { return 0; }
int Iter_D4a::CollectByLinkNearInMap(Obj_D4a **, int, Cam_D4a *, P3r_D4a *, int, int) { return 0; }
V3_D4a *Bd_D4a::GetScale() { return 0; }
Bd_D4a *Ob_D4a::GetAppearance() { return 0; }
void Obt_D4a::ObjectGump_CloseForObject() {}
short Np_D4a::GetNumber() { return 0; }
Obt_D4a *Np_D4a::GetObject_4F1D90() { return 0; }
Obt_D4a *NpT_D4a::GetObject_4F1D90() { return 0; }
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53_5DDDC0_54_5DDDC0_55(int) { return 0; }
Carry_D4a::Carry_D4a(Slot_D4a) {}
void Carry_D4a::ToggleSailing(Slot_D4a, int) {}
void __stdcall MovingSupport_DeleteByCarrier(Slot_D4a) {}
void __stdcall MovingSupport_AddRider(Slot_D4a, Slot_D4a) {}
void __stdcall MovingSupport_RemoveRider(Slot_D4a, Slot_D4a) {}
Carry_D4a *__stdcall MovingSupport_FindByCarrier(Slot_D4a) { return 0; }
Obj_D4a *ItA_D4a::First(const V3_D4a *, float, int) { return 0; }
Obj_D4a *ItA_D4a::Next() { return 0; }
Obj_D4a *ItB_D4a::FirstNear(const P3_D4a *, int, int, int) { return 0; }
Obj_D4a *ItB_D4a::NextNear() { return 0; }
float __stdcall Random_FloatRange_4E1B80(float, float) { return 0; }
void __fastcall Effect_SpawnOnObject(int, int, Slot_D4a, float, float, float, float, float, float, float, float, float, float, float, float) {}
void Scr_D4a::Trigger_RunScript(Obj_D4a *, int, int) {}
void NpcM_D4a::StartFight(int, int) {}
void __fastcall Light_GetTypeInfo(Obj_D4a *, Light_D4a *) {}
int Rd38_D4a::FindByName(const char *, Item38_D4a *) { return 0; }
int Rd28_D4a::FindByName(const char *, Item28_D4a *) { return 0; }
Torch_D4a::Torch_D4a(Slot_D4a) {}
void __fastcall Light_SetFuel(int, Slot_D4a) {}
void __stdcall Light_TurnOn(Slot_D4a) {}
void __stdcall Light_TurnOff(Slot_D4a) {}
void __fastcall Process_StopByObject(Obj_D4a *, int) {}
void __fastcall Light_RemoveFromItem(int, Slot_D4a) {}
void __stdcall Light_RemoveFlames(Slot_D4a) {}
void Do_D4a::Usecode_TriggerLight() {}
