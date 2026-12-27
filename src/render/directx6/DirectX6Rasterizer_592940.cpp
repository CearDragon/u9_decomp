#include "ver.h"
#include "render/directx6/DirectX6Rasterizer_74FA70.h"
#include "render/directx6/DirectX6Rasterizer_5907C0.h"

struct Rect4_593290;
struct Owner_593290;
int __stdcall DirectX6_FindDeviceByNameCallback(Rect4_593290 *, unsigned int, const char *, Owner_593290 *, int);
extern "C" long __stdcall DirectDrawEnumerateExA(void *, void *, unsigned long);
extern "C" long __stdcall DirectDrawCreate(void *, void **, void *);
extern "C" __declspec(dllimport) int __stdcall ShowCursor(int);
extern char g_iid_7531A8[];
extern char g_iid_752F98[];
// 592940 DirectX6Rasterizer::CreateDirectDraw: Finds the device by name, creates DirectDraw and Direct3D for it, takes the full screen and sets the display mode; returns 1 on success.
char DirectX6Rasterizer::CreateDirectDraw(const char *name) {
    if (name && *name)
        DirectDrawEnumerateExA(DirectX6_FindDeviceByNameCallback, this, 7);
    long hr = DirectDrawCreate((char *)this + (0x49d38 - STATS_BASE), (void **)&m_3f8, 0);
    if (DX_FAILED(hr)) hr = DirectDrawCreate(0, (void **)&m_3f8, 0);
    if (DX_SUCCEEDED(hr)) {
        while (ShowCursor(0) >= 0) ;
        hr = ((IDD_N *)m_3f8)->SetCooperativeLevel((void *)m_3f4, 0x51);
        if (DX_SUCCEEDED(hr)) {
            hr = ((IDD_N *)m_3f8)->QueryInterface(g_iid_7531A8, (void **)&m_3fc);
            if (DX_SUCCEEDED(hr)) {
                hr = ((IDD_N *)m_3fc)->QueryInterface(g_iid_752F98, (void **)((char *)this + (0x3fc400 - DX6_BASE)));
            }
        }
    }
    if (DX_FAILED(hr)) {
        DirectX6_ReportError_5917A0(hr);
        ReleaseInterfaces();
        return 0;
    }
    SetDisplayMode(m_44, m_48, m_4c);
    return 1;
}

extern "C" char g_guid_752f58[16];
extern "C" char g_guid_752f68_N4f[16];
extern "C" int g_99127c_N4f;
extern void __fastcall TextureConvert_Alpha8To8888(char *, void *, int, int, int, int);
extern void __fastcall TextureConvert_Alpha8To4444(char *, void *, int, int, int, int);
struct ID3D3_N4f {
    virtual long __stdcall q0() = 0; virtual long __stdcall q1() = 0; virtual long __stdcall q2() = 0;
    virtual long __stdcall q3() = 0; virtual long __stdcall q4() = 0; virtual long __stdcall q5() = 0;
    virtual long __stdcall q6() = 0; virtual long __stdcall q7() = 0;
    virtual long __stdcall CreateDevice(const void *, void *, void **, void *) = 0;
};
struct IDev3_N4f {
    virtual long __stdcall q0() = 0; virtual long __stdcall q1() = 0; virtual long __stdcall q2() = 0;
    virtual long __stdcall GetCaps(void *, void *) = 0;
};
struct Caps_N4f { unsigned long size, flags, f8, fc; char _10[0x6c - 0x10]; unsigned long f6c; char _70[0xfc - 0x70]; };
#define M400 (*(ID3D3_N4f **)((char *)this + (0x3fc400 - DX6_BASE)))
#define SURF40C (*(void **)((char *)this + (0x3fc40c - DX6_BASE)))
#define HW (*(Caps_N4f *)((char *)this + (0x3fc418 - DX6_BASE)))
#define HEL (*(Caps_N4f *)((char *)this + (0x3fc514 - DX6_BASE)))
#define PFS ((PF_N *)((char *)this + (0x3fc6fc - STAGE1_BASE)))
#define M900 (*(int *)((char *)this + (0x3fc900 - STAGE1_BASE)))
#define M904 (*(int *)((char *)this + (0x3fc904 - STAGE1_BASE)))
#define M908 (*(int *)((char *)this + (0x3fc908 - STAGE1_BASE)))
#define M90C (*(int *)((char *)this + (0x3fc90c - STAGE1_BASE)))
#define M910 (*(int *)((char *)this + (0x3fc910 - STAGE1_BASE)))
#define M914 (*(int *)((char *)this + (0x3fc914 - STAGE1_BASE)))
#define DD7 ((IDD_N *)m_3fc)
#define TRY(n, stmt) \
    d.pf = PFS[n]; \
    hr = DD7->CreateSurface(&d, (void **)&s, 0); if (hr == 0) { stmt; s->Release(); s = 0; }
// 592A10 DirectX6Rasterizer::CreateDevice: Creates the Direct3D device (hardware, else software), reads its abilities and finds by trial which texture formats it can create; returns 1 on success.
char DirectX6Rasterizer::CreateDevice_592A10() {
    long hr = M400->CreateDevice(g_guid_752f58, SURF40C, (void **)&m_404, 0);
    if (DX_FAILED(hr)) {
        DirectX6_ReportError_5917A0(hr);
        hr = M400->CreateDevice(g_guid_752f68_N4f, SURF40C, (void **)&m_404, 0);
        if (DX_FAILED(hr)) {
            DirectX6_ReportError_5917A0(hr);
            ReleaseInterfaces();
            return 0;
        }
    }
    memset(&HW, 0, sizeof(Caps_N4f));
    HW.size = sizeof(Caps_N4f);
    memset(&HEL, 0, sizeof(Caps_N4f));
    HEL.size = sizeof(Caps_N4f);
    hr = (*(IDev3_N4f **)&m_404)->GetCaps(&HW, &HEL);
    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
    if (HW.f8 != 0 && (HW.fc & 0x200))
        *((char *)this + (0x3fc614 - DX6_BASE)) = 1;
    else
        *((char *)this + (0x3fc614 - DX6_BASE)) = 0;
    if (HW.f6c & 0x40000)
        m_615 = 1;
    else
        m_615 = 0;
    SDf_N d;
    IDD_N *s;
    memset(&d, 0, sizeof(d));
    d.size = sizeof(d);
    d.h = d.w = 0x80;
    d.flags = 0x1007;
    d.caps = 0x5000;
    if (M900 == 0) {
        s = 0;
        TRY(3, M900 = 3)
        if (M900 == 0) {
            TRY(4, M900 = 4)
            if (M900 == 0) {
                TRY(6, M900 = 6)
                if (M900 == 0) {
                    TRY(7, M900 = 7)
                    if (M900 == 0) {
                        ReleaseInterfaces();
                        return 0;
                    }
                }
            }
        }
    }
    if (M904 == 0) {
        TRY(5, M904 = 5)
        if (M904 == 0) {
            TRY(6, M904 = 6)
            if (M904 == 0) {
                TRY(7, M904 = 7)
                if (M904 == 0) {
                    ReleaseInterfaces();
                    return 0;
                }
            }
        }
    }
    bool x = g_99127c_N4f ? true : false;
    if (M908 == 0 && !x) {
        TRY(6, (m_6f8 = TextureConvert_Alpha8To8888, M908 = 6))
    }
    if (M908 == 0) {
        TRY(7, (m_6f8 = TextureConvert_Alpha8To4444, M908 = 7))
        if (M908 == 0) {
            ReleaseInterfaces();
            return 0;
        }
    }
    if (M90C == 0) {
        TRY(10, (M90C = 10, M910 = 10))
        if (M90C == 0) {
            M90C = M900;
            M910 = M904;
        }
    }
    if (M914 == 0) {
        TRY(14, M914 = 0xe)
        if (M914 == 0)
            M914 = M908;
    }
    return 1;
}

// 592F60 DirectX6Rasterizer::CreateViewport: Creates the viewport for the whole screen and makes it current; returns 1 on success.
char DirectX6Rasterizer::CreateViewport_592F60() {
    IVp_N **vp = (IVp_N **)&m_414;
    long hr = (*(ID3D_N **)((char *)this + (0x3fc400 - DX6_BASE)))->CreateViewport((void **)vp, 0);
    if (DX_SUCCEEDED(hr)) {
        hr = ((IDev_N *)m_404)->AddViewport(*vp);
        if (DX_SUCCEEDED(hr)) {
            VP2_N v;
            memset(&v, 0, sizeof(v));
            v.size = sizeof(v);
            v.x = 0;
            v.y = 0;
            v.w = m_44;
            v.h = m_48;
            v.clipX = -1.0f;
            v.clipY = 1.0f;
            v.clipW = 2.0f;
            v.clipH = 2.0f;
            v.minZ = 0.0f;
            v.maxZ = 1.0f;
            hr = (*vp)->SetViewport2(&v);
            if (DX_SUCCEEDED(hr)) {
                hr = ((IDev_N *)m_404)->SetCurrentViewport(*vp);
            }
        }
    }
    if (DX_FAILED(hr)) {
        DirectX6_ReportError_5917A0(hr);
        ReleaseInterfaces();
        return 0;
    }
    return 1;
}

extern "C" int __stdcall cbz_58c030(void *, void *);
extern "C" char g_guid_752f58[16];
// 593040 DirectX6Rasterizer::CreateDepthBuffer: Chooses a depth format, creates the depth buffer and attaches it to the back buffer; returns 1 on success.
char DirectX6Rasterizer::CreateDepthBuffer() {
    if (!m_404) {
        if (!CreateDevice_592A10()) {
            DirectX6_ReportError_5917A0(0);
            ReleaseInterfaces();
            return 0;
        }
        if (m_404) {
            ((IDD_N *)m_404)->Release();
            m_404 = 0;
        }
    }
    SDf_N d;
    int fl = *((char *)this + (0x3fc614 - DX6_BASE)) ? 0x4000 : 0x800;
    memset(&d, 0, sizeof(d));
    d.size = sizeof(d);
    long hr = ((IDDSg_N *)m_408)->GetSurfaceDesc(&d);
    if (DX_SUCCEEDED(hr)) {
        PF_N pf;
        memset(&pf, 0, sizeof(pf));
        pf.v[0] = sizeof(pf);
        hr = (*(ID3Dz_N **)((char *)this + (0x3fc400 - DX6_BASE)))->EnumZBufferFormats(g_guid_752f58, cbz_58c030, &pf);
        if (DX_SUCCEEDED(hr)) {
            memset(&d, 0, sizeof(d));
            fl |= 0x20000;
            d.size = sizeof(d);
            d.flags = 0x1007;
            d.w = m_44;
            d.caps = fl;
            d.h = m_48;
            d.pf = pf;
            void **zb = (void **)((char *)this + (0x3fc410 - DX6_BASE));
            hr = ((IDD_N *)m_3fc)->CreateSurface(&d, zb, 0);
            if (DX_SUCCEEDED(hr))
                hr = (*(IDDSg_N **)((char *)this + (0x3fc40c - DX6_BASE)))->AddAttachedSurface(*zb);
        }
    }
    if (DX_FAILED(hr)) {
        DirectX6_ReportError_5917A0(hr);
        ReleaseInterfaces();
        return 0;
    }
    return 1;
}

// 5931B0 DirectX6Rasterizer::CreatePrimarySurface: Creates the front buffer with one back buffer in video memory, else in any memory; returns 1 on success.
char DirectX6Rasterizer::CreatePrimarySurface() {
    SD2_N d;
    memset(&d, 0, sizeof(d));
    d.size = sizeof(d);
    d.flags = 0x21;
    d.ddsCaps.caps = 0x6218;
    d.backbuf = 1;
    IDDS_N **surf = (IDDS_N **)&m_408;
    long hr = ((IDD_N *)m_3fc)->CreateSurface(&d, (void **)surf, 0);
    if (DX_FAILED(hr)) {
        DirectX6_ReportError_5917A0(hr);
        d.ddsCaps.caps &= ~0x4000;
        hr = ((IDD_N *)m_3fc)->CreateSurface(&d, (void **)surf, 0);
    }
    if (DX_SUCCEEDED(hr)) {
        Caps_N c;
        memset(&c, 0, sizeof(c));
        c.caps = 4;
        hr = (*surf)->GetAttachedSurface(&c, (void **)((char *)this + (0x3fc40c - DX6_BASE)));
    }
    if (DX_FAILED(hr)) {
        DirectX6_ReportError_5917A0(hr);
        ReleaseInterfaces();
        return 0;
    }
    return 1;
}

/* Family of 0x593350 (911 B): 2 members byte-matched from one template
 * (famgen.py; template 593350.cpp). Shared declarations first. */
#define FAMIMM(off, v) (v)
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct PF { int size, flags, fourcc, bpp, rmask, gmask, bmask, amask; };
struct Region { int h; PF pf[15]; int t[15]; };
#define Init(p) (memset((p), 0, 32), (p)->size = 32)

struct C593350 { void Fn(); };
// 593350 DirectX6Rasterizer::InitTextureFormats: Fills the table of 15 pixel formats (8-bit palette, alpha, 565, 888, 1555, 8888, 4444, DXT1-5) and the start choice of formats per kind of texture.
void C593350::Fn() {
    Region *r = (Region *)((char *)this + (0x3fc8dc - 0x1e4 - STAGE1_BASE));
    r->t[0] = 1;
    r->t[1] = 1;
    r->t[2] = 2;
    r->t[3] = 3;
    r->t[4] = 5;
    r->t[5] = 2;
    r->t[6] = 10;
    r->t[7] = 10;
    r->t[8] = 14;
    r->t[9] = 0;
    r->t[10] = 0;
    r->t[11] = 0;
    r->t[12] = 0;
    r->t[13] = 0;
    r->t[14] = 0;
    Init(&r->pf[0]);
    Init(&r->pf[1]);
    r->pf[1].flags = 0x60;
    r->pf[1].bpp = 0x8;
    Init(&r->pf[2]);
    r->pf[2].flags = 0x2;
    r->pf[2].bpp = 0x8;
    Init(&r->pf[3]);
    r->pf[3].flags = 0x40;
    r->pf[3].bpp = 0x10;
    r->pf[3].rmask = 0xf800;
    r->pf[3].gmask = 0x7e0;
    r->pf[3].bmask = 0x1f;
    Init(&r->pf[5]);
    r->pf[5].flags = 0x41;
    r->pf[5].bpp = 0x10;
    r->pf[5].rmask = 0x7c00;
    r->pf[5].gmask = 0x3e0;
    r->pf[5].bmask = 0x1f;
    r->pf[5].amask = 0x8000;
    Init(&r->pf[6]);
    r->pf[6].flags = 0x41;
    r->pf[6].bpp = 0x20;
    r->pf[6].rmask = 0xff0000;
    r->pf[6].gmask = 0xff00;
    r->pf[6].bmask = 0xff;
    r->pf[6].amask = 0xff000000;
    Init(&r->pf[4]);
    r->pf[4].flags = 0x40;
    r->pf[4].bpp = 0x18;
    r->pf[4].rmask = 0xff0000;
    r->pf[4].gmask = 0xff00;
    r->pf[4].bmask = 0xff;
    Init(&r->pf[7]);
    r->pf[7].flags = 0x41;
    r->pf[7].bpp = 0x10;
    r->pf[7].rmask = 0xf00;
    r->pf[7].gmask = 0xf0;
    r->pf[7].bmask = 0xf;
    r->pf[7].amask = 0xf000;
    Init(&r->pf[8]);
    r->pf[8].flags = 0x20001;
    r->pf[8].bpp = 0x10;
    r->pf[8].rmask = 0xff;
    r->pf[8].amask = 0xff00;
    Init(&r->pf[9]);
    r->pf[9].flags = 0x20001;
    r->pf[9].bpp = 0x10;
    r->pf[9].amask = 0xff;
    r->pf[9].rmask = 0xff00;
    Init(&r->pf[10]);
    r->pf[10].flags = 0x4;
    r->pf[10].fourcc = 0x31545844;
    Init(&r->pf[11]);
    r->pf[11].flags = 0x4;
    r->pf[11].fourcc = 0x32545844;
    Init(&r->pf[12]);
    r->pf[12].flags = 0x4;
    r->pf[12].fourcc = 0x33545844;
    Init(&r->pf[13]);
    r->pf[13].flags = 0x4;
    r->pf[13].fourcc = 0x34545844;
    Init(&r->pf[14]);
    r->pf[14].flags = 0x4;
    r->pf[14].fourcc = 0x35545844;
    r->h = 0;
}

struct C59D010 { void Fn(); };
// 59D010 DirectX7Rasterizer::InitTextureFormats: Fills the table of 15 pixel formats (8-bit palette, alpha, 565, 888, 1555, 8888, 4444, DXT1-5) and the start choice of formats per kind of texture.
void C59D010::Fn() {
    Region *r = (Region *)((char *)this + 0x3fc758 - 0x1e4);
    r->t[0] = 1;
    r->t[1] = 1;
    r->t[2] = 2;
    r->t[3] = 3;
    r->t[4] = 5;
    r->t[5] = 2;
    r->t[6] = 10;
    r->t[7] = 10;
    r->t[8] = 14;
    r->t[9] = 0;
    r->t[10] = 0;
    r->t[11] = 0;
    r->t[12] = 0;
    r->t[13] = 0;
    r->t[14] = 0;
    Init(&r->pf[0]);
    Init(&r->pf[1]);
    r->pf[1].flags = 0x60;
    r->pf[1].bpp = 0x8;
    Init(&r->pf[2]);
    r->pf[2].flags = 0x2;
    r->pf[2].bpp = 0x8;
    Init(&r->pf[3]);
    r->pf[3].flags = 0x40;
    r->pf[3].bpp = 0x10;
    r->pf[3].rmask = 0xf800;
    r->pf[3].gmask = 0x7e0;
    r->pf[3].bmask = 0x1f;
    Init(&r->pf[5]);
    r->pf[5].flags = 0x41;
    r->pf[5].bpp = 0x10;
    r->pf[5].rmask = 0x7c00;
    r->pf[5].gmask = 0x3e0;
    r->pf[5].bmask = 0x1f;
    r->pf[5].amask = 0x8000;
    Init(&r->pf[6]);
    r->pf[6].flags = 0x41;
    r->pf[6].bpp = 0x20;
    r->pf[6].rmask = 0xff0000;
    r->pf[6].gmask = 0xff00;
    r->pf[6].bmask = 0xff;
    r->pf[6].amask = 0xff000000;
    Init(&r->pf[4]);
    r->pf[4].flags = 0x40;
    r->pf[4].bpp = 0x18;
    r->pf[4].rmask = 0xff0000;
    r->pf[4].gmask = 0xff00;
    r->pf[4].bmask = 0xff;
    Init(&r->pf[7]);
    r->pf[7].flags = 0x41;
    r->pf[7].bpp = 0x10;
    r->pf[7].rmask = 0xf00;
    r->pf[7].gmask = 0xf0;
    r->pf[7].bmask = 0xf;
    r->pf[7].amask = 0xf000;
    Init(&r->pf[8]);
    r->pf[8].flags = 0x20001;
    r->pf[8].bpp = 0x10;
    r->pf[8].rmask = 0xff;
    r->pf[8].amask = 0xff00;
    Init(&r->pf[9]);
    r->pf[9].flags = 0x20001;
    r->pf[9].bpp = 0x10;
    r->pf[9].amask = 0xff;
    r->pf[9].rmask = 0xff00;
    Init(&r->pf[10]);
    r->pf[10].flags = 0x4;
    r->pf[10].fourcc = 0x31545844;
    Init(&r->pf[11]);
    r->pf[11].flags = 0x4;
    r->pf[11].fourcc = 0x32545844;
    Init(&r->pf[12]);
    r->pf[12].flags = 0x4;
    r->pf[12].fourcc = 0x33545844;
    Init(&r->pf[13]);
    r->pf[13].flags = 0x4;
    r->pf[13].fourcc = 0x34545844;
    Init(&r->pf[14]);
    r->pf[14].flags = 0x4;
    r->pf[14].fourcc = 0x35545844;
    r->h = 0;
}
