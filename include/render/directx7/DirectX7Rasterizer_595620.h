#ifndef ANON_595620_H
#define ANON_595620_H
#include "ver.h"
extern "C" __declspec(dllimport) void * __stdcall LoadLibraryA(const char *);
extern "C" __declspec(dllimport) void * __stdcall GetProcAddress(void *, const char *);
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void *);
extern "C" __declspec(dllimport) int __stdcall ShowCursor(int);
struct EvGlob_595620;
extern EvGlob_595620 *g_Ev850228;
void __cdecl Game_ShowError(EvGlob_595620 *, int, int, const char *, ...);
extern char s_ddraw_595620[], s_loaderr_595620[], s_createx_595620[], s_enumex_595620[];
extern char s_createfail_595620[], s_fullfail_595620[], s_d3dfail_595620[];
extern int g_iid_dd7_595620[], g_iid_d3d7_595620[];
struct DD_595620 {
    virtual int __stdcall QueryInterface(const void *, void **) = 0;
    virtual int __stdcall s04() = 0; virtual int __stdcall s08() = 0; virtual int __stdcall s0c() = 0;
    virtual int __stdcall s10() = 0; virtual int __stdcall s14() = 0; virtual int __stdcall s18() = 0;
    virtual int __stdcall s1c() = 0; virtual int __stdcall s20() = 0; virtual int __stdcall s24() = 0;
    virtual int __stdcall s28() = 0; virtual int __stdcall s2c() = 0; virtual int __stdcall s30() = 0;
    virtual int __stdcall s34() = 0; virtual int __stdcall s38() = 0; virtual int __stdcall s3c() = 0;
    virtual int __stdcall s40() = 0; virtual int __stdcall s44() = 0; virtual int __stdcall s48() = 0;
    virtual int __stdcall s4c() = 0;
    virtual int __stdcall SetCooperativeLevel(void *, int) = 0;
};
typedef int (__stdcall *CreateEx_595620)(void *, DD_595620 **, const void *, void *);
typedef int (__stdcall *Enum_595620)(void *, void *, int);
int __stdcall DirectX7_FindDeviceByNameCallback(void *, void *, void *, void *, void *);
struct Cls_595620 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(int, int, int);
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual void vd8(int);
    char _p4[0x44 - 4];
    int m44, m48, m4c;
    char _p50[0x49d30 - 0x50 - STATS_BLOCK];
    char m49d30;
    char _p49d31[0x49d38 - 0x49d31];
    char m49d38[0x3fc3ac - 0x49d38 + STATS_BLOCK];
    void *m3fc3ac;
    char _b0[0x3fc3b4 - 0x3fc3b0];
    DD_595620 *m3fc3b4;
    void *m3fc3b8;
    int m3fc3bc;
    char _c0[0x3fc518 - 0x3fc3c0];
    int m3fc518;
    void ReleaseInterfaces();
    int CreateTwoStageChromakeyBlock(int);
    int CreateOneStageChromakeyBlock(int);
    bool CreateChromakeyStateBlock();
    bool CreateDirectDraw(char *name);
};
#endif
