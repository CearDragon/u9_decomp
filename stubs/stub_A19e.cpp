#include "game/GameWindow_49E210.h"
Ctl_49E210 *g_pr_49E210;
Mgr_49E210 *g_mgr_49E210;
G_49E210 *g_851334_49E210;
Cat_49E210 g_cat_49E210;
Gfx4_49E210 *g_gfx_49E210;
int g_990a98_49E210, g_990c14_49E210;
Tab_49E210 g_tab_49E210[4];
Ui_49E210 *g_ui_49E210;
Prov_49E210 *g_prov_49E210;
Win_49E210 *g_win_49E210;
int g_ui_flag_49E210;
int g_cur_x_49E210, g_cur_y_49E210;
int g_cur_saved_49E210;
Npc_49E210 *Av_49E210::Avatar_GetObject() { return 0; }
Ent_49E210 *Npc_49E210::GetAppearanceOnMap(Sys_49E210 *) { return 0; }
Link_49E210 *World_49E210::FindBodiesOnSegment(V3_49E210 *, V3_49E210 *, int, int) { return 0; }
Node_49E210 *Iter_49E210::GetCurrent() { return 0; }
Node_49E210 *Iter_49E210::Next() { return 0; }
extern "C" {
int __stdcall _imp__PostQuitMessage(int) { return 0; }
int __stdcall _imp__EndPaint(int, void *) { return 0; }
int __stdcall _imp__BeginPaint(int, void *) { return 0; }
int __stdcall _imp__SetCursorPos(int, int) { return 0; }
int __stdcall _imp__ClipCursor(const void *) { return 0; }
}
Spell_49E210 *g_spell_49E210;
Lh_49E210 *g_lh_49E210;
int g_snd_flag_49E210;
Snd_49E210 *g_snd_49E210;
A4l_49E210 *g_a4l_49E210;
Gm_49E210 *g_gm_49E210;
Sysb_49E210 *g_sys_49E210;
VO_49E210 *g_vo_49E210;
Npcm_49E210 *g_npcm_49E210;
Flg_49E210 *g_flg_49E210;
Gfx_49E210 g_gfxo_49E210;
int g_8b8_49E210, g_8bc_49E210, g_8c0_49E210;
int g_991230_49E210;
void Ob_49E210::vf000(int, int, int, int, int, int, int, int, int, int) {}
void Ob_49E210::vf004() {}
int Ui_49E210::vf000(int, int, int, int) { return 0; }
Ob_49E210::~Ob_49E210() {}
void Flg_49E210::SetEnabled(int) {}
void Flg_49E210::RemoveShapes(int, int) {}
void Gfx_49E210::Release_5B8610() {}
void Cat_49E210::RemoveAllLights() {}
Snd_49E210::~Snd_49E210() {}
void Npcm_49E210::Shutdown() {}
void O20_49E210::ChunkGrid_UnloadMap() {}
void Sysb_49E210::Update_572D60(struct Ob_49E210 *, struct Sys_49E210 *, int, int) {}
void Gm_49E210::DeleteAll() {}
void A4l_49E210::Clear_508D30() {}
void Snd_49E210::StopAll(int, int) {}
Ui_49E210::~Ui_49E210() {}
void List_49E210::DeleteGump(void *) {}
Ctl_49E210::~Ctl_49E210() {}
void Ctl_49E210::ReleaseHandles() {}
Obj1c_49E210::~Obj1c_49E210() {}
Spell_49E210::~Spell_49E210() {}
void Lh_49E210::Clear_4B6EC0() {}
void ES_49E210::Release(int) {}
Iter_49E210::~Iter_49E210() {}
Iter_49E210::Iter_49E210(void *, int) {}
void Ctl_49E210::SetControlledObject(struct ES_49E210, struct Obj0_49E210 *) {}
ES_49E210::ES_49E210(struct ES_49E210 const &) {}
int * ES_49E210::acquire(int) { return 0; }
struct Obj0_49E210 * Npc_49E210::GetActorControl() { return 0; }
void Sub_49E210::TransformPointTo(int, V3_49E210 *) {}
int Ent_49E210::GetWorldCenter() { return 0; }
void Cat_49E210::MarkAllDirty(int, int) {}
void Ob_49E210::SetPitch(float) {}
void Ob_49E210::SetYaw(int) {}
int Prov_49E210::Game_IsEditorRunning() { return 0; }
// linkfix: unresolved, placeholder
void __cdecl Keyboard_EnableSystemKeys() {}
void __cdecl MovingSupport_DeleteAll_Copy2_4EC470() {}
void __cdecl ProcessTable_Clear() {}
void __cdecl ProcessTable_DeleteAll() {}
void __cdecl Font_FreeAll() {}
void __cdecl MovingSupport_DeleteAll_4E9FA0() {}
