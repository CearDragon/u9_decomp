#include "activity/HighwayManager_4B4BA0.h"
/* stubs of run O17a */
#include "combat/WeaponSounds.h"
#include "input/Command_49CD00.h"
#include "input/KeyCommand_42DD00_2.h"
#include "conversation/ReplyListGump_41B3D0.h"
CatFile_43FCF0 *g_cats_43FCF0;
const char *g_names_43FCF0[19];
unsigned char g_idx_43FCF0[19];
int CatFile_43FCF0::FindByName(const char *, Cat_43FCF0 *) { return 0; }
int g_toggle_O17a_49CD00;
Rec_O17a_49CD00 *__fastcall ProcessTable_Get(int) { return 0; }
ObjMgr_O17a *g_mgr_O17a;
Win_O17a *g_win_O17a;
Rr_O17a *ObjMgr_O17a::GetRoot() { return 0; }
char Sub_O17a::IsElementEnabled(int) { return 0; }
Win_O17a::Win_O17a(Rr_O17a *, int, int) {}
void Font_O17a_41B3D0::MeasureLines(Rc_O17a_41B3D0 *, int, int) {}
void Font_O17a_41B3D0::MeasureText(Rc_O17a_41B3D0 *, char *, int) {}
#include "world/ObjectHandle_4C4F10.h"
#include "ai/AI_Humanoid_4B6870_2.h"
Rec_O17a_4C4F10 *g_Recs_O17a_4C4F10;
Map_O17a_4C4F10 *g_Maps_O17a_4C4F10[256];
void Hold_O17a_4C4F10::RebuildBody(int) {}
Hold_O17a_4C4F10 *Reg_O17a_4C4F10::FindSlot(Obj_O17a_4C4F10 *) { return 0; }
Mgr_O17aW *g_Mgr_O17aW;
Tbl_O17aW *g_Tbl_O17aW[10];
Rec_O17aW *g_Npc_O17aW;
Npco_O17aW *g_Npco_O17aW;
Trig_O17aW *g_Trig_O17aW;
int __fastcall Map_IsRegionLoaded_4B2100_3(int, int) { return 0; }
void Obj_O17aW::ObjectGump_CloseForObject() {}
V3i_O17aW Obj_O17aW::GetPosition() { V3i_O17aW r; r.x = r.y = r.z = 0; return r; }
Q_O17aW Obj_O17aW::GetRotation() { Q_O17aW r; return r; }
Ent_O17aW *Obj_O17aW::GetActorControl() { return 0; }
Obj_O17aW *__fastcall Map_FindByClassAndLinkNear(Map_O17aW *, int, int, Pos_O17aW *, int) { return 0; }
int *Slot_O17aW::acquire(int) { return 0; }
void Slot_O17aW::Release(int) {}
int Slot_O17aW::MoveToRotated(P3_O17aW *, Q_O17aW *, int) { return 0; }
void Hld_O17aW::UnlinkObject(Obj_O17aW *) {}
P3_O17aW::P3_O17aW(const V3f_O17aW &) {}
void Npco_O17aW::MoveNpcToMap(int, unsigned *, Pos_O17aW *) {}
void Rec_O17aW::f4f3ce0(int) {}
Q_O17aW::Q_O17aW() {}
void Q_O17aW::SetAxisLetterAngle_Copy2(int, float) {}
float Q_O17aW::GetYaw() { return 0; }
void Q_O17aW::MultiplyBy(Q_O17aW *) {}
void Trig_O17aW::Trigger_RunScript(Obj_O17aW *, int, int) {}
V3f_O17aW::V3f_O17aW(const Pos_O17aW &) {}
V3f_O17aW &V3f_O17aW::operator=(const V3f_O17aW &) { return *this; }
int NpcRec_4B4BA0::get_bit28() { return 0; }
