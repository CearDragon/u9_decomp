#include "ver.h"
#include "render/directx7/DirectX7Rasterizer_74FBB8.h"

extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct Desc_59E630 { int dwSize, dwFlags, dwHeight, dwWidth, lPitch, f14, dwMipCount, f1c, f20; void *lpSurface; char rest[0x7c - 0x28]; };
struct Caps_59E630 { int c1, c2, c3, c4; };
struct BObj_59D6F0 {
    virtual int __stdcall q0() = 0;
    virtual int __stdcall AddRef() = 0;
    virtual int __stdcall Release() = 0;
    virtual int __stdcall q3() = 0; virtual int __stdcall q4() = 0; virtual int __stdcall q5() = 0;
    virtual int __stdcall q6() = 0; virtual int __stdcall q7() = 0; virtual int __stdcall q8() = 0;
    virtual int __stdcall q9() = 0; virtual int __stdcall q10() = 0; virtual int __stdcall q11() = 0;
    virtual int __stdcall GetAttached(Caps_59E630 *, BObj_59D6F0 **) = 0;
    virtual int __stdcall q13() = 0; virtual int __stdcall q14() = 0; virtual int __stdcall q15() = 0;
    virtual int __stdcall q16() = 0; virtual int __stdcall q17() = 0; virtual int __stdcall q18() = 0;
    virtual int __stdcall q19() = 0; virtual int __stdcall q20() = 0; virtual int __stdcall q21() = 0;
    virtual int __stdcall GetDesc(Desc_59E630 *) = 0;
    virtual int __stdcall q23() = 0; virtual int __stdcall q24() = 0;
    virtual int __stdcall Lock(void *, Desc_59E630 *, int, void *) = 0;
    virtual int __stdcall q26() = 0; virtual int __stdcall q27() = 0; virtual int __stdcall q28() = 0;
    virtual int __stdcall q29() = 0; virtual int __stdcall q30() = 0; virtual int __stdcall q31() = 0;
    virtual int __stdcall Unlock(void *) = 0;
};
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
struct Rec_59DE30 { char _0[0xa]; char b0a; char _b[9]; int w14, h18; char _1c[0x12]; char b2e; };
struct BMgr_59DE30 { Rec_59DE30 *GetHeader(int); void *GetMemoryMipLevels(int, int, int); void *LoadMipLevels(int, int, int); };
#define MGR ((BMgr_59DE30 *)g_ActiveBitmapFlx_0084F7F4)
extern "C" char s_getsrc_59DE30[], s_lockmip_59DE30[];
class Dev_59BFE0 : public DirectX7Rasterizer {
public:
    void FillTextureSurface_59DE30(int, int, BObj_59D6F0 *);
};
#if U9_VER < 119
// GetMipLevelRange was not virtual before 1.19 and was inlined here
struct Img_59DE30 { char _0[8]; unsigned char b8; char _9[0xb]; int w14; int h18; };
inline void MipLevelRange_59DE30(char *self, void *pp, int *o1, int *o2) {
    Img_59DE30 *p = (Img_59DE30 *)pp;
    if (self[0x5c]) {
        if (p->h18 > 32 && p->w14 > 32) {
            int t = p->b8;
            int lim = *(int *)(self + 0x60);
            if (t >= lim) *o1 = lim; else *o1 = t;
        } else {
            *o1 = 0;
        }
        *o2 = p->b8 - *o1;
    } else {
        *o1 = 0;
        *o2 = 0;
    }
}
#define GetMipLevelRange(p, a, b) MipLevelRange_59DE30((char *)this, p, a, b)
#endif
// 59DE30 DirectX7Rasterizer::FillTextureSurface: Copies the pixels of a bitmap frame into all mip levels of a surface.
void Dev_59BFE0::FillTextureSurface_59DE30(int id, int a2, BObj_59D6F0 *surf) {
    if (!m_509) {
        Desc_59E630 d;
        memset(&d, 0, sizeof(d));
        d.dwSize = 0x7c;
        int hr = surf->GetDesc(&d);
        if (hr < 0) {
            Game_ShowError(g_Ev850228, 0x10, 0, s_getsrc_59DE30);
            ReportError(hr);
        }
        Rec_59DE30 *rec = MGR->GetHeader(id);
        int shift, count;
        GetMipLevelRange(rec, &shift, &count);
        int w = rec->w14 >> shift;
        int h = rec->h18 >> shift;
        char *buf;
        char owned;
        if (id >= 0x1f40) {
            buf = (char *)MGR->GetMemoryMipLevels(id, a2, shift);
            owned = 0;
        } else {
            buf = (char *)MGR->LoadMipLevels(id, a2, shift);
            owned = 1;
        }
        int pitch = w; int rows = h; if (rec->b0a) pitch = w * 2;
        if (buf) {
            char *p = buf;
            BObj_59D6F0 *cur = surf;
            cur->AddRef();
            BObj_59D6F0 *next;
            Caps_59E630 caps;
            memset(&caps, 0, sizeof(caps));
            caps.c1 = 0x1000;
            if (count > 0) caps.c1 = 0x401000;
hr = 0; while (hr == 0) {
                memset(&d, 0, sizeof(d));
                d.dwSize = 0x7c;
                hr = cur->Lock(0, &d, 0x801, 0);
                if (hr < 0) {
                    cur->Release();
                    break;
                }
                if (rec->b2e) {
                    memcpy(d.lpSurface, p, d.lPitch);
                    p += d.lPitch;
                } else if (d.lPitch == pitch) {
                    int n = rows * pitch;
                    memcpy(d.lpSurface, p, n);
                    p += n;
                } else {
                    char *dst = (char *)d.lpSurface;
                    for (int i = 0; i < rows; i++) {
                        memcpy(dst, p, pitch);
                        p += pitch;
                        dst += d.lPitch;
                    }
                }
                hr = cur->Unlock(0);
                if (hr < 0) {
                    cur->Release();
                    break;
                }
                if (count <= 0) {
                    cur->Release();
                    break;
                }
                hr = cur->GetAttached(&caps, &next);
                cur->Release();
                cur = next;
                pitch >>= 1;
                rows >>= 1;
}
            if (hr < 0 && hr != 0x887600ff) {
                Game_ShowError(g_Ev850228, 0x10, 0, s_lockmip_59DE30);
                DirectX7Rasterizer::ReportError(hr);
            }
            if (owned) delete buf;
        }
    }
}

#ifndef AREA_59E100_H
#define AREA_59E100_H
#include "render/directx7/DirectX7Rasterizer_74FBB8.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct PF_O1e { unsigned size, flags, fourcc, bpp, r, g, b, a; };
struct SD_O1e { unsigned size, flags; int h, w, pitch, bbc, mips; int _1c, _20; void *surface; int _28[8]; PF_O1e pf; int caps[4]; int stage; };   // 0x7c
struct SDi_O1e : SD_O1e { SDi_O1e() { memset(this, 0, sizeof(*this)); size = sizeof(*this); } };
struct SDn_O1e : SD_O1e { void Init() { memset(this, 0, sizeof(*this)); size = sizeof(*this); } };
struct Caps_O1e { unsigned caps, caps2, caps3, caps4; };
struct Surf_O1e {
    virtual int __stdcall q0() = 0; virtual int __stdcall AddRef() = 0; virtual int __stdcall Release() = 0;
    virtual int __stdcall q3() = 0; virtual int __stdcall q4() = 0; virtual int __stdcall q5() = 0; virtual int __stdcall q6() = 0;
    virtual int __stdcall BltFast(int, int, Surf_O1e *, void *, int) = 0;            // +0x1c
    virtual int __stdcall q8() = 0; virtual int __stdcall q9() = 0; virtual int __stdcall q10() = 0; virtual int __stdcall q11() = 0;
    virtual int __stdcall GetAttachedSurface(Caps_O1e *, Surf_O1e **) = 0;           // +0x30
    virtual int __stdcall q13() = 0; virtual int __stdcall q14() = 0; virtual int __stdcall q15() = 0; virtual int __stdcall q16() = 0;
    virtual int __stdcall q17() = 0; virtual int __stdcall q18() = 0; virtual int __stdcall q19() = 0; virtual int __stdcall q20() = 0;
    virtual int __stdcall q21() = 0;
    virtual int __stdcall GetSurfaceDesc(SD_O1e *) = 0;                              // +0x58
    virtual int __stdcall q23() = 0; virtual int __stdcall q24() = 0;
    virtual int __stdcall Lock(void *, SD_O1e *, int, int) = 0;                      // +0x64
    virtual int __stdcall q26() = 0; virtual int __stdcall q27() = 0; virtual int __stdcall q28() = 0; virtual int __stdcall q29() = 0;
    virtual int __stdcall q30() = 0; virtual int __stdcall q31() = 0;
    virtual int __stdcall Unlock(void *) = 0;                                        // +0x80
};
extern "C" char s_getdesc_59E100[], s_blt_59E100[], s_lsm_59E100[], s_ldm_59E100[], s_usm_59E100[], s_udm_59E100[], s_gas_59E100[], s_gad_59E100[],
    s_blt1_59E100[], s_ls_59E100[], s_ld_59E100[], s_us_59E100[], s_ud_59E100[];
class K_59E100 : public DirectX7Rasterizer {
public:
    char _k0[0x3fc574 - 0x3fc528];
    void (__fastcall *m_574)(void *, void *, int, int, int, int);
    void fail(int hr, const char *m);
    void ConvertSurface(Surf_O1e *src, Surf_O1e *dst);
};
#endif
inline void K_59E100::fail(int hr, const char *m) { Game_ShowError(g_Ev850228, 0x10, 0, m); ReportError(hr); }
// 59E100 DirectX7Rasterizer::ConvertSurface: Copies one surface with all mip levels into another; alpha-only sources go through the alpha conversion function, all others through BltFast.
void K_59E100::ConvertSurface(Surf_O1e *src, Surf_O1e *dst) {
    if (m_509) return;
    SD_O1e d0;
    SDn_O1e d1, d2;
    memset(&d0, 0, sizeof(d0));
    d0.size = sizeof(d0);
    int hr = src->GetSurfaceDesc(&d0);
    if (hr < 0) fail(hr, s_getdesc_59E100);
    unsigned pf = *(volatile unsigned *)&d0.pf.flags;
    unsigned char blt = ((unsigned char)~pf >> 1) & 1;
    if (d0.flags & 0x20000) {
        Surf_O1e *a = src;
        Surf_O1e *d = dst;
        int mips = d0.mips;
        a->AddRef();
        d->AddRef();
        Caps_O1e caps;
        memset(&caps, 0, sizeof(caps));
        caps.caps = 0x401000;
        for (int i = 0; i < mips; i++) {
            if (blt) {
                hr = d->BltFast(0, 0, a, 0, 0x10);
                if (hr < 0) {
                    a->Release();
                    d->Release();
                    fail(hr, s_blt_59E100);
                }
            } else {
                d1.Init(); d2.Init();
                
                
                
                hr = a->Lock(0, &d1, 0x11, 0);
                if (hr < 0) {
                    a->Release();
                    d->Release();
                    fail(hr, s_lsm_59E100);
                }
                hr = d->Lock(0, &d2, 1, 0);
                if (hr < 0) {
                    a->Release();
                    d->Release();
                    fail(hr, s_ldm_59E100);
                }
                m_574(d1.surface, d2.surface, d1.w, d1.pitch, d2.pitch, d1.h);
                hr = a->Unlock(0);
                if (hr < 0) {
                    a->Release();
                    d->Release();
                    fail(hr, s_usm_59E100);
                }
                hr = d->Unlock(0);
                if (hr < 0) {
                    a->Release();
                    d->Release();
                    fail(hr, s_udm_59E100);
                }
            }
            if (i >= mips - 1) {
                a->Release();
                d->Release();
                return;
            }
            Surf_O1e *ns;
            Surf_O1e *nd;
            hr = a->GetAttachedSurface(&caps, &ns);
            if (hr < 0) {
                a->Release();
                d->Release();
                fail(hr, s_gas_59E100);
            }
            a->Release();
            a = ns;
            hr = d->GetAttachedSurface(&caps, &nd);
            if (hr < 0) {
                a->Release();
                d->Release();
                fail(hr, s_gad_59E100);
            }
            d->Release();
            d = nd;
        }
    } else if (blt) {
        hr = dst->BltFast(0, 0, src, 0, 0x10);
        if (hr < 0) { fail(hr, s_blt1_59E100); return; }
    } else {
        d1.Init(); d2.Init();
        
        
        
        hr = src->Lock(0, &d1, 0x11, 0);
        if (hr < 0) fail(hr, s_ls_59E100);
        hr = dst->Lock(0, &d2, 1, 0);
        if (hr < 0) fail(hr, s_ld_59E100);
        m_574(d1.surface, d2.surface, d1.pitch, d1.w, d2.pitch, d1.h);
        hr = src->Unlock(0);
        if (hr < 0) fail(hr, s_us_59E100);
        hr = dst->Unlock(0);
        if (hr < 0) fail(hr, s_ud_59E100);
    }
}

#undef GetMipLevelRange
/* fun_0059e920 (promote_one) */
void zpad_59E920() {}
// 59E920 DirectX7Rasterizer::GetMipLevelRange: Gives the number of left-out large mip levels and the number of levels that remain below the first.
void DirectX7Rasterizer::GetMipLevelRange(void *pp, int *o1, int *o2) {
    Img *p = (Img *)pp;
    if (F5C) {
        if (p->h18 > 32 && p->w14 > 32) {
            int v = p->b8;
            int lim = F60;
            if (v >= lim) *o1 = lim; else *o1 = v;
        } else {
            *o1 = 0;
        }
        *o2 = p->b8 - *o1;
    } else {
        *o1 = 0;
        *o2 = 0;
    }
}

struct Dev_59EEB0 { char _0[0xc]; int m_c, m_10, m_14, m_18; };
struct Con_59EEB0 {
    int f0;
    void GotoXY(int x, int y);   // 0x4E5B90
};
int con_printf(Con_59EEB0 *con, const char *fmt, ...);   // 0x4E5C40
struct Stats_59EEB0 {
#if U9_VER >= 119
    char _0[0x49ce8];
#else
    char _0[0x49d34];
#endif
    int m_49ce8;
    int m_49cec;
    int m_49cf0;
    int m_49cf4;
    int m_49cf8;
    int m_49cfc;
    int m_49d00;
    int m_49d04;
    int m_49d08;
    int m_49d0c;
    int m_49d10;
    int m_49d14;
    int m_49d18;
    int m_49d1c;
    int m_49d20;
    int m_49d24;
    int m_49d28;
    int m_49d2c;
    char _49d30[0x3fc3a8 - 0x49d30 + (U9_VER >= 119 ? 0 : 0x49ce8 - 0x49d34)];
    Dev_59EEB0 * m_3fc3a8;
    void UpdateDebugScreen();
};
extern char s_79C7E8[5];
extern char s_79C7F0[6];
extern char s_79C7F8[5];
extern char s_79C800[5];
extern char s_79C808[5];
extern char s_79C810[5];
extern char s_79C818[5];
extern char s_79C820[5];
extern char s_79C828[5];
extern char s_79C830[5];
extern char s_79C838[5];
extern char s_79C840[5];
extern char s_79C848[5];
extern char s_79C850[5];
extern char s_79C858[5];
extern char s_79C860[5];
extern char s_79C868[5];
extern char s_79C870[5];
extern char s_79C878[5];
extern char s_79C880[5];
extern char s_79C888[5];
extern char s_79C890[5];
extern Con_59EEB0 g_con_AF5118;
// statistics screen; the counters start again from zero
// 59EEB0 DirectX7Rasterizer::UpdateDebugScreen: Unused. Writes the counters into the statistics page and resets them.
void Stats_59EEB0::UpdateDebugScreen()
{
    g_con_AF5118.GotoXY(24, 4);
    con_printf(&g_con_AF5118, s_79C7E8, m_49ce8);
    g_con_AF5118.GotoXY(37, 4);
    con_printf(&g_con_AF5118, s_79C7F0, m_49cec);
    g_con_AF5118.GotoXY(71, 4);
    con_printf(&g_con_AF5118, s_79C7F8, m_49d08);
    g_con_AF5118.GotoXY(24, 5);
    con_printf(&g_con_AF5118, s_79C800, m_49cf0);
    g_con_AF5118.GotoXY(37, 5);
    con_printf(&g_con_AF5118, s_79C808, m_49cf4);
    g_con_AF5118.GotoXY(71, 5);
    con_printf(&g_con_AF5118, s_79C810, m_49d0c);
    g_con_AF5118.GotoXY(24, 6);
    con_printf(&g_con_AF5118, s_79C818, m_49cf8);
    g_con_AF5118.GotoXY(37, 6);
    con_printf(&g_con_AF5118, s_79C820, m_49cfc);
    g_con_AF5118.GotoXY(51, 6);
    con_printf(&g_con_AF5118, s_79C828, m_49d00);
    g_con_AF5118.GotoXY(71, 6);
    con_printf(&g_con_AF5118, s_79C830, m_49d10);
    g_con_AF5118.GotoXY(37, 7);
    con_printf(&g_con_AF5118, s_79C838, m_49d04);
    g_con_AF5118.GotoXY(71, 7);
    con_printf(&g_con_AF5118, s_79C840, m_49d14);
    g_con_AF5118.GotoXY(71, 8);
    con_printf(&g_con_AF5118, s_79C848, m_49d18);
    g_con_AF5118.GotoXY(27, 10);
    con_printf(&g_con_AF5118, s_79C850, m_49d20);
    g_con_AF5118.GotoXY(70, 10);
    con_printf(&g_con_AF5118, s_79C858, m_49d1c);
    g_con_AF5118.GotoXY(36, 15);
    con_printf(&g_con_AF5118, s_79C860, m_3fc3a8->m_14);
    g_con_AF5118.GotoXY(36, 16);
    con_printf(&g_con_AF5118, s_79C868, m_3fc3a8->m_18);
    g_con_AF5118.GotoXY(36, 17);
    con_printf(&g_con_AF5118, s_79C870, m_3fc3a8->m_10);
    g_con_AF5118.GotoXY(36, 18);
    con_printf(&g_con_AF5118, s_79C878, m_3fc3a8->m_c);
    g_con_AF5118.GotoXY(30, 20);
    con_printf(&g_con_AF5118, s_79C880, m_49d24);
    g_con_AF5118.GotoXY(30, 21);
    con_printf(&g_con_AF5118, s_79C888, m_49d28);
    g_con_AF5118.GotoXY(30, 23);
    con_printf(&g_con_AF5118, s_79C890, m_49d2c);
    m_49ce8 = 0;
    m_49cec = 0;
    m_49cf0 = 0;
    m_49cf4 = 0;
    m_49cf8 = 0;
    m_49cfc = 0;
    m_49d00 = 0;
    m_49d04 = 0;
    m_49d08 = 0;
    m_49d0c = 0;
    m_49d10 = 0;
    m_49d20 = 0;
}
