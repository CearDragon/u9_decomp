#include "ver.h"
// vc5flags: /Ob2
/* Area_590D70: fun_00593290, fun_00593a30, fun_00595270 (A17i_sonnet) */
#include "render/directx6/DirectX6Rasterizer_590D70.h"
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
Con_595270 g_con_595270;                // start-up code 595270, exit code 595290
// 593290 DirectX6_FindDeviceByNameCallback: Callback of DirectDrawEnumerateEx: stops at the device whose name matches the chosen one and stores its GUID.
int __stdcall DirectX6_FindDeviceByNameCallback(Rect4_593290 *r, unsigned a, const char *b, Owner_593290 *o, int unused)
{
    char buf[128];
    sprintf(buf, s_fmt_593290, a, b);
    if (f711c10_593290(o->name, b) && f711c10_593290(o->name, buf))
        return 1;
    if (r) { o->r = *r; return 0; }
    { Rect4_593290 *p = &o->r; memset(p, 0, 16); }
    return 0;
}
#if U9_VER < 119
struct Img_593A30 { char _0[8]; unsigned char b8; char _9[0xb]; int w14; int h18; };
inline int Class_590D70::GetSkippedMipLevels(BRec_590D70 * r) {
    Img_593A30 *p = (Img_593A30 *)r;
    if (*((char *)this + 0x5c) && p->h18 > 32 && p->w14 > 32) {
        int t = p->b8;
        int lim = *(int *)((char *)this + 0x60);
        return t < lim ? t : lim;
    }
    return 0;
}
#endif
// 593A30 DirectX6Rasterizer::ReloadTexture: Loads the pixels of a bitmap frame again into an existing surface; returns the surface.
BObj_590D70 *Class_590D70::ReloadTexture(BObj_590D70 *o, unsigned id, int a)
{
    if (*((char *)this + 0x3fc661 - DX6_BASE)) return 0;
    BRec_590D70 *r = g_ActiveBitmapFlx_0084F7F4->GetHeader(id);
    int idx;
    if (r->b1 == 0) idx = 0;
    else idx = (r->b1 != 1) + 1;
    int sel, other;
    if ((int)id < 8000 && r->b2e)
        sel = ((int *)((char *)this + 0x3fc8f4 - STAGE1_BASE))[idx];
    else if (r->b0a)
        sel = ((int *)((char *)this + 0x3fc8e8 - STAGE1_BASE))[idx];
    else
        sel = ((int *)((char *)this + 0x3fc8dc - STAGE1_BASE))[idx];
    if ((int)id < 8000 && r->b2e)
        other = ((int *)((char *)this + 0x3fc90c - STAGE1_BASE))[idx];
    else
        other = ((int *)((char *)this + 0x3fc900 - STAGE1_BASE))[idx];
#if U9_VER >= 107        // 1.05 has no case for pictures with an alpha channel alone
    if (sel == 2) {
        BObj_590D70 *t = g_ActiveBitmapFlx_0084F7F4->LoadMipLevels(id, a, GetSkippedMipLevels(r));
        if (!t) return 0;
        CopyAlphaToSurface(t, o);
        delete t;
        return o;
    }
#endif
    if (sel == other) {
        FillTextureSurface(id, a, o);
        return o;
    }
#if U9_VER >= 105
    BObj_590D70 *p = CreateTextureSurface(id, a, (char *)this + 0x3fc6fc - STAGE1_BASE + sel * 32, 1);
#else
    BObj_590D70 *p = CreateTextureSurface(id, a, (char *)this + 0x3fc6fc - STAGE1_BASE + sel * 32);
#endif
    if (!p) return 0;
    FillTextureSurface(id, a, p);
    ConvertSurface(p, o);
    ((DelFn_590D70)(*(int **)p)[2])(p);
    return o;
}
