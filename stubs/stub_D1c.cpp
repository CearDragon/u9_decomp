/* stubs of run D1c */
#include "render/directx6/D3DEnum_443950.h"
#include "render/directx6/CD3DFramework_444680.h"
#include "render/directx6/D3DTexture_4458B0.h"
#include "render/directx6/D3DMath.h"
extern "C" Drv_D1c *g_first_D1c = 0;
extern "C" Drv_D1c *g_cur_D1c = 0;
extern "C" DD4_D1c *g_dd_D1c = 0;
extern "C" int g_software_D1c = 1;
extern "C" int g_bpp_D1c = 0;
extern "C" void *g_confirm_D1c = 0;
extern "C" char g_s785e40_D1c[12] = "DDRAW.DLL";
extern "C" char g_s785e4c_D1c[24] = "DirectDrawEnumerateExA";
extern "C" char g_s785e64_D1c[24] = "";
extern "C" char g_s785e7c_D1c[24] = "";
extern "C" char g_s785e94_D1c[12] = "Windowed";
extern "C" char g_s785ea0_D1c[12] = "Fullscreen";
extern "C" char g_s785eac_D1c[36] = "";
extern "C" char g_iid_7531A8_D1c[16] = {0};
extern "C" char g_iid_752F98_D1c[16] = {0};
extern "C" long __stdcall DirectDrawEnumerateA(int (__stdcall *)(Guid_443BE0 *, char *, char *, void *), void *) { return 0; }
int __fastcall D3DUtil_GetDisplayDepth(int) { return 0; }
void *__fastcall D3DSelect_BuildDialogTemplate_5B23D0() { return 0; }
int __stdcall D3DSelect_DialogProc(int, unsigned, unsigned, long) { return 0; }
long Frame_D1c::DestroyObjects() { return 0; }
extern "C" int isdigit_D1c(int) { return 0; }
extern "C" void *fopen_D1c(const char *, const char *) { return 0; }
extern "C" int fclose_D1c(void *) { return 0; }
long __fastcall D3DTexture_CreateBitmapFromPpmMemory(void *, int *) { return 0; }
long __fastcall D3DTexture_CreateBitmapFromPpmFile(const char *, int *) { return 0; }
extern "C" char *g_regname_D1c = 0;
extern "C" char g_s785ee8_D1c[8] = "D3DPATH";
extern "C" char g_s785ef0_D1c[8] = "%s\\%s";
extern "C" char g_s785ef8_D1c[28] = "";
extern "C" char g_s785f14_D1c[20] = "";
extern "C" char g_s785f28_D1c[8] = "";
extern "C" char g_s785f38_D1c[256] = "MEDIA\\";
extern "C" char g_s786138_D1c[12] = "Textures";
extern "C" char g_s786144_D1c[8] = ".bmp";
extern "C" char g_s78614c_D1c[8] = ".ppm";
extern "C" char g_s786154_D1c[4] = "rb";
extern "C" int __stdcall _imp__DialogBoxIndirectParamA(int, void *, int, int (__stdcall *)(int, unsigned, unsigned, long), long) { return 0; }
extern "C" int __stdcall _imp__RegOpenKeyExA(int, const char *, int, int, int *) { return 0; }
extern "C" int __stdcall _imp__RegQueryValueExA(int, const char *, int, int *, char *, int *) { return 0; }
extern "C" int __stdcall _imp__RegCloseKey(int) { return 0; }
extern "C" int __stdcall _imp__FindResourceA(int, const char *, const char *) { return 0; }
extern "C" void *__stdcall _imp__LoadResource(int, int) { return 0; }
extern "C" int __stdcall _imp__FreeResource(void *) { return 0; }
extern "C" char *getenv(const char *) { return 0; }
extern "C" char *strrchr(const char *, int) { return 0; }
