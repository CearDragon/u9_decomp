/* stubs of run D1e */
#include "render/directx6/D3DTexture_447020.h"
#include "render/directx6/D3DUtil_4474A0.h"
#include "debug/DebugDrawList_44B570.h"
#include "world/ItemDrag_44A000.h"
#include "render/directx6/DisplayDeviceList.h"
char g_path_D1e[0x100];
char g_empty_D1e[4];
int __fastcall D3DTexture_LoadImage(const char *, int *) { return 0; }
void __fastcall D3DTexture_CopyBitmapToSurface(TexCont_D1e *) {}
int __fastcall D3DTexture_CreateSurface(TexCont_D1e *, int, int) { return 0; }
char g_iid_D1e[16];
char g_sTemp_D1e[52];
char g_sLine_D1e[12];
char g_sHr_D1e[12];
char g_sNl_D1e[4];
V3_D1e::V3_D1e(const V3_D1e &) {}
V3_D1e &V3_D1e::operator=(const V3_D1e &) { return *this; }
V3_D1e V3_D1e::Plus(const V3_D1e &) { return *this; }
DbgList_D1e *g_dbg_D1e;
DSys_D1e *g_dsys_D1e;
char g_sColl_D1e[24], g_sPhys_D1e[24], g_sFast_D1e[24], g_sWall_D1e[20], g_sPath_D1e[24];
MultRow_D1e g_mult_D1e[64];
char Obj_D1e::CanTakeItem(Obj_D1e *, char *) { return 0; }
Rec_D1e *g_recs_D1e;
void Slot_D1e::AssertValid() {}
void Aim_D1e::SetShape(int) {}
Av_D1e *g_av_D1e;
void ElemSlot_D1e::release(int) {}
ElemSlot_D1e::ElemSlot_D1e(const ElemSlot_D1e &) {}
int Fx_D1e::chain() { return 0; }
int g_ispell_D1e;
int __fastcall Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13(int, int) { return 0; }
Fx_D1e *__fastcall Effect_SpawnOnObject(int, int, ElemSlot_D1e, float, float, float, float, float, float, float, float, float, float, float, float) { return 0; }
void __fastcall Effect_StopByKey_50BEE0_3(int, char) {}
char List_D1eL::RateDisplays() { return 0; }
int __stdcall DisplayDevices_OnDisplay(void *, void *, void *, void *, void *) { return 1; }
int __stdcall DisplayDevices_OnSound(void *, void *, void *, void *) { return 1; }
int __stdcall DisplayDevices_OnTextureFormat(void *, void *) { return 1; }
char g_iid4_D1e[16];
char g_iid3_D1e[16];
extern "C" int __stdcall DirectSoundEnumerateA(void *, void *) { return 0; }
extern "C" char *__stdcall _imp__lstrcpyA(char *, const char *) { return 0; }
// defined in another cls_stubs file: extern "C" void __stdcall _imp__OutputDebugStringA(const char *) {}
// kept from the previous promotion (linkfix placeholders)
extern "C" void __stdcall _imp__OutputDebugStringA(const char *) {}
