#include "world/Object_408090.h"
Obj4_AP **g_ents_AP;
Npc_AP *g_Npc_AP;
Ent_AP *Obj4_AP::GetActorControl() { return 0; }
#include "activity/HighwayManager_4B4BA0.h"
Strm_4B5730::Strm_4B5730() {}
char Strm_4B5730::Open(char *, int, int, int, int) { return 0; }
void Strm_4B5730::vf004() {}
void Strm_4B5730::Close() {}
int Strm_4B5730::vf00C() { return 0; }
void Strm_4B5730::vf010() {}
void Strm_4B5730::vf014() {}
void Strm_4B5730::vf018() {}
int Strm_4B5730::Read(void *, int, int) { return 0; }
char * __fastcall Path_Build_5DFEC0_4(void *, const char *, const char *, int) { return 0; }
char __fastcall File_Exists_5DEB20_3(const char *) { return 0; }
void *F7108f0_4B5730(unsigned) { return 0; }
void F7108e0_4B5730(void *) {}
char g_res_4B5730[4];
char *g_sound_4B5730;
char *g_hwname_4B5730;
char g_sErrHw_4B5730[4];
Highway_4B5730 *g_gm_4B5730;
#include "world/Object_4B6F70.h"
Rec12_O10iB *g_Recs_O10iB;
Av_O10iB *g_Av_O10iB;
unsigned g_dt_O10iB;
char g_sAttack_O10iB[7], g_sAppear_O10iB[17];
V3_O10iB::V3_O10iB(const Pos_O10iB &) {}
V3_O10iB::V3_O10iB(float, float, float) {}
V3_O10iB &V3_O10iB::operator=(const V3_O10iB &) { return *this; }
V3_O10iB &V3_O10iB::operator=(const Pos_O10iB &) { return *this; }
P3_O10iB::P3_O10iB(const V3_O10iB &) {}
Pos_O10iB Obj_O10iB::GetPosition() { Pos_O10iB p; return p; }
V3_O10iB Obj_O10iB::GetWorldCenter() { V3_O10iB p; return p; }
V3_O10iB Obj_O10iB::GetBodyCenter() { V3_O10iB p; return p; }
Slot_O10iB __fastcall Object_CreateAt(int, const P3_O10iB &, int) { Slot_O10iB s; return s; }
void Obj_O10iB::PlaySoundByName(const char *, const char *, int) {}
void Obj_O10iB::SetScale(const V3_O10iB &, int) {}
void Slot_O10iB::AddReference(int) {}
void Slot_O10iB::Release(int) {}
void Slot_O10iB::Destroy() {}
void Slot_O10iB::AssertValid() {}
int Slot_O10iB::getprop(int) { return 0; }
void V3_O10iB::Set(float, float, float) {}
V3_O10iB *Npc_O10iB::GetWorldCenter() { return 0; }
Npc_O10iB *Obj_O10iB::GetAppearance() { return 0; }
int __fastcall Map_IsLineClear(V3_O10iB *, V3_O10iB *, Obj_O10iB **, unsigned *) { return 0; }
Obj_O10iB *Av_O10iB::Avatar_GetObject() { return 0; }
int Obj_O10iB::IsOnScreen() { return 0; }
#include "world/Object_410090.h"
Rec_O10iD *g_Recs_O10iD;
void Slot_O10iD::Release(int) {}
void Slot_O10iD::AssertValid() {}
Npc_O10iD *Obj_O10iD::GetAppearance() { return 0; }
#include "world/Object_40F930.h"
V3_O10iC::V3_O10iC(const P_O10iC &) {}
P_O10iC Obj_O10iC::GetPosition() { P_O10iC p; return p; }
V3_O10iC Obj_O10iC::GetBodyCenter() { V3_O10iC p; return p; }
int Iter_O10iC::CollectByLinkNear(Obj_O10iC **, int, const P_O10iC *, int, int) { return 0; }
int Iter_O10iC::CollectOfTypeNear(Obj_O10iC **, int, const P_O10iC *, int, int, int) { return 0; }
int __fastcall ObjectArray_RemoveConcealed(Obj_O10iC **, int) { return 0; }
int __fastcall ObjectArray_RemoveDeleted(Obj_O10iC **, int) { return 0; }
int __fastcall Map_IsRegionLoaded_4B2100_2(int, int) { return 0; }
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46(int) { return 0; }
int __fastcall Map_IsLineClear_40F850(V3_O10iC *, V3_O10iC *, Obj_O10iC **, unsigned *) { return 0; }
#include "world/AreaManager_411810.h"
char VBase_O10iE::vf000(char *, int, int, int, int) { return 0; }
void VBase_O10iE::OpenArchive() {  }
void VBase_O10iE::Close() {  }
int VBase_O10iE::vf00C() { return 0; }
int Strm_O10iE::vf000(int n) { return 0; }
char Strm_O10iE::OpenArchive(const char *name, int acc, int b, int c) { return 0; }
Ent_O10iE Strm_O10iE::rec8(int idx) { Ent_O10iE r; return r; }
int Strm_O10iE::s00C() { return 0; }
int Strm_O10iE::vf010(int idx, void *buf, int size, int z) { return 0; }
int Strm_O10iE::vf00C() { return 0; }
void Strm_O10iE::Close() {  }
int Strm_O10iE::vf014() { return 0; }
int Strm_O10iE::vf018() { return 0; }
int Strm_O10iE::vf01C() { return 0; }
int Strm_O10iE::vf020() { return 0; }
int Strm_O10iE::vf024() { return 0; }
int Strm_O10iE::vf028() { return 0; }
int Strm_O10iE::vf02C() { return 0; }
int Strm_O10iE::vf030() { return 0; }
int Strm_O10iE::vf034() { return 0; }
int Strm_O10iE::vf038() { return 0; }
int Strm_O10iE::vf03C() { return 0; }
int Strm_O10iE::vf040() { return 0; }
int Strm_O10iE::vf044() { return 0; }
int Strm_O10iE::vf048() { return 0; }
int Strm_O10iE::vf04C() { return 0; }
int Strm_O10iE::vf050() { return 0; }
int Strm_O10iE::vf054(int idx) { return 0; }
VBase_O10iE::VBase_O10iE() {}
VBase_O10iE::~VBase_O10iE() {}
Mem_O10iE::Mem_O10iE() {}
Strm_O10iE::~Strm_O10iE() {}
char g_Env_O10iE[4];
char *g_Static_O10iE;
char *g_Areas_O10iE;
char *__fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14(void *, const char *, const char *, int) { return 0; }
void Lst_O10iE::Clear() {}
int Flx_O10iE::Load(int) { return 0; }
char __fastcall File_Exists_5DEB20_8(const char *) { return 0; }
int App_O10iE::Game_IsEditorRunning() { return 0; }
App_O10iE *g_App_O10iE;
Flx_O10iE *g_AreasFlx_O10iE;
