/* stubs and data of worker D1f (all_491210, all_494F30, all_49B140, all_49E070) */
#include "render/directx6/DisplayDevices.h"
#include "ui/WorldGump_494F30.h"
#include "input/Command_49B140.h"
#include "input/Keyboard.h"
extern const Guid_D1f g_iid_7531a8_D1f = {0};
extern const Guid_D1f g_iid_752f98_D1f = {0};
extern const Guid_D1f g_iid_752f28_D1f = {0};
extern const Guid_D1f g_iid_751ec8_D1f = {0};
extern const Guid_D1f g_iid_751e88_D1f = {0};
extern const Guid_D1f g_iid_75c618_D1f = {0};
char s_786434_D1f[] = "%s";
char s_786438_D1f[] = "";
char s_786464_D1f[] = "";
char *f714cd0_D1f(const char *) { return 0; }
extern "C" { double g_m3_5978_D1fb; }
Av_D1fb *g_Av_D1fb;
int g_FootMat_D1fb[1];
Glob_D1fb *g_Glob_D1fb;
int g_83d3b8_D1fb;
int g_83d3bc_D1fb;
int g_84f8dc_D1fb;
Fog_745768_D1fb::~Fog_745768_D1fb() {}
void Map_D1fb::GetCellTextureAndVariantWrapped(int, int, int *, int *) {}
int C8_D1fb::GetMode() { return 0; }
void C8_D1fb::SetMode(int) {}
void Pnl_D1fb::NextState() {}
void Pnl_D1fb::ToggleEquipment() {}
L20_D1fb::L20_D1fb(int, int, int, int, int, int, int) {}
void Rr_D1fb::LeaveHandMode() {}
V3_D1f::V3_D1f(const V3_D1f &) {}
V3_D1f::V3_D1f(const P3_D1f &) {}
V3_D1f::V3_D1f(int, int, int) {}
void V3_D1f::Add(const V3_D1f &) {}
V3s_D1f::V3s_D1f(float, float, float) {}
void Cursor_D1f::Reset() {}
Thing_D1f *Cursor_D1f::GetCurrent() { return 0; }
Thing_D1f *Cursor_D1f::Next() { return 0; }
void Body_D1f::InvalidateLighting(int) {}
P3_D1f Obj_D1f::GetPosition() { P3_D1f p; return p; }
Body_D1f *Obj_D1f::GetAppearance() { return 0; }
Slot_D1f::Slot_D1f(const Slot_D1f &) {}
void Slot_D1f::Release(int) {}
int Slot_D1f::acquire(int) { return 0; }
void Slot_D1f::AssertValid() {}
Obj_D1f *Slot_D1f::Get_408BA0() { return 0; }
void PSlot_D1f::Release(int) {}
int Av_D1f::Avatar_GetObject() { return 0; }
void Fx_D1f::Assign(void *) {}
int Wnd_D1f::FindOpenBackpack() { return 0; }
void Wnd_D1f::CloseBackpack() {}
void Wnd_D1f::OpenBackpack() {}
char Pnl_D1f::IsElementEnabled(int) { return 0; }
Wnd_D1f *Pnl_D1f::GetElement(int) { return 0; }
void Pnl_D1f::Avatar_GiveTestEquipment() {}
void Rr_D1f::UpdateHandMode() {}
Rr_D1f *OMgr_D1f::GetRoot() { return 0; }
void Glob_D1f::StopMoving(int) {}
Npc_D1f *NMgr_D1f::GetAI(int) { return 0; }
void Stat_D1f::PrintAndReset() {}
Light_D1f::Light_D1f(int, int, int, V3_D1f, float, float, int) {}
void Light_D1f::SetOffset(V3_D1f) {}
void Lights_D1f::MarkAllDirty(int, int) {}
void Lights_D1f::AttachLight(Light_D1f *, Slot_D1f, int) {}
void Lights_D1f::RemoveLightOfObject(Slot_D1f, int) {}
void Lights_D1f::SetPreset(int) {}
extern "C" int __cdecl f711c10_D1f(const char *, const char *) { return 0; }
void Dbg_D1f::SetEnabled(int) {}
void Keys_D1f::LoadKeymap() {}
void Ini_D1f::WriteAll() {}
void Prof_D1f::Reset() {}
void Prof_D1f::printlabels() {}
void Gfx_D1f::Release_5B8610() {}
void Gfx_D1f::Reset_5B7E00() {}
void Snd_D1f::SetSpeakerConfig(int, int) {}
#if U9_VER >= 107
void Snd_D1f::StopAll(int, int) {}
#else
void Snd_D1f::StopAll(int) {}
#endif
void Snd_D1f::DumpToLog() {}
void __fastcall f56e370_D1f(int) {}
void Spell_D1f::TerminateAllSpells() {}
void __fastcall Light_FlickerInRadius(void *, int) {}
Rec_D1f *g_Recs_D1f;
Av_D1f *g_Av_D1f;
Fx_D1f g_84f898_D1f;
float g_84f820_D1f;
int g_ae7c94_D1f;
int g_84f8e8_D1f;
int g_84f8ec_D1f;
int g_84f8f0_D1f;
int g_84f8d0_D1f;
int g_84f8d4_D1f;
bool g_84f8f4_D1f;
unsigned char g_84f8b4_D1f;
V3_D1f g_84f868_D1f[4];
OMgr_D1f *g_OMgr_D1f;
Glob_D1f *g_Glob_D1f;
NMgr_D1f *g_NMgr_D1f;
Stat_D1f g_98d840_D1f;
Lights_D1f g_Lights_D1f;
float g_78730c_D1f;
Dbg_D1f *g_Dbg_D1f;
Keys_D1f *g_Keys_D1f;
Ini_D1f g_Ini_D1f;
Prof_D1f g_Prof_D1f;
Gfx_D1f g_Gfx_D1f;
int g_9906bc_D1f;
int g_990708_D1f;
int g_990754_D1f;
int g_990624_D1f;
int g_990670_D1f;
int g_9907ec_D1f;
int g_990838_D1f;
unsigned g_9907a0_D1f;
Snd_D1f *g_Snd_D1f;
int g_SndOn_D1f;
extern const int g_74d760_D1f = 10;
Spell_D1f *g_Spell_D1f;
unsigned char g_ae90d4_D1f;
unsigned char g_ae90d8_D1f;
unsigned char g_ae90dc_D1f;
unsigned char g_ae90e0_D1f;
void *g_hook_D1f;
ListB_D1f::~ListB_D1f() {}
ListA_D1f::~ListA_D1f() {}
extern "C" short __stdcall _imp__GetAsyncKeyState(int) { return 0; }
extern "C" long __stdcall _imp__CallNextHookEx(int, int, int, int) { return 0; }
char s_787620_D1f[19] = "walkspeed_increase";
char s_787634_D1f[19] = "walkspeed_decrease";
char s_787648_D1f[21] = "";
char s_787660_D1f[18] = "";
char s_787674_D1f[21] = "";
char s_78768c_D1f[19] = "";
V3_D1f::V3_D1f(float, float, float) {}
