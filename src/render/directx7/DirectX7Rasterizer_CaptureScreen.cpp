#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZM(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZX(a) ZM(a##0) ZM(a##1) ZM(a##2) ZM(a##3) ZM(a##4) ZM(a##5) ZM(a##6) ZM(a##7) ZM(a##8) ZM(a##9)
ZX(z0_)
ZX(z1_)
ZX(z2_)
ZX(z3_)
ZX(z4_)
ZX(z5_)
ZM(z6_)
ZM(z7_)
ZM(z8_)
ZM(z9_)
ZC(z10_)
ZC(z11_)
ZC(z12_)
ZC(z13_)
ZC(z14_)
ZC(z15_)
ZC(z16_)
ZC(z17_)
ZC(z18_)
#include "render/directx7/DirectX7Rasterizer_59BA30.h"
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memset, memcpy)
struct EvGlob;
extern EvGlob *g_Ev850228;
void __cdecl Game_ShowError(EvGlob *, int, int, const char *, ...);
extern "C" char s_lockfail_59B7EC[];
struct Hb_X1a { unsigned z : 12; unsigned lw : 4; unsigned lh : 4; unsigned r : 12; };
struct Im_X1a { short w; short _2; short h; short _6; int f8, fc, f10, f14, f18, w1c, h20, f24, f28; unsigned short px[1]; };
// 59BA30 DirectX7Rasterizer::CaptureScreen: Copies the back or front buffer into a newly allocated 16-bit (565) game bitmap record and returns it.
unsigned DirectX7Rasterizer::CaptureScreen(char back)
{
    Desc_X1a d;
    int lh, lw, h2, w2;
    int gs, gn, y, x, rm, gm, bm, rs, rn, bs, bn, cnt, sr, sg, sb;
    unsigned short *o;
    if (busy) return 0;
    w2 = w;
    h2 = h;
    lw = 0; lh = 0;
    while ((1 << lw) < w2) lw++;
    while ((1 << lh) < h2) lh++;
    int sz = w2 << 1; sz *= h2;
    int *p = (int *)operator new(sz + 0x2c + h2 * 4);
    if (p) {
    ((short *)p)[0] = (short)w2;
    ((short *)p)[2] = (short)h2;
    p[2] = 1;
    p[3] = (((lh & 0xf) << 4) | (lw & 0xf)) << 12;
    p[4] = 0x18;
    p[5] = sz + h2 * 4 + 0x14;
    int *z = p + 6; z[1] = w2; z[2] = h2; z[3] = 0; z[4] = 0; z[0] = 0x60000400;
    o = (unsigned short *)(p + 11);
    int off = 0x14; off += h2 * 4;
    for (int k = 0; k < h2; k++) { *(int *)o = off; o += 2; off += w2 * 2; }
    d.size = 0x7c;
    if (back) {
        int hr = surf2->vt->Lock(surf2, 0, &d, 0x11, 0);
        if (hr < 0) { operator delete(p); ReportError(hr); return 0; }
    } else {
        int hr = surf->vt->Lock(surf, 0, &d, 0x11, 0);
        if (hr < 0) { operator delete(p); Game_ShowError(g_Ev850228, 0x10, 0, s_lockfail_59B7EC); ReportError(hr); return 0; }
    }
    rm = d.rm; gm = d.gm; bm = d.bm;
    rs = 0; rn = 0;
    if (!(rm & 1)) { do { rs++; } while (!((rm >> rs) & 1)); }
    while ((rm >> (rs + rn)) & 1) rn++;
    gs = 0; gn = 0;
    if (!(gm & 1)) { do { gs++; } while (!((gm >> gs) & 1)); }
    while ((gm >> (gs + gn)) & 1) gn++;
    bs = 0; bn = 0;
    if (!(bm & 1)) { do { bs++; } while (!((bm >> bs) & 1)); }
    while ((bm >> (bs + bn)) & 1) bn++;
    switch (d.bpp) {
    case 32: {
        unsigned *src = d.surf;
        cnt = d.pitch >> 2;
        for (y = 0; y < h; y++)
            for (x = 0; x < cnt; x++) {
                if (x < w) {
                    *o = (unsigned short)(((*src & rm) >> (rs + 3)) << 11);
                    *o = (unsigned short)(((*src & gm) >> (gs + 2)) << 5) | *o;
                    *o = (unsigned short)((*src & bm) >> (bs + 3)) | *o;
                    o++;
                }
                src++;
            }
        break;
    }
    case 24: {
        unsigned char *src = (unsigned char *)d.surf;
        cnt = d.pitch / 3;
        for (y = 0; y < h; y++)
            for (x = 0; x < cnt; x++) {
                if (x < w) {
                    *o = (unsigned short)((*src++ & 0xf8) << 8);
                    *o |= (unsigned short)((*src++ & 0xfc) << 3);
                    *o |= (unsigned short)(*src++ >> 3);
                    o++;
                } else {
                    src += 3;
                }
            }
        break;
    }
    case 16: {
        unsigned short *src = (unsigned short *)d.surf;
        cnt = d.pitch >> 1;
        sr = 16 - rs - rn; sg = 11 - gs - gn; sb = 5 - bs - bn;
        for (y = 0; y < h; y++)
            for (x = 0; x < cnt; x++) {
                if (x < w) {
                    unsigned short v = *src;
                    *o = (unsigned short)((((rm & v) << sr) & 0xf800) | (((gm & v) << sg) & 0x7e0) | (((bm & v) << sb) & 0x1f));
                    o++;
                }
                src++;
            }
        break;
    }
    }
    if (back) surf2->vt->Unlock(surf2, 0);
    else surf->vt->Unlock(surf, 0);
    }
    return (unsigned)p;
}
