#include "usecode/Usecode_5E6860.h"
Rec12_5E6860 *g_Recs_5E6860;
Trig_5E6860 *g_trig_5E6860;
NpcMgr_5E6860 *g_Npc_5E6860;
extern "C" const char str_HangingItem_5E6860[12] = "";
extern "C" const char str_MonsterGen_5E6860[24] = "";
Av_5E8CA0 *g_Av_5E8CA0;
Mgr_5E8CA0 *g_Mgr_5E8CA0;
NpcMgr2_5E8CA0 *g_Npc2_5E8CA0;
extern "C" const char str_Avatar_a_5E8CA0[8] = "";
extern "C" const char str_Reserved3_5E8CA0[12] = "";
extern "C" const char str_Avatar_b_5E8CA0[8] = "";
extern "C" const char str_Reserved2_5E8CA0[12] = "";
Mgr_5E9500 *g_Mgr_5E9500;
Svc_5E9500 *g_Svc_5E9500;
Res_5E88D0 *g_Res_5E88D0;
Snd_5E88D0 *g_Snd_5E88D0;
extern "C" const char str_Snd_5E88D0[12] = "";
int g_tab_5E6860[1];
P3_5E6860 Obj_5E6860::GetPosition() { P3_5E6860 p = { 0, 0, 0 }; return p; }
Elem_5E6860 __fastcall Object_CreateAt(int, const P3_5E6860 &, int) { Elem_5E6860 e; e.v = 0; return e; }
void Elem_5E6860::Release(int) {}
void Elem_5E6860::AssertValid() {}
void NpcMgr_5E6860::ResetSide(NpcEnt_5E6860 *) {}
NpcEnt_5E6860 *NpcMgr_5E6860::GetAI(int) { return 0; }
void Obj_5E6860::AddFlags(unsigned) {}
void Obj_5E6860::SetLinkNumber(int) {}
int Cell_5E6860::CollectOfTypeNear(Obj_5E6860 **, int, const P3_5E6860 &, int, unsigned, unsigned) { return 0; }
void Slot_5E6860::AssertValid() {}
int Slot_5E6860::getprop(int) { return 0; }
void Trig_5E6860::Trigger_RunScript(struct Obj_5E6860 *, int, int) {}
void Hold_5E6860::SetMaterialFrame(int, int) {}
void Slot_5E6860::setprop(int, int) {}
struct Hold_5E6860 * Obj_5E6860::GetAppearance() { return 0; }
void Proc_5E6860::vf050() {}
void Proc_5E6860::vf04C() {}
void Proc_5E6860::vf048() {}
void Proc_5E6860::vf044() {}
void Proc_5E6860::vf040() {}
void Proc_5E6860::vf03C() {}
void Proc_5E6860::vf038() {}
void Proc_5E6860::vf034() {}
void Proc_5E6860::vf030() {}
void Proc_5E6860::vf02C() {}
void Proc_5E6860::vf028() {}
void Proc_5E6860::vf024() {}
void Proc_5E6860::vf020() {}
void Proc_5E6860::vf01C() {}
void Proc_5E6860::vf018() {}
void Proc_5E6860::vf014() {}
void Proc_5E6860::vf010() {}
void Proc_5E6860::vf00C() {}
void Proc_5E6860::vf008() {}
void Proc_5E6860::Run() {}
Proc_5E6860::~Proc_5E6860() {}
void HI_5E6860::Init() {}
void Proc_5E6860::SetRunMask(int) {}
void Proc_5E6860::SetName(char const *) {}
V4_5E6860::V4_5E6860() {}
Proc_5E6860::Proc_5E6860(void *) {}
void Ent_5E8CA0::RefreshContainerGumps() {}
struct Ent_5E8CA0 * Mgr_5E8CA0::GetRoot() { return 0; }
void Use_5E8CA0::Destroy() {}
void Npc_5E8CA0::AddHP(int) {}
struct Npc_5E8CA0 * Rec_5E8CA0::GetNpcRecord() { return 0; }
struct Rec_5E8CA0 * Av_5E8CA0::Avatar_GetObject() { return 0; }
void Rec_5E8CA0::Play(char const *, char const *, int) {}
void NpcMgr2_5E8CA0::ApplyPoison(class NpcEnt_5E6860 *, int) {}
class NpcEnt_5E6860 * NpcMgr2_5E8CA0::GetAI(int) { return 0; }
Svc_5E9500::Svc_5E9500(struct Ent_5E9500 *, int, int) {}
struct Ent_5E9500 * Mgr_5E9500::GetRoot() { return 0; }
void Snd_5E88D0::SetObjectPitch(struct Slot_5E88D0, int) {}
void Snd_5E88D0::SetObjectVolume(struct Slot_5E88D0, char) {}
void Snd_5E88D0::PlayObjectSound(struct Slot_5E88D0, int, int) {}
Slot_5E88D0::Slot_5E88D0(struct Slot_5E88D0 const &) {}
int Res_5E88D0::FindByName(char const *, int *) { return 0; }
void Slot_5E88D0::AssertValid() {}
