#include "render/directx7/DirectX7Rasterizer_59BFE0.h"
#pragma intrinsic(memset)
#define R(n) if (m_518[n]) { m_3bc->sa4(m_518[n]); m_518[n] = 0; }
// 59BFE0 DirectX7Rasterizer::DeleteStateBlocks: Deletes all eighteen state blocks.
void Dev_59BFE0::DeleteStateBlocks() {
    if (m_3bc) {
        R(0) R(1) R(2) R(3) R(4) R(5) R(6) R(7) R(8) R(9) R(10) R(11) R(12) R(13) R(14) R(15) R(16) R(17)
    }
}

// 59CE10 DirectX7Rasterizer::CreatePrimarySurface: Creates the front buffer with one back buffer in video memory, else in any memory; returns 1 on success.
char Dev_59BFE0::CreatePrimarySurface() {
    SD_59CE10 d;
    memset(&d, 0, 0x7c);
    d.size = 0x7c;
    d.flags = 0x21;
    d.caps = 0x6218;
    d.bbc = 1;
    int hr = m_3b4->CreateSurface(&d, &m_3c0, 0);
    if (hr < 0) {
        Game_ShowError(g_Ev850228_59, 0x10, 0, s_noprimvid_59);
        ReportError(hr);
        d.caps &= ~0x4000;
        hr = m_3b4->CreateSurface(&d, &m_3c0, 0);
        if (hr < 0) {
            Game_ShowError(g_Ev850228_59, 0x10, 0, s_noprimsys_59);
            ReportError(hr);
            ReleaseInterfaces();
            return 0;
        }
    }
    Caps_59CE10 c;
    memset(&c, 0, 16); c.caps = 4;
    hr = m_3c0->GetAttached(&c, &m_3c4);
    if (hr < 0) {
        Game_ShowError(g_Ev850228_59, 0x10, 0, s_noback_59);
        ReportError(hr);
        ReleaseInterfaces();
        return 0;
    }
    return 1;
}

#if U9_VER < 119
struct Img_59D6F0 { char _0[8]; unsigned char b8; char _9[0xb]; int w14; int h18; };
inline int Dev_59BFE0::GetSkippedMipLevels(void * r) {
    Img_59D6F0 *p = (Img_59D6F0 *)r;
    if (*((char *)this + 0x5c) && p->h18 > 32 && p->w14 > 32) {
        int t = p->b8;
        int lim = *(int *)((char *)this + 0x60);
        return t < lim ? t : lim;
    }
    return 0;
}
#endif
// 59D6F0 DirectX7Rasterizer::ReloadTexture: Loads the pixels of a bitmap frame again into an existing surface; returns the surface.
BObj_59D6F0 *Dev_59BFE0::ReloadTexture(BObj_59D6F0 *a1, int id, int a3) {
    if (m_509) return 0;
    BRec_59D6F0 *r = g_Bmgr_59D6F0->GetHeader(id);
    int idx;
    if (r->b1 == 0) idx = 0;
    else idx = (r->b1 != 1) + 1;
    int sel;
    if (id < 8000 && r->b2e)
        sel = ((int *)((char *)this + 0x3fc770))[idx];
    else if (r->b0a)
        sel = ((int *)((char *)this + 0x3fc764))[idx];
    else
        sel = ((int *)((char *)this + 0x3fc758))[idx];
    int exp;
    if (id < 8000 && r->b2e)
        exp = ((int *)((char *)this + 0x3fc788))[idx];
    else
        exp = ((int *)((char *)this + 0x3fc77c))[idx];
    if (sel == 2) {
        void *b = g_Bmgr_59D6F0->LoadMipLevels(id, a3, GetSkippedMipLevels(r));
        if (!b) return 0;
        CopyAlphaToSurface_59E630(b, a1);
        FUN_007108e0(b);
        return a1;
    }
    if (sel == exp) {
        FillTextureSurface_59DE30(id, a3, a1);
        return a1;
    }
    BObj_59D6F0 *p = CreateTextureSurface_59DC40(id, a3, (char *)this + 0x3fc578 + sel * 32, 1);
    if (!p) return 0;
    FillTextureSurface_59DE30(id, a3, p);
    ConvertSurface_59E100(p, a1);
    ((DelFn_59D6F0)(*(int **)p)[2])(p);
    return a1;
}

// 59CBD0 DirectX7Rasterizer::CreateDepthBuffer: Chooses a depth format, creates the depth buffer and attaches it to the back buffer; returns 1 on success.
char Dev_59BFE0::CreateDepthBuffer(char flag) {
    if (!m_3bc) {
        if (!CreateDevice_59C650()) {
            ReportError(0);
            ReleaseInterfaces();
            return 0;
        }
        if (m_3bc) {
            m_3bc->Release();
            m_3bc = 0;
        }
    }
    SD_59CE10 d;
    int fl = m_4bc ? 0x4000 : 0x800;
    memset(&d, 0, 0x7c);
    d.size = 0x7c;
    int hr = m_3c0->GetSurfaceDesc(&d);
    if (hr < 0) {
        Game_ShowError(g_Ev850228_59, 0x10, 0, s_nodesc_59);
        ReportError(hr);
        ReleaseInterfaces();
        return 0;
    }
    PF_59CBD0 pf;
    memset(&pf, 0, 0x20);
    if (flag) {
        pf.v[3] = m_4c;
        hr = m_3b8->EnumZ(g_guid_752f58, cbz_59ec60, &pf);
        if (!pf.v[0]) hr = 0x887601fe;
    } else {
        pf.v[0] = 0x20;
        hr = m_3b8->EnumZ(g_guid_752f58, cbz_58c030, &pf);
    }
    if (hr < 0) {
        Game_ShowError(g_Ev850228_59, 0x10, 0, s_noz_59);
        ReportError(hr);
        ReleaseInterfaces();
        return 0;
    }
    memset(&d, 0, 0x7c);
    fl |= 0x20000;
    d.size = 0x7c;
    d.flags = 0x1007;
    d.w = m_44;
    d.caps = fl;
    d.h = m_48;
    d.pf = pf;
    if (m_3b4->CreateSurface(&d, &m_3c8, 0) < 0) return 0;
    hr = m_3c4->AddAttached(m_3c8);
    if (hr < 0) {
        Game_ShowError(g_Ev850228_59, 0x10, 0, s_noattach_59);
        ReportError(hr);
        ReleaseInterfaces();
        return 0;
    }
    return 1;
}

