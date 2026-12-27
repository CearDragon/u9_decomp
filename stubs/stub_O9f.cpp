#include "physics/PhysicsManager_4AB330.h"
Sys_4AB330 *g_sys_4AB330;
Reg_4AB330 *g_reg_4AB330;
Saver_4AB330 *g_saver_4AB330;
#include "input/Command_4A01B0.h"
struct Res_4A01B0 { int a; };
Mgr_4A01B0 *g_mgr_4A01B0;
Res_4A01B0 g_path_4A01B0;
Pos_4A01B0 Obj_4A01B0::GetPosition() { Pos_4A01B0 p; p.x = 0; p.y = 0; p.z = 0; return p; }
char *__fastcall Path_Build(Res_4A01B0 *, const char *, const char *, int) { return 0; }
extern "C" int __cdecl unlink_4A01B0(const char *) { return 0; }
extern "C" int __cdecl open_4A01B0(const char *, int, ...) { return 0; }
extern "C" int __cdecl write_4A01B0(int, const void *, unsigned int) { return 0; }
extern "C" int __cdecl close_4A01B0(int) { return 0; }
extern "C" unsigned int __cdecl strlen_4A01B0(const char *) { return 0; }
extern "C" char *__cdecl strcpy_4A01B0(char *, const char *) { return 0; }
extern "C" int __stdcall _imp__MessageBeep(unsigned int) { return 0; }
#include "game/GameWindow_49D890.h"
WorldClock_O9f *g_wc_O9f;
Npc_O9f *g_npc_O9f;
NpcB_O9f *g_npcb_O9f;
Snd_O9f *g_snd_O9f;
Sx_O9f *g_sx_O9f;
SpellMgr_O9f *g_spell_O9f;
ObjMgr_O9f *g_om_O9f;
Av_O9f *g_av_O9f;
IntOpt_O9f g_990b30_O9f, g_990b7c_O9f, g_990bc8_O9f, g_990a98_O9f, g_990c14_O9f, g_9909b4_O9f, g_991230_O9f;
UOpt_O9f g_98f7a8_O9f, g_98f710_O9f, g_98f75c_O9f;
int g_ad0f50_O9f;
int g_flag_O9f;
void Keyboard_DisableSystemKeys_4A13C0() {}
void ModelBounds_Load_4A1180() {}
void Physics_InitGravity_4EF740_2() {}
void TerrainTexture_ClearUseCounts_543B50() {}
void Poof_Create_509F70() {}
void ArmorParts_FindBones() {}
void Skeleton_FindBoneNodes_525FA0() {}
void CreatureSounds_FindCategories() {}
void WeaponSounds_FindCategories() {}
void Liche_FindBones_4D4610() {}
void SpellNode_InitId_4AFDE0() {}
void AI_Dragon_FindBones_4501C0() {}
void SeaMonster_FindHeadNode_522B50() {}
Cfg_O9f *__fastcall Map_GetManager_4DF250(int) { return 0; }
void __fastcall OFC_AddWindow(void *, Av_O9f *) {}
void S1_O9f::vf000() {}
void S2_O9f::vf000() {}
S1_O9f::~S1_O9f() {}
S2_O9f::~S2_O9f() {}
SpellMgr_O9f::~SpellMgr_O9f() {}
void SpellMgr_O9f::BuildSpellTable() {}
QB_O9f::QB_O9f() {}
void QB_O9f::vf000() {}
void ElemSlot_O9f::release(int) {}
WorldClock_O9f::WorldClock_O9f() {}
void WorldClock_O9f::SetName(const char *) {}
ObjMgr_O9f::ObjMgr_O9f() {}
Surf_O9f::Surf_O9f() {}
void Surf_O9f::vf000() {}
void Surf_O9f::vf004() {}
void Surf_O9f::vf008(int, int, int, int, int) {}
#include "game/GameWindow_49ED20.h"
int g_ae7c5c_49ED20;
Ui_49ED20 *g_ui_49ED20;
Snd_49ED20 *g_snd_49ED20;
Sys_49ED20 *g_sys_49ED20;
Spell_49ED20 *g_spell_49ED20;
Av_49ED20 *g_av_49ED20;
Tbl_49ED20 *g_tbl_49ED20;
Lh_49ED20 *g_lh_49ED20;
int g_flag_49ED20;
Fx_49ED20 g_fx_49ED20;
UOpt_49ED20 g_98f7a8_49ED20, g_98f710_49ED20, g_98f75c_49ED20;
Wm_49ED20 *g_wm_49ED20;
Trig_49ED20 *g_trig_49ED20;
P3_49ED20 Obj_49ED20::GetPosition() { P3_49ED20 p; p.x = 0; p.y = 0; p.z = 0; return p; }
Quat_49ED20 Obj_49ED20::GetRotation() { Quat_49ED20 q; return q; }
Z3_49ED20::Z3_49ED20(int, int, int) {}
Obj_49ED20 *Lk_49ED20::FindByLinkAndType(Map_49ED20 *, int, int) { return 0; }
Npc_49ED20 *Av_49ED20::Avatar_GetObject() { return 0; }
Win_49ED20 *Ui_49ED20::GetRoot() { return 0; }
Flags_49ED20 *Npc_49ED20::GetNpcRecord_4BF6A0() { return 0; }
W3_49ED20 *W3_49ED20::f5b3560(const W3_49ED20 *) { return 0; }
W3_49ED20 *W3_49ED20::f5b3580(const P3_49ED20 *) { return 0; }
W3_49ED20 *W3_49ED20::Assign(const W3_49ED20 *) { return 0; }
int *Slot_49ED20::acquire(int) { return 0; }
void  __cdecl Poof_ReattachModels_50AF20() {}
void  __cdecl RavenVoyage_PlaceCrew() {}
void Spell_49ED20::RestoreAvatarSpells(int) {}
void Spell_49ED20::ClearSpellList() {}
void S70_49ED20::Reset_44E320() {}
void Slot_49ED20::AddReference(int) {}
void Slot_49ED20::Release(int) {}
int List_49ED20::FindNextOfKind(int, struct Ctl_49ED20 * *) { return 0; }
void Av_49ED20::FindArrivalMarker() {}
void Trig_49ED20::Trigger_RunScript(struct Obj_49ED20 *, int, int) {}
void Ob_49ED20::SetYaw(float) {}
void Quat_49ED20::GetEuler(float *, float *, float *) {}
void Av_49ED20::AttachAvatar() {}
void Sys_49ED20::ActivateCollisionInRect(int, int, int, int, int) {}
int  __fastcall Npc_GetObject(int) { return 0; }
void Av_49ED20::Avatar_LoadFromFile() {}
void Tbl_49ED20::MoveNpcToMap(int, struct Itm_49ED20 *, struct P3_49ED20 *) {}
void Wm_49ED20::SetMap(struct Itm_49ED20 *) {}
void  __cdecl Physics_InitGravity_4EF740() {}
void Ob_49ED20::SetMiddleClip(float) {}
void Ob_49ED20::SetFarClip(float) {}
void Fx_49ED20::RequestUpdate(int, int) {}
void  __fastcall Process_StopByMap(struct Itm_49ED20 *) {}
void Lh_49ED20::Clear_4B6EC0() {}
void Body_49ED20::SetActive(struct Ob_49ED20 *) {}
void Sys_49ED20::Update_572D60(struct Ob_49ED20 *, struct Map_49ED20 *, int, int) {}
void Tbl_49ED20::StoreNpcFromMap(int) {}
void Snd_49ED20::SetDefaultEnvironment(int) {}
void Snd_49ED20::ResetSpace() {}
void Snd_49ED20::StopAll(int, int) {}
void Av_49ED20::Avatar_SaveToFile() {}
void Flags_49ED20::RemoveEquipEffects() {}
void P3_49ED20::SetFromFloats(struct W3_49ED20 const *) {}
unsigned short Obj_49ED20::GetLinkNumber() { return 0; }
void Spell_49ED20::SaveAvatarSpellsForMapChange() {}
void Sys_49ED20::FinishAllRequests() {}
void Snd_49ED20::Update_5351B0() {}
void Bar_49ED20::SetSoundsEnabled(int) {}
void Bar_49ED20::SetEffectsEnabled(int) {}
void  __cdecl RavenVoyage_StopActivities_549530() {}
Iter_4A01B0::~Iter_4A01B0() {}
void  __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21(char const *,...) {}
struct Node_4A01B0 * Iter_4A01B0::Next() { return 0; }
struct Node_4A01B0 * Iter_4A01B0::GetCurrent() { return 0; }
Iter_4A01B0::Iter_4A01B0(void *, int) {}
void Owner_4AB330::Add(struct Obj2_4AB330 *, int, int) {}
void Node_4AB330::InitAfterLoad() {}
void Sys_4AB330::ActivateCollisionInRect(int, int, int, int, int) {}
void V3_4AB330::Vector3(struct V3_4AB330 const &) {}
void Reg_4AB330::InstantiateObject(struct Obj2_4AB330 *) {}
struct Ent_4AB330b * Reg_4AB330::lookup(struct Obj2_4AB330 *) { return 0; }
void ElemSlot_4AB330::Load(int) {}
X16_4AB330::X16_4AB330() {}
struct M0_4AB330 *  __fastcall Map_GetManager(int) { return 0; }
void Saver_4AB330::Read(void *, int, int, int) {}
void Npc_O9f::LearnSpell(int) {}
void Snd_O9f::SetDefaultEnvironment(int) {}
void Av_O9f::ClipCursorToWindow() {}
void Ev_O9f::SetYaw(int) {}
void Ev_O9f::SetMiddleClip(float) {}
void Ev_O9f::SetFarClip(float) {}
void Ev_O9f::SetMode(int) {}
void Ev_O9f::AddPitch(float) {}
void Av_O9f::Create_5D55F0(char const *, int, int, int, int, int) {}
void Ob_O9f::Init_4E7E00() {}
void NpcB_O9f::Init() {}
