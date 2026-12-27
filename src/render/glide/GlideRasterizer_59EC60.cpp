#include "render/glide/GlideRasterizer_59D840.h"
// 59EC60 DirectX7_MatchZFormatCallback: Callback of EnumZBufferFormats: takes the first pure depth format with the wanted number of bits and stops.
int __stdcall DirectX7_MatchZFormatCallback(Rec32_59EC60 *a, Rec32_59EC60 *b)
{
    if (a->b != 0x400 || a->d != b->d)
        return 1;
    *b = *a;
    return 0;
}
// 59F270 InitGlobal_GlideLibrary: Start-up code: loads glide2x.dll into the global function table and registers its unloading.
void __cdecl InitGlobal_GlideLibrary(void)
{
    g_afc2c0.m_dll = 0;
    g_afc2c0.Load();
    atexit(DestroyGlobal_GlideLibrary);
}
// 59F2A0 DestroyGlobal_GlideLibrary: Exit code: unloads the global Glide function table once.
void __cdecl DestroyGlobal_GlideLibrary(void)
{
    if (!(g_afc384 & 1)) {
        g_afc384 |= 1;
        g_afc2c0.Unload();
    }
}
// 59F4D0 GlideRasterizer::Initialize: Looks for a 3dfx board, starts Glide, sets the display mode, makes fog object and texture cache; returns 0 without a board.
char GlideRasterizer::Initialize(int a, int b, int c)
{
    struct { int v; int w[3]; int v10; char pad[0x80]; } x;
    memset(_pad0, 0, sizeof(_pad0));
    memset(m_2dcfc8, 0, sizeof(m_2dcfc8));
    if (!g_afc2c8(&x) || !x.v)
        return 0;
    g_afc2cc();
    g_afc388 = 1;
    g_afc2d4(0);
    g_afc2c4(&x);
    m_450420 = x.v10;
    SetDisplayMode(a, b, c);
#if U9_VER >= 107
    GlideFog *p = new GlideFog(0);
#else
    GlideFog *p = new GlideFog(0, 0);
#endif
    m_0c = (int)p;
    if (!p)
        return 0;
    Dev3 *d = new Dev3(1);
    m_450560 = d;
    if (!d)
        return 0;
    g_afc37c(m_450428);
    return 1;
}
// 59FAD0 GlideRasterizer::ApplyMaterialState: Sets fog, chroma key, combine, blend and alpha test states for the current material or, with argument 1, for the overbright pass; skips states that are already set.
void GlideRasterizer::ApplyMaterialState(int a)
{
    if (m_450564)
        return;
    if (a) {
        if (m_0c)
            M0C->q9(2);
        if (m_450568 & 1) {
            g_afc2e4(0);
            m_450568 &= ~1;
        }
        if (m_450568 & 0x100) {
            g_afc2f4(7);
            g_afc2f8(0);
            m_450568 &= ~0x100;
        }
        if ((m_450568 & 6) != 4) {
            g_afc2fc(1, 0, 0, 2, 0);
            m_450568 = (m_450568 & ~2) | 4;
        }
        if ((m_450568 & 0x18) != 8) {
            g_afc2f0(1, 0, 0, 2, 0);
            m_450568 = (m_450568 & ~0x10) | 8;
        }
        if ((m_450568 & 0xe0) != 0x20) {
            g_afc2ec(1, 4, 4, 0);
            m_450568 = (m_450568 & ~0xc0) | 0x20;
        }
        return;
    }
    M0C->q9(1);
    if ((EN->f10 & 0x30) == 0x10) {
        g_afc298 = EN->f14;
        for (int i = 0; i < m_450420; i++)
            g_afc310(i, 2, g_afbea0, 0xfe, 0xfe);
        g_afc2e8(EN->f14);
        if ((m_450568 & 1) != 1) {
            g_afc2e4(1);
            m_450568 |= 1;
        }
    } else {
        if (m_450568 & 1) {
            g_afc2e4(0);
            m_450568 &= ~1;
        }
    }
    int r;
    if ((unsigned short)EN->w8 != 0xffff) {
        m_450560->SelectTexture(EN);
        if ((m_450568 & 0x18) != 0x10) {
            g_afc2f0(3, 1, 0, 1, 0);
            m_450568 = (m_450568 & ~8) | 0x10;
        }
        if (EN->f10 & 0x20)
            r = Glide_GetTextureFormat16((EN->f10 >> 2) & 3);
        else
            r = Glide_GetTextureFormat8((EN->f10 >> 2) & 3);
    } else {
        if ((m_450568 & 0x18) != 8) {
            g_afc2f0(1, 0, 0, 2, 0);
            m_450568 = (m_450568 & ~0x10) | 8;
        }
    }
    if (r != 2 && EN->w8 != -1) {
        if ((m_450568 & 6) != 6) {
            g_afc2fc(3, 1, 0, 1, 0);
            m_450568 |= 6;
        }
    } else {
        if ((m_450568 & 6) != 4) {
            g_afc2fc(1, 0, 0, 2, 0);
            m_450568 = (m_450568 & ~2) | 4;
        }
    }
    unsigned f = EN->f10;
    if (f & 0x400) {
        if ((m_450568 & 0xe0) != 0x40) {
            g_afc2ec(1, 4, 4, 0);
            m_450568 = (m_450568 & ~0xa0) | 0x40;
        }
        if (m_450568 & 0x100) {
            g_afc2f4(7);
            g_afc2f8(0);
            m_450568 &= ~0x100;
        }
    } else if ((f & 0x20) && (f & 4)) {
        if (!(m_450568 & 0x100)) {
            g_afc2f4(4);
            g_afc2f8(0);
            m_450568 |= 0x100;
        }
        if ((m_450568 & 0xe0) != 0x80) {
            g_afc2ec(1, 5, 4, 0);
            m_450568 = (m_450568 & ~0x60) | 0x80;
        }
    } else {
        if ((m_450568 & 0xe0) != 0x60) {
            g_afc2ec(1, 5, 4, 0);
            m_450568 = (m_450568 & ~0x80) | 0x60;
        }
        if (m_450568 & 0x100) {
            g_afc2f4(7);
            g_afc2f8(0);
            m_450568 &= ~0x100;
        }
    }
}
// 59FF80 GlideRasterizer::DrawTriangleFan: Draws a convex polygon at once from finished vertices.
void GlideRasterizer::vf088(int a, int b) { g_afc364(a, b); }
// 5A0050 GlideRasterizer::DisableDepthBuffer: Turns depth buffering off.
void GlideRasterizer::DisableDepthBuffer() { if (!m_450564) g_afc340(0); }
void *__cdecl FUN_007108f0(unsigned int);
#if U9_VER < 118
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
#endif
#if U9_VER < 118   // symbol-number padding: 256 names, they only decide the order of operands and registers
#define P4_(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3;
#define P16_(a) P4_(a##0) P4_(a##1) P4_(a##2) P4_(a##3)
#define P64_(a) P16_(a##0) P16_(a##1) P16_(a##2) P16_(a##3)
P64_(zv107_0) P64_(zv107_1) P64_(zv107_2) P64_(zv107_3)
#undef P64_
#undef P16_
#undef P4_
#endif
// 5A0390 GlideRasterizer::CaptureScreen: Copies the back or front buffer into a newly allocated 16-bit game bitmap record and returns it.
void *GlideRasterizer::CaptureScreen(char flag)
{
    if (m_450564)
        return 0;
    unsigned w, h;
    ((K55EC00 *)m_10)->GetScreenSize((int *)&w, (int *)&h);
    int sw = 0, sh = 0;
    while ((1u << sw) < w) sw++;
    while ((1u << sh) < h) sh++;
#if U9_VER >= 118
    int cells = w << 1; cells *= h;
#else
    int line = w << 1;
    int cells = line * h;
#endif
    int *p = (int *)FUN_007108f0(cells + h * 4 + 0x2c);
    if (p) {
        ((short *)p)[0] = (short)w;
        ((short *)p)[2] = (short)h;
        p[2] = 1;
        p[3] = (((sh & 0xf) << 4) | (sw & 0xf)) << 12;
        p[4] = 0x18;
        p[5] = cells + 0x14;
        p[7] = w;
        p[8] = h;
        p[9] = 0;
        p[10] = 0;
        p[6] = 0x60000400;
        int *t = p + 11;
        int off = h * 4 + 0x14;
        for (unsigned i = 0; i < (unsigned)h; i++) {
            *t++ = off;
            off += w * 2;
        }
#if U9_VER >= 118
        if (flag)
            g_afc354(1, 0, 0, w, h, w * 2, (int)t);
        else
            g_afc354(0, 0, 0, w, h, w * 2, (int)t);
#else
        // 1.07 locks the buffer and copies the lines itself; if the lock fails the picture stays unset.
        char *to = (char *)t;
        LfbInfo_5A0390 info;
        info.size = sizeof(info);
        int ok;
        if (flag)
            ok = g_grLfbLock_5A0390(0, 1, 0xff, 0, 0, &info);
        else
            ok = g_grLfbLock_5A0390(0, 0, 0xff, 0, 0, &info);
        if (ok == 1) {
            char *from = info.ptr;
            for (unsigned i = 0; i < h; i++) {
                memcpy(to, from, line);
                from += info.stride;
                to += line;
            }
            if (flag)
                g_grLfbUnlock_5A0390(0, 1);
            else
                g_grLfbUnlock_5A0390(0, 0);
        }
#endif
    }
    return p;
}
