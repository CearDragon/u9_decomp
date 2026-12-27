#include "render/directx6/Dx.h"
// 4A6520 Ray::GetPointAt: Returns origin + direction * t. Unused.
V3_4A6520_D1g Ray_4A6520_D1g::GetPointAt(float t) { return o.Plus(d.Times(t)); }
// 4A6550 Plane::Assign: Copies a plane, returns this. Unused copy.
Plane_4A6550_D1g &Plane_4A6550_D1g::Assign(const Plane_4A6550_D1g &p) { x = p.x; y = p.y; z = p.z; w = p.w; return *this; }
// 4A66D0 not named: Empty function, exit code of the static helper point of SetFromPoints.
void Plane_4A6550_D1g::f4a66d0_D1g() {}
// 4A6700 Plane::Negate: Turns the plane around (all four numbers times -1). Unused.
void Plane_4A6550_D1g::Negate() { x *= -1.0f; y *= -1.0f; z *= -1.0f; w *= -1.0f; }
// 4A6740 Plane::IntersectRay: Returns (origin * normal) / (direction * normal), or -1 if parallel; the plane's distance w is missing. Unused.
float Plane_4A6550_D1g::IntersectRay(Ray_4A6520_D1g *r)
{
    float d = r->d.Dot(*(V3_4A6520_D1g *)this);
    if ((d < 0.0f ? -d : d) < 0.01f) return -1.0f;
    return r->o.Dot(*(V3_4A6520_D1g *)this) / d;
}
// 4A6870 Plane::Equals: Returns 1 if all four numbers are equal. Unused.
int Plane_4A6550_D1g::Equals(const Plane_4A6550_D1g &p)
{
    return x == p.x && y == p.y && z == p.z && w == p.w;
}
// DirectX SDK sample "GetDXVersion"
// 4A68C0 Dx_GetVersion: Finds the installed DirectX version (0x100 to 0x501) and the platform (1 Windows 9x, 2 NT); the known DirectX SDK sample. Unused.
void __fastcall Dx_GetVersion(unsigned *dx, unsigned *platform)
{
    void *hDI = 0;
    void *hDD = 0;
    void *pDI = 0;
    DDCreate_D1g ddCreate = 0;
    DDraw_D1g *dd = 0;
    DDraw_D1g *dd2 = 0;
    Surf_D1g *surf = 0;
    Surf_D1g *surf3 = 0;
    OsVer_D1g os;
    SurfDesc_D1g desc;
    os.size = sizeof(os);
    if (!GetVersionExA(&os)) { *dx = 0; *platform = 0; return; }
    if (os.platform == 2) {
        *platform = 2;
        if (os.major < 4) { *platform = 0; return; }
        if (os.major == 4) {
            *dx = 0x200;
            hDI = LoadLibraryA(g_sDinput1_D1g);
            if (hDI == 0) { OutputDebugStringA(g_sNoDinput1_D1g); return; }
            pDI = GetProcAddress(hDI, g_sDICreate1_D1g);
            FreeLibrary(hDI);
            if (pDI == 0) { OutputDebugStringA(g_sNoDICreate1_D1g); return; }
            *dx = 0x300;
            return;
        }
        *dx = 0x501;
        return;
    }
    *platform = 1;
    if ((os.build & 0xffff) > 0x549) { *dx = 0x501; return; }
    hDD = LoadLibraryA(g_sDdraw_D1g);
    if (hDD == 0) { *dx = 0; *platform = 0; FreeLibrary(hDD); return; }
    ddCreate = (DDCreate_D1g)GetProcAddress(hDD, g_sDDCreate_D1g);
    if (ddCreate == 0) { *dx = 0; *platform = 0; FreeLibrary(hDD); OutputDebugStringA(g_sNoDdraw_D1g); return; }
    if (ddCreate(0, &dd, 0) < 0) { *dx = 0; *platform = 0; FreeLibrary(hDD); OutputDebugStringA(g_sNoDDCreate_D1g); return; }
    *dx = 0x100;
    if (dd->QueryInterface(g_IID_DDraw2_D1g, (void **)&dd2) < 0) {
        dd->Release(); FreeLibrary(hDD); OutputDebugStringA(g_sNoDDraw2_D1g); return;
    }
    dd2->Release();
    *dx = 0x200;
    hDI = LoadLibraryA(g_sDinput2_D1g);
    if (hDI == 0) { OutputDebugStringA(g_sNoDinput2_D1g); dd->Release(); FreeLibrary(hDD); return; }
    pDI = GetProcAddress(hDI, g_sDICreate2_D1g);
    FreeLibrary(hDI);
    if (pDI == 0) { FreeLibrary(hDD); dd->Release(); OutputDebugStringA(g_sNoDICreate2_D1g); return; }
    *dx = 0x300;
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.dwFlags = 1;
    desc.caps = 0x200;
    if (dd->SetCooperativeLevel(0, 8) < 0) {
        dd->Release(); FreeLibrary(hDD); *dx = 0; OutputDebugStringA(g_sNoCoop_D1g); return;
    }
    if (dd->CreateSurface(&desc, &surf, 0) < 0) {
        dd->Release(); FreeLibrary(hDD); *dx = 0; OutputDebugStringA(g_sNoSurf_D1g); return;
    }
    long hr = surf->QueryInterface(g_IID_Surf3_D1g, (void **)&surf3);
    if (hr < 0) { dd->Release(); } else { *dx = 0x500; surf->Release(); dd->Release(); }
    FreeLibrary(hDD);
}
// 4AA290 SpiderDebug_ShowScreen: Clears and shows the monochrome debug screen and prints the captions of the spider values. Unused.
void __fastcall SpiderDebug_ShowScreen()
{
    g_con_D1g.Open();
    g_con_D1g.Clear();
    g_con_D1g.GotoXY(0, 0);
#define P(i) MonoConsole_Printf(&g_con_D1g, g_spider_D1g[i]);
    P(0) P(1) P(2) P(3) P(4) P(5) P(6) P(7) P(8) P(9) P(10) P(11) P(12) P(13) P(14) P(15) P(16) P(17) P(18) P(19) P(20) P(21) P(22)
}
// 4AA460 SpiderDebug_HideScreen: Shows and then hides the monochrome debug screen. Unused.
void SpiderDebug_HideScreen() { g_con_D1g.Clear(); g_con_D1g.hide(); }
// 4AA970 ProfilerTable::Clear: Sets 100 time sums and counts to 0. Unused.
void Stat_D1g::Clear_4AA970() { for (int i = 0; i < 100; i++) { b[i] = 0; a[i] = 0; } }
// 4AAC20 PhysicsManager::SortBodies: Sorts both axis lists of the collision bodies from both ends until nothing changes. Unused.
void Cls_4AAC20_D1g::SortBodies() { sub->Sort_56D680(); }
// 4AADD0 not named: Takes two arguments and returns 0. Unused.
char Cls_4AAC20_D1g::f4aadd0_D1g(int, int) { return 0; }
// 4AC590 not named: Only calls the humanoid OnDeath. Unused copy.
void Gob_4AC590_D1g::f4ac590_D1g() { OnDeath_4B7D80(); }
