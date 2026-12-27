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
#include "render/directx7/DirectX7Rasterizer_59BA30.h"
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memset, memcpy)
struct Desci_X1b : Desc2_X1b { Desci_X1b() { memset(this, 0, sizeof(*this)); size = sizeof(*this); } };
struct Capsi_X1b : Caps_X1b { Capsi_X1b() { memset(this, 0, sizeof(*this)); } };
// 59D840 DirectX7Rasterizer::DecodeTexture: Returns a newly allocated bitmap frame; DXT compressed ones are decompressed by DirectDraw, all others come straight from the bitmap file.
unsigned *DirectX7Rasterizer::DecodeTexture(unsigned id, int a)
{
    int hr = 0;
    if (busy) return 0;
    BRecF_X1b *r = (BRecF_X1b *)g_ActiveBitmapFlx_0084F7F4->GetHeader(id);
    if (!r) return 0;
    if ((int)id >= 8000 || !r->b2e)
        return g_ActiveBitmapFlx_0084F7F4->LoadFrame(id, a);
    DDS2_X1b *s = CreateDecompressedSurface(id, a);
    Desci_X1b d;
    s->vt->GetDesc(s, &d);
    if (r->w != d.width || r->h != d.height) {
        if (s) s->vt->Release(s);
        return 0;
    }
    int w = r->w;
    if (r->b10) w <<= 1;
    int hh = r->h;
    int total = hh * w;
    int mips;
    if (d.flags & 0x20000) {
        mips = d.mips;
        for (int k = 1; k < mips; k++) { hh >>= 1; w >>= 1; total += hh * w; }
    } else mips = 1;
    Out_X1b *p = (Out_X1b *)operator new(total + r->h * 4 + 0x14);
    p->w = r->w; p->h = r->h; p->m3 = r->m1c; p->m4 = r->m20;
    p->hd.a = r->b0;
    p->hd.b = r->b1;
    p->hd.c = r->b10;
    p->hd.d = r->b11;
    p->hd.e = r->s10;
    p->hd.f = r->b12;
    p->hd.g = r->b13;
    p->hd.h = r->b14;
    int stride = p->w;
    if (r->b10) stride <<= 1;
    int rows = p->h;
    int *tab = p->tab;
    int off = rows * 4 + 0x14;
    for (int j = 0; j < rows; j++) { *tab++ = off; off += stride; }
    Capsi_X1b caps;
    caps.a = 0x1000;
    if (mips > 1) caps.a = 0x401000;
    char *dst = (char *)p + p->h * 4 + 0x14;
    DDS2_X1b *cur = s;
    s->vt->AddRef(s);
    for (int i = 0; i < mips; i++) {
        memset(&d, 0, 0x7c);
        d.size = 0x7c;
        hr = cur->vt->Lock(cur, 0, &d, 1, 0);
        if (hr < 0) { cur->vt->Release(cur); break; }
        if (d.pitch == stride) {
            int n = rows * stride;
            memcpy(dst, d.surf, n);
            dst += n;
        } else {
            char *src = (char *)d.surf;
            for (int y = rows; y > 0; y--) {
                memcpy(dst, src, stride);
                dst += stride;
                src += d.pitch;
            }
        }
        hr = cur->vt->Unlock(cur, 0);
        if (hr < 0) { cur->vt->Release(cur); break; }
        if (i >= mips - 1) { cur->vt->Release(cur); break; }
        DDS2_X1b *next;
        hr = cur->vt->GetAttached(cur, &caps, &next);
        cur->vt->Release(cur);
        cur = next;
        stride >>= 1;
        rows >>= 1;
    }
    if (hr < 0 && hr != 0x887600ff) {
        DirectX7Rasterizer::ReportError(hr);
        if (s) s->vt->Release(s);
        operator delete(p);
        return 0;
    }
    if (s) s->vt->Release(s);
    return (unsigned *)p;
}

