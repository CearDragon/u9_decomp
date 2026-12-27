struct NpcRec_D1a; NpcRec_D1a *g_Npc_D1a;
struct Mgr_D1a { int StartActivity(int, int, int, int); };
int Mgr_D1a::StartActivity(int, int, int, int) { return 0; }

// ---- D1a: stubs and data of all_*.cpp
#include "activity/ActivityManager_402140.h"
#include "activity/ActivityPatrol_407A00.h"
#include "world/AreaManager_410BD0.h"
#include "world/Area_4125E0.h"
#include "physics/BoxArea_412CD0.h"
#include "combat/Armor.h"
#include "ui/OverheadGump_41AA20.h"
#include "render/BitmapFlx_41D260.h"
#include "ui/BookGump_4207B0.h"
Tm_4043A0 *g_tm_4043A0;
void Obj_404A60::Use(Obj_404A60 *) {}
Tbl_404A60 *g_tbl_404A60;
Obj_404A60 *__fastcall Object_FindNearestOfTypeFrom(Obj_404A60 *, int, int, int, int, int) { return 0; }
void Obj_407A00::GetPosition(P3_407A00 *) {}
int Fill_407A00::CollectByLinkNear(Obj_407A00 **, int, P3_407A00 *, int, int) { return 0; }
int __fastcall ObjectArray_RemoveDeleted(Obj_407A00 **, int) { return 0; }
P3_407A00 Npc_407A00::GetHomePosition() { P3_407A00 p; return p; }
void Slot_40BB00::AssertValid() {}
Rec_40BB00 *g_Recs_40BB00;
int g_bedTypes_40BB00[4];
float __stdcall Angle_Normalize_4B3AC0_3(float) { return 0; }
Node_410BD0::~Node_410BD0() {}
Ent_411100 g_tab_411100[1];
int g_tabN_411100;
CS_411770 g_cs_411770;
V3_4125E0 Obj_4125E0::GetPosition() { V3_4125E0 v; return v; }
unsigned short Obj_4125E0::cond() { return 0; }
Map_4125E0 *g_maps_4125E0[1];
Obj_4125E0 *Iter_4125E0::begin(Map_4125E0 *, const V3_4125E0 &, int, short, unsigned) { return 0; }
Obj_4125E0 *Iter_4125E0::NextOfTypeNear() { return 0; }
void Script_4125E0::Trigger_RunScript(Obj_4125E0 *, int, int) {}
Script_4125E0 *g_Script_4125E0;
int Base_4125E0::vf000() { return 0; }
int Base_4125E0::vf004(void *) { return 0; }
V3_4125E0 Base_4125E0::vf008() { V3_4125E0 v; return v; }
int Base_4125E0::vf00C() { return 0; }
V3_412CD0 Obj_412CD0::GetPosition() { V3_412CD0 v; return v; }
P12_412CD0::P12_412CD0() {}
int Base_412CD0::vf000() { return 0; }
int BaseX_412CD0::vf000() { return 0; }
int Reg_412CD0::vf000() { return 0; }
int RegX_412CD0::vf000() { return 0; }
Arm_4139C0 g_arm_4139C0[72];
char s_dd_780C50[8];
char s_cc_780C58[8];
char s_sec_780C60[12];
char s_dd_7810F0[8];
char s_def_7810F8[4];
char s_sec_7810FC[12];
char s_cc_781108[8];
float g_mult_4143D0[1024];
Menu_41AA20 *g_menus_41AA20[30];
int g_nMenus_41AA20;
Base_41AA80::Base_41AA80(Cfg_41AA80, int, int) {}
Base_41AA80::~Base_41AA80() {}
Text_41AA80::~Text_41AA80() {}
void Gump_41BE60::nextPage() {}
char s_Texture_781694[12];
char g_stream_41D7F0[4];
void __fastcall MessageGump_Show_41F450(const char *) {}
extern const char s_test_783AF0[4] = "";
BC8_427E10::~BC8_427E10() {}
D90_427E10::~D90_427E10() {}
void List_427E10::PushFront(BC8_427E10 *) {}
int Npc_427E10::KnowsSpell(int) { return 0; }
Npc_427E10 *g_Npc_427E10;
int g_win_42E750;
void __fastcall BookGump_OpenBuyMenu_42EC40(int) {}
void Snd_42E9A0::PlayInterfaceTemplate(int, char, int, int *) {}
Snd_42E9A0 *g_Snd_42E9A0;
int g_ev_42E9A0;
void Anim_42E9A0::PlayAnimation(int *) {}
