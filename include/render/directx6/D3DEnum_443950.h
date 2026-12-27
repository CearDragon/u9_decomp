/* D1c_443950: Direct3D driver enumeration + framework object of the DirectX 6 SDK sample code (0x443950 .. 0x444160) */
#pragma once
#include "render/directx6/D3DEnum_443BE0.h"
struct Mode_D1c { char sd[0x7c]; char name[0x28]; Mode_D1c *next; };
struct Dev_D1c {
    Guid_443BE0 guid;
    Guid_443BE0 *pguid;
    char name[0x28];
    int caps[0x3f];
    int hw;                // 0x138
    int canDo;             // 0x13c compatible with the desktop
    int windowed;          // 0x140
    Mode_D1c *mode;        // 0x144
    Mode_D1c *modes;       // 0x148
    Dev_D1c *next;         // 0x14c
};
struct DDCaps_D1c { int size, caps, caps2; int d[0x5c]; };
struct Drv_D1c {
    Guid_443BE0 guid;
    Guid_443BE0 *pguid;
    char desc[0x28];
    char name[0x28];
    DDCaps_D1c hal, hel;   // 0x64, 0x1e0
    int monitor;           // 0x35c
    Dev_D1c *cur;          // 0x360
    Dev_D1c *devs;         // 0x364
    Drv_D1c *next;         // 0x368
};
struct Unk_D1c {
    virtual long __stdcall QueryInterface(const char *, void **) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
typedef int (__stdcall *DevCb_D1c)(Guid_443BE0 *, int, char *, Caps_443BE0 *, Caps_443BE0 *, Ctx_443BE0 *);
struct D3D_D1c : Unk_D1c { virtual long __stdcall EnumDevices(DevCb_D1c, void *) = 0; };
struct DD4_D1c : Unk_D1c {
    virtual void v0c() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0;
    virtual long __stdcall GetCaps(DDCaps_D1c *, DDCaps_D1c *) = 0;
};
typedef int (__stdcall *EnumEx_D1c)(int (__stdcall *)(Guid_443BE0 *, char *, char *, void *, int), void *, int);
extern "C" {
extern Drv_D1c *g_first_D1c;       // 0x84e574
extern Drv_D1c *g_cur_D1c;         // 0x84e57c
extern DD4_D1c *g_dd_D1c;          // 0x84e56c
extern int g_software_D1c;         // 0x785e2c
extern int g_bpp_D1c;              // 0x84e570
extern void *g_confirm_D1c;        // 0x84e580
extern char g_s785e40_D1c[], g_s785e4c_D1c[], g_s785e64_D1c[], g_s785e7c_D1c[], g_s785e94_D1c[], g_s785ea0_D1c[], g_s785eac_D1c[];
extern char g_iid_7531A8_D1c[], g_iid_752F98_D1c[];
long __stdcall DirectDrawCreate(Guid_443BE0 *, Unk_D1c **, void *);
long __stdcall DirectDrawEnumerateA(int (__stdcall *)(Guid_443BE0 *, char *, char *, void *), void *);
int sprintf(char *, const char *, ...);
__declspec(dllimport) int __stdcall GetModuleHandleA(const char *);
__declspec(dllimport) void *__stdcall GetProcAddress(int, const char *);
__declspec(dllimport) int __stdcall GetWindowLongA(int, int);
__declspec(dllimport) int __stdcall DialogBoxIndirectParamA(int, void *, int, int (__stdcall *)(int, unsigned, unsigned, long), long);
}
int __fastcall D3DUtil_GetDisplayDepth(int);
void *__fastcall D3DSelect_BuildDialogTemplate_5B23D0();
int __stdcall D3DSelect_DialogProc(int, unsigned, unsigned, long);

void __fastcall D3DEnum_FreeResources();
long __fastcall D3DEnum_EnumerateDevices(int, void *);
int __stdcall D3DEnum_DriverCallback(Guid_443BE0 *, char *, char *, void *, int);
int __stdcall D3DEnum_OldDriverCallback(Guid_443BE0 *, char *, char *, void *);
long __fastcall D3DEnum_SelectDefaultDriver(int);
int __fastcall D3DEnum_ShowDriverDialog(int, int);
long __fastcall D3DEnum_GetSelectedDriver(Guid_443BE0 **, Guid_443BE0 **, Mode_D1c **, int *);
Drv_D1c *__fastcall D3DEnum_GetFirstDriver();

struct Frame_D1c {         // CD3DFramework of the sample, = DD_444190 / Disp_4446B0
    int m0, m4, m8, mc;
    int r10[4], r20[4];
    int m30, m34, m38, m3c, m40, m44, m48, m4c;
    int m50[0x3f];
    int m14c;
    Frame_D1c();           // 0x444120
    ~Frame_D1c();          // 0x444150
    void zero();           // 0x444160
    long DestroyObjects();     // 0x444190
};
