#include "render/directx6/DirectX6Rasterizer_74FA70.h"
#include "render/directx6/DirectX6Rasterizer_5907C0.h"

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
struct Imh_N { char _0[0xa]; unsigned char ba; char _b[0x14 - 0xb]; int w, h; char _1c[0x2e - 0x1c]; unsigned char b2e; };
struct TexMgr_41D0C0 { char *GetHeader(int); void *GetMemoryMipLevels(int, int, int); void *LoadMipLevels(int, int, int); };
struct SDi_594140 : SDl_N { SDi_594140() { memset(this, 0, sizeof(*this)); size = sizeof(*this); } };
#if U9_VER < 119
// GetMipLevelRange was not virtual before 1.19 and was inlined here
struct Img_594140 { char _0[8]; unsigned char b8; char _9[0xb]; int w14; int h18; };
#if U9_VER < 107
// 1.05: GetSkippedMipLevels, and all levels below it even if mip maps are off
inline int SkippedLevels_594140(char *self, Img_594140 *p) {
    if (self[0x5c] && p->h18 > 32 && p->w14 > 32) {
        int t = p->b8;
        int lim = *(int *)(self + 0x60);
        return t < lim ? t : lim;
    }
    return 0;
}
#endif
inline void MipLevelRange_594140(char *self, void *pp, int *o1, int *o2) {
    Img_594140 *p = (Img_594140 *)pp;
#if U9_VER < 107
    *o1 = SkippedLevels_594140(self, p);
    *o2 = p->b8 - *o1;
#else
    if (self[0x5c]) {
#if U9_VER >= 118
        if (p->h18 > 32 && p->w14 > 32) {
            int t = p->b8;
            int lim = *(int *)(self + 0x60);
            if (t >= lim) *o1 = lim; else *o1 = t;
        } else {
            *o1 = 0;
        }
#else                                   // fault of 1.07: the 0 for small textures is overwritten at once
        int h = p->h18;
        const int &hr = h;              // the reference keeps the unused copy of the height in memory, as the program has it
        if (hr <= 32 || p->w14 <= 32) *o1 = 0;
        int t = p->b8;
        int lim = *(int *)(self + 0x60);
        if (t >= lim) *o1 = lim; else *o1 = t;
#endif
        *o2 = p->b8 - *o1;
    } else {
        *o1 = 0;
        *o2 = 0;
    }
#endif
}
#define GetMipLevelRange(p, a, b) MipLevelRange_594140((char *)this, p, a, b)
#endif
// 594140 DirectX6Rasterizer::FillTextureSurface: Copies the pixels of a bitmap frame into all mip levels of a surface.
void DirectX6Rasterizer::FillTextureSurface(int id, int frame, void *surf) {
    if (m_661) return;
    SDi_594140 d;
    long hr = ((IDDL_N *)surf)->GetSurfaceDesc(&d);
    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
    Imh_N *img = (Imh_N *)((TexMgr_41D0C0 *)g_ActiveBitmapFlx_0084F7F4)->GetHeader(id);
    int o1, o2;
    GetMipLevelRange(img, &o1, &o2);
    int w = img->w >> o1;
    int h = img->h >> o1;
    void *data;
    char own;
    if (id >= 8000) {
        data = ((TexMgr_41D0C0 *)g_ActiveBitmapFlx_0084F7F4)->GetMemoryMipLevels(id, frame, o1);
        own = 0;
    } else {
        data = ((TexMgr_41D0C0 *)g_ActiveBitmapFlx_0084F7F4)->LoadMipLevels(id, frame, o1);
        own = 1;
    }
    int pw = w;
    int ph = h;
    if (img->ba) pw = w * 2;
    if (!data) return;
    char *src = (char *)data;
    IDDL_N *s = (IDDL_N *)surf;
    s->AddRef();
    Caps_N caps;
    memset(&caps, 0, sizeof(caps));
    caps.caps = 0x1000;
    if (o2 > 0) caps.caps = 0x401000;
    IDDL_N *next;
    hr = 0;
    while (hr == 0) {
        memset(&d, 0, sizeof(d));
        d.size = sizeof(d);
        hr = s->Lock(0, &d, 0x801, 0);
        if (DX_FAILED(hr)) {
#if U9_VER >= 107        // 1.05 forgets this
            s->Release();
#endif
            break;
        }
        if (img->b2e) {
            memcpy(d.surface, src, d.pitch);
            src += d.pitch;
        } else if (d.pitch == pw) {
            memcpy(d.surface, src, ph * pw);
            src += ph * pw;
        } else {
            char *dst = (char *)d.surface;
            for (int y = ph; y > 0; y--) {
                memcpy(dst, src, pw);
                src += pw;
                dst += d.pitch;
            }
        }
        hr = s->Unlock(0);
        if (DX_FAILED(hr)) {
#if U9_VER >= 107        // 1.05 forgets this
            s->Release();
#endif
            break;
        }
        if (o2 <= 0) {
            s->Release();
            break;
        }
        hr = s->GetAttachedSurface(&caps, &next);
        s->Release();
        pw >>= 1;
        ph >>= 1;
        s = next;
    }
    if (DX_FAILED(hr) && hr != 0x887600ff) DirectX6_ReportError_5917A0(hr);
    if (own) operator delete(data);
}

struct SDi_N : SDs_N { SDi_N() { memset(this, 0, sizeof(*this)); size = sizeof(*this); } };
#if U9_VER >= 107        // 1.05 does not release the two surfaces after an error
#define REPORT_BOTH(hr) if (DX_FAILED(hr)) { a->Release(); d->Release(); DirectX6_ReportError_5917A0(hr); }
#else
#define REPORT_BOTH(hr) if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
#endif
// 5943D0 DirectX6Rasterizer::ConvertSurface: Copies one surface with all mip levels into another; alpha-only sources go through the alpha conversion function, all others through BltFast.
void DirectX6Rasterizer::ConvertSurface(IDDB_N *src, IDDB_N *dst) {
    if (m_661) return;
    SDs_N d0;
    memset(&d0, 0, sizeof(d0));
    d0.size = sizeof(d0);
    long hr = src->GetSurfaceDesc(&d0);
    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
    unsigned pf = *(volatile unsigned *)&d0.pfFlags;
    unsigned char blt = ((unsigned char)~pf >> 1) & 1;
    if (d0.flags & 0x20000) {
        IDDB_N *a = src;
        IDDB_N *d = dst;
        int mips = d0.mips;
        a->AddRef();
        d->AddRef();
        Caps_N caps;
        memset(&caps, 0, sizeof(caps));
        caps.caps = 0x401000;
        for (int i = 0; i < mips; i++) {
#if U9_VER < 107
            SDs_N d1, d2;
#endif
            if (blt) {
                hr = d->BltFast(0, 0, a, 0, 0x10);
                REPORT_BOTH(hr)
            } else {
#if U9_VER >= 107
                SDi_N d1, d2;
#else
                memset(&d1, 0, sizeof(d1));
                d1.size = sizeof(d1);
                memset(&d2, 0, sizeof(d2));
                d2.size = sizeof(d2);
#endif
                hr = a->Lock(0, &d1, 0x11, 0);
                REPORT_BOTH(hr)
                hr = d->Lock(0, &d2, 1, 0);
                REPORT_BOTH(hr)
                m_6f8(d1.surface, d2.surface, d1.w, d1.pitch, d2.pitch, d1.h);
                hr = a->Unlock(0);
                REPORT_BOTH(hr)
                hr = d->Unlock(0);
                REPORT_BOTH(hr)
            }
            if (i >= mips - 1) {
                a->Release();
                d->Release();
                return;
            }
            IDDB_N *ns;
            IDDB_N *nd;
            hr = a->GetAttachedSurface(&caps, &ns);
            REPORT_BOTH(hr)
            a->Release();
            a = ns;
            hr = d->GetAttachedSurface(&caps, &nd);
            REPORT_BOTH(hr)
            d->Release();
            d = nd;
        }
    } else if (blt) {
        hr = dst->BltFast(0, 0, src, 0, 0x10);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
    } else {
        SDi_N d1, d2;
        hr = src->Lock(0, &d1, 0x11, 0);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        hr = dst->Lock(0, &d2, 1, 0);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        m_6f8(d1.surface, d2.surface, d1.pitch, d1.w, d2.pitch, d1.h);
        hr = src->Unlock(0);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        hr = dst->Unlock(0);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
    }
}
