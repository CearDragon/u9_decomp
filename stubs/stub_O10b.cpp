#include "light/Weather_5BDA10.h"
// eval_stubs O10b: one definition per line
#include "render/directx7/DirectX7Rasterizer_59BFE0.h"
#include "render/directx6/DirectX6Rasterizer_590D70.h"
char s_fmt_59CF50[8];
extern "C" int __cdecl f711c10_59(const char *, const char *) { return 0; }
struct Rec_59DE30;
struct BMgr_59DE30 { Rec_59DE30 *GetHeader(int); void *GetMemoryMipLevels(int, int, int); void *LoadMipLevels(int, int, int); };
Rec_59DE30 *BMgr_59DE30::GetHeader(int) { return 0; }
void *BMgr_59DE30::GetMemoryMipLevels(int, int, int) { return 0; }
void *BMgr_59DE30::LoadMipLevels(int, int, int) { return 0; }
#include "light/Weather_5B79D0.h"
struct ES2_5B79D0 { int v; void Release(int); void AddReference(int); ~ES2_5B79D0() { Release(v); v = 0; } };
struct Q_5B79D0 { char p[0x10]; Q_5B79D0(); };
struct P3_5B79D0;
ES2_5B79D0 __fastcall Item_CreateAt(unsigned short, short, P3_5B79D0 *, const Q_5B79D0 &, unsigned) { ES2_5B79D0 r; r.v = 0; return r; }
Q_5B79D0::Q_5B79D0() {}
HNpc_5B79D0 *HRec_5B79D0::GetNpcRecord() { return 0; }
Obj_5B79D0 *HRec_5B79D0::GetAppearance() { return 0; }
HRec_5B79D0 *Gev_5B79D0::Avatar_GetObject() { return 0; }
Flg_5B79D0 *Obj_5B79D0::FindElement(int, int, int) { return 0; }
V3_5B79D0 *Obj_5B79D0::vget() { return 0; }
int *ES_5B79D0::acquire(int) { return 0; }
Grp_5B79D0 g_grp_5B79D0[6];
void ES2_5B79D0::AddReference(int) {}
void ES2_5B79D0::Release(int) {}
void ES_5B79D0::RebuildCollisionBody(int) {}
void ES_5B79D0::AssertValid() {}
void Obj_5B79D0::MarkDirty() {}
struct Mat_5B79D0;
char __fastcall Armor_FindNextByType(short, Mat_5B79D0 *, int *) { return 0; }
int __fastcall Armor_FindType(int, int) { return 0; }
void __fastcall Armor_GetLevels_413A30(int *) {}
void __fastcall Avatar_EquipArmor_413A50(int *) {}
struct EvGlob_598480;
EvGlob_598480 *g_Ev850228_598480;
void __cdecl Game_ShowError_4A0A30(EvGlob_598480 *, int, int, const char *, ...) {}
extern "C" { char s_tri1_598480[30]; char s_tri2_598480[30]; char s_tri3_598480[30]; }
extern "C" { char s_ddrawdll_59[10]; char s_ddrawerr_59[34]; char s_ddenumex_59[23]; char s_choosedev_59[28]; }
extern "C" int __stdcall cb_58c060(void *, void *, void *, void *, void *) { return 0; }
B_59C2A0::B_59C2A0() {}
B_59C2A0::~B_59C2A0() {}
int Dlg0_59C2A0::vf000(int, int, int, int) { return 0; }
int Dlg0_59C2A0::vf004(int, int, int, int) { return 0; }
void Dlg0_59C2A0::CloseIfOpen() {}
Dlg_59C2A0::Dlg_59C2A0(char *, int, int, int) {}
int Dlg_59C2A0::vf000(int, int, int, int) { return 0; }
int Dlg_59C2A0::vf004(int, int, int, int) { return 0; }
int Dlg_59C2A0::RunModal() { return 0; }
char s_title_592720[28];
int __stdcall DirectX_CollectDeviceNameCallback(void *, char *, char *, void *, void *) { return 0; }
B_592720::B_592720() {}
B_592720::~B_592720() {}
int DlgB_592720::vf000(int, int, int, int) { return 0; }
int DlgB_592720::vf004(int, int, int, int) { return 0; }
void DlgB_592720::CloseIfOpen() {}
Dlg_592720::Dlg_592720(char *, char **, int, int) {}
int __fastcall RunModal(Dlg_592720 *) { return 0; }
int Q_5BEC70::Load() { return 0; }
void B_5BEC70::SetAlpha(unsigned int) {}
