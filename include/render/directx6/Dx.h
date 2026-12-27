/* D1g: unused members of the plane / ray classes, the giant spider debug screen, and the DirectX version test */
#pragma once
struct V3_4A6520_D1g {
    float x, y, z;
    V3_4A6520_D1g Times(float) const;
    V3_4A6520_D1g Plus(const V3_4A6520_D1g &) const;
    float Dot(const V3_4A6520_D1g &) const;
};
struct Ray_4A6520_D1g {
    V3_4A6520_D1g o, d;
    V3_4A6520_D1g GetPointAt(float t);
};
struct Plane_4A6550_D1g {
    float x, y, z, w;
    Plane_4A6550_D1g &Assign(const Plane_4A6550_D1g &);
    void f4a66d0_D1g();
    void Negate();
    float IntersectRay(Ray_4A6520_D1g *);
    int Equals(const Plane_4A6550_D1g &);
};
#define IMP_D1g extern "C" __declspec(dllimport)
IMP_D1g int __stdcall GetVersionExA(void *);
IMP_D1g void *__stdcall LoadLibraryA(const char *);
IMP_D1g void *__stdcall GetProcAddress(void *, const char *);
IMP_D1g int __stdcall FreeLibrary(void *);
IMP_D1g void __stdcall OutputDebugStringA(const char *);
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct OsVer_D1g { unsigned size, major, minor, build, platform; char csd[128]; };
struct SurfDesc_D1g { unsigned dwSize, dwFlags; char _8[0x60]; unsigned caps; };
struct Guid_D1g { unsigned a, b, c, d; };
struct Surf_D1g {
    virtual long __stdcall QueryInterface(const Guid_D1g &, void **) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
struct DDraw_D1g {
    virtual long __stdcall QueryInterface(const Guid_D1g &, void **) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual long __stdcall CreateSurface(SurfDesc_D1g *, Surf_D1g **, void *) = 0;
    virtual void __stdcall v07() = 0; virtual void __stdcall v08() = 0; virtual void __stdcall v09() = 0;
    virtual void __stdcall v10() = 0; virtual void __stdcall v11() = 0; virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0; virtual void __stdcall v14() = 0; virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0; virtual void __stdcall v17() = 0; virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual long __stdcall SetCooperativeLevel(void *, unsigned) = 0;
};
typedef long (__stdcall *DDCreate_D1g)(void *, DDraw_D1g **, void *);
extern const Guid_D1g g_IID_DDraw2_D1g, g_IID_Surf3_D1g;
extern char g_sDinput1_D1g[], g_sNoDinput1_D1g[], g_sDICreate1_D1g[], g_sNoDICreate1_D1g[], g_sDdraw_D1g[], g_sDDCreate_D1g[],
    g_sNoDdraw_D1g[], g_sNoDDCreate_D1g[], g_sNoDDraw2_D1g[], g_sDinput2_D1g[], g_sNoDinput2_D1g[], g_sDICreate2_D1g[],
    g_sNoDICreate2_D1g[], g_sNoCoop_D1g[], g_sNoSurf_D1g[];
void __fastcall Dx_GetVersion(unsigned *dx, unsigned *platform);
struct Con_D1g { void Open(); void Clear(); void hide(); void GotoXY(int, int); };
void __cdecl MonoConsole_Printf(Con_D1g *, const char *, ...);
extern Con_D1g g_con_D1g;
extern char g_spider_D1g[23][60];
void __fastcall SpiderDebug_ShowScreen();
void SpiderDebug_HideScreen();
struct Stat_D1g { int a[100]; int b[100]; void Clear_4AA970(); };
struct Sub_4AAC20_D1g { void Sort_56D680(); };
struct Cls_4AAC20_D1g { char _0[8]; Sub_4AAC20_D1g *sub; void SortBodies(); char f4aadd0_D1g(int, int); };
struct Gob_4AC590_D1g { void OnDeath_4B7D80(); void f4ac590_D1g(); };
