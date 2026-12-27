#include "render/directx7/DirectX7Rasterizer_59BFE0.h"
#pragma intrinsic(memset)
extern void __fastcall TextureConvert_Alpha8To8888(char *, void *, int, int, int, int);
extern void __fastcall TextureConvert_Alpha8To4444(char *, void *, int, int, int, int);
#define TRY(n, stmt) \
    d.pf = pfs[n]; \
    hr = m_3b4->CreateSurface(&d, &s, 0); if (hr == 0) { stmt; s->Release(); s = 0; }
// 59C650 DirectX7Rasterizer::CreateDevice: Creates the Direct3D device (hardware, else software), reads its abilities and finds by trial which texture formats it can create; returns 1 on success.
char Dev_59BFE0::CreateDevice_59C650() {
    int hr = m_3b8->CreateDevice(g_guid_752f58, m_3c4, &m_3bc);
    if (hr < 0) {
        hr = m_3b8->CreateDevice(g_guid_752f68, m_3c4, &m_3bc);
        if (hr < 0) return 0;
    }
    memset(&m_3cc, 0, sizeof(m_3cc));
    hr = m_3bc->GetCaps(&m_3cc);
    if (hr < 0) ReportError(hr);
    if (m_3cc.a & 0x200)
        m_4bc = 1;
    else
        m_4bc = 0;
    if (m_3cc.b & 0x40000)
        m_4bd = 1;
    else
        m_4bd = 0;
    SD_59CE10 d;
    DDSurf_59BFE0 *s;
    memset(&d, 0, sizeof(d));
    d.size = sizeof(d);
    d.h = d.w = 0x80;
    d.flags = 0x1007;
    d.caps = 0x5000;
    if (m_77c == 0) {
        s = 0;
        TRY(3, m_77c = 3)
        if (m_77c == 0) {
            TRY(4, m_77c = 4)
            if (m_77c == 0) {
                TRY(6, m_77c = 6)
            }
        }
    }
    if (m_77c == 0) {
        TRY(7, m_77c = 7)
        if (m_77c == 0) {
            Game_ShowError(g_Ev850228_59, 0x10, 0, s_noopq_59);
            ReleaseInterfaces();
            return 0;
        }
    }
    if (m_780 == 0) {
        TRY(5, m_780 = 5)
        if (m_780 == 0) {
            TRY(6, m_780 = 6)
            if (m_780 == 0) {
                TRY(7, m_780 = 7)
                if (m_780 == 0) {
                    Game_ShowError(g_Ev850228_59, 0x10, 0, s_nockey_59);
                    ReleaseInterfaces();
                    return 0;
                }
            }
        }
    }
    bool x = g_99127c ? true : false;
    if (m_784 == 0 && !x) {
        TRY(6, (*(void (__fastcall **)(char *, void *, int, int, int, int))&m_574 = TextureConvert_Alpha8To8888, m_784 = 6))
    }
    if (m_784 == 0) {
        TRY(7, (*(void (__fastcall **)(char *, void *, int, int, int, int))&m_574 = TextureConvert_Alpha8To4444, m_784 = 7))
        if (m_784 == 0) {
            Game_ShowError(g_Ev850228_59, 0x10, 0, s_noalpha_59);
            ReleaseInterfaces();
            return 0;
        }
    }
    if (m_788 == 0) {
        TRY(10, (m_788 = 10, m_78c = 10))
        if (m_788 == 0) {
            m_788 = m_77c;
            m_78c = m_780;
        }
    }
    if (m_790 == 0) {
        TRY(14, m_790 = 0xe)
        if (m_790 == 0)
            m_790 = m_784;
    }
    return 1;
}
