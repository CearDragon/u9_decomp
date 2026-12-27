#include "render/directx6/DirectX6Rasterizer_74FA70.h"
#include "render/directx6/DirectX6Rasterizer_58C410_2.h"
#include "render/directx6/DirectX6Rasterizer_58C410.h"
#include "render/directx6/DirectX6Rasterizer_58CE40.h"
#include "render/directx6/DirectX6Rasterizer_58D1C0.h"
#include "body.inc"

/* DirectX6Rasterizer: 18 methods byte-matched by a class worker (K4_sonnet); model in include/cls/DirectX6Rasterizer.h */
/* ---- all ---- */
// 594E70 DirectX6Rasterizer::HideDebugScreen: Clears and closes the mono screen page.
void DirectX6Rasterizer::HideDebugScreen() { g_Obj_594C80.B(); g_Obj_594C80.Close_4E5AB0(); }
// 58E340 DirectX6Rasterizer::FlushQueues: Draws the queued lists chosen by the bits of the argument, unless the rasterizer sleeps.
void DirectX6Rasterizer::FlushQueues(u8 a) { if (!m_661) Rasterizer_74F840::FlushQueues(a); }
// 58E360 DirectX6Rasterizer::FlushTranslucent: Counts the queued translucent polygons, draws them back to front with the base method and empties the vertex pool. 1.03 has only the base method.
#if U9_VER >= 105
void DirectX6Rasterizer::FlushTranslucent() {
#if U9_VER >= 107
    g_98c760 += m_49cbc;
#endif
    Rasterizer_74F840::FlushTranslucent();
    m_664 = 0;
}
#endif
// 58E3A0 DirectX6Rasterizer::SwapBuffers: Flips the surfaces without waiting and remembers whether the flip worked.
void DirectX6Rasterizer::SwapBuffers() {
    if (!m_661) {
#if U9_VER >= 107
        if (m_408->s2c(0, 0) == 0) m_662 = 1; else m_662 = 0;
#else       // waits until the flip is done
        int hr = m_408->s2c(0, 1);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
#endif
    }
}
// 58EF00 DirectX6Rasterizer::DrawTriangleFan: Draws a triangle fan at once from finished screen vertices.
void DirectX6Rasterizer::vf088(int a, int b) {
    if (!m_661) {
        int hr = m_404->s70(6, 0x1c4, b, a, 0x1c);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
    }
}
// 5908F0 DirectX6Rasterizer::BeginScene: Counts the texture cache frame and starts the Direct3D scene.
void DirectX6Rasterizer::BeginScene() {
    if (!m_661) {
        m_3f0->BeginFrame();
        int hr = m_404->s24();
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        m_660 = 1;
    }
}
#if U9_VER >= 107
#define DEPTH_IS_ON (!m_661 && m_66c)
#define DEPTH_WRITE_DIFFERS(a) (!m_661 && m_49ce0 != (a))
#define KEEP_DEPTH(x) x
#else       // 1.05 does not compare with the states set before and does not remember depth mode and depth function
#define DEPTH_IS_ON (!m_661)
#define DEPTH_WRITE_DIFFERS(a) (!m_661)
#define KEEP_DEPTH(x)
#endif
// 58E580 DirectX6Rasterizer::DisableDepthBuffer: Turns depth buffering off if it is on.
void DirectX6Rasterizer::DisableDepthBuffer() {
    if (DEPTH_IS_ON) {
        int hr = m_404->s58(7, 0);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        KEEP_DEPTH(m_66c = 0;)
    }
}
// 58E5C0 DirectX6Rasterizer::SetDepthWrite: Allows or forbids writing to the depth buffer.
void DirectX6Rasterizer::SetDepthWrite(int a) {
    if (DEPTH_WRITE_DIFFERS(a)) {
#if U9_VER < 107
        m_49ce0 = a;
#endif
        int hr = m_404->s58(0xe, a);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        KEEP_DEPTH(m_49ce0 = a;)
    }
}
// 590930 DirectX6Rasterizer::EndScene: Ends the scene and lets the texture cache age its entries; asleep it only clears the list of changed textures.
void DirectX6Rasterizer::EndScene() {
    if (m_661) {
#if U9_VER >= 118   // 1.07 does nothing when asleep, so the list grows
        g_ActiveBitmapFlx_0084F7F4->ReleaseFreedBitmaps();
#endif
        return;
    }
    int hr = m_404->s28();
    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
    m_3f0->EndFrame();
    m_660 = 0;
}
// 58FFE0 DirectX6Rasterizer::SetFarClipDistance: Stores the far distance, makes the projection matrix new and gives it to Direct3D.
void DirectX6Rasterizer::SetFarClipDistance(float x) {
    if (!m_661) {
        m_50 = x;
        F49CC8 = 1.0f / x;
        BuildProjectionMatrix();
        int hr = m_404->s64(3, m_618);
        if (DX_FAILED(hr)) {
            DirectX6_ReportError_5917A0(hr);
            ReleaseInterfaces();
        }
    }
}
// 5949B0 DirectX6Rasterizer::GetMipLevelRange: Gives the number of left-out large mip levels and the number of levels that remain below the first.
void DirectX6Rasterizer::GetMipLevelRange(void *pp, int *o1, int *o2) {
    Img *p = (Img *)pp;
    if (F5C) {
#if U9_VER >= 118
        if (p->h18 > 32 && p->w14 > 32) {
            int t = p->b8;
            int lim = F60;
            if (t >= lim) *o1 = lim; else *o1 = t;
        } else {
            *o1 = 0;
        }
#else                                   // fault of 1.07: the 0 for small textures is overwritten at once
        if (p->h18 <= 32 || p->w14 <= 32) *o1 = 0;
        int t = p->b8;
        int lim = F60;
        if (t >= lim) *o1 = lim; else *o1 = t;
#endif
        *o2 = p->b8 - *o1;
    } else {
        *o1 = 0;
        *o2 = 0;
    }
}
#if U9_VER >= 107        // 1.05: DirectX6Rasterizer_105.cpp
// 594B00 DirectX6Rasterizer::FlushOverbright: Draws the overbright batches as an additive pass and frees them.
void DirectX6Rasterizer::FlushOverbright() {
    Nd *n = m_268;
    if (n) {
        ApplyMaterialState(1);
        do {
            if (!m_661) {
                int hr = m_404->s74(4, 0x1c4, n->c4, n->fc0, n->c, n->f8, 0x1c);
                if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
            }
            m_268 = n->next;
            n->next = m_264;
            m_264 = n;
            n = m_268;
        } while (n);
    }
}
#endif
// 58CBC0 DirectX6Rasterizer::Sleep: Ends the scene, leaves exclusive mode, restores the desktop mode, drops the texture cache and all interfaces and marks the rasterizer as asleep.
void DirectX6Rasterizer::Sleep() {
    if (!m_661) {
        if (m_660) EndScene();
        if (m_3f8) {
            int hr = m_3f8->s50(m_3f4, 8);
            if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
            hr = m_3f8->s4c();
            if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        }
        if (m_0c) {
#if U9_VER >= 107
            M0C->s30();
#endif
            M0C->SetDevice(0);
        }
        if (m_3f0) {
            delete m_3f0;
            m_3f0 = 0;
        }
        ReleaseInterfaces();
        g_ShowCursor(1);
        m_661 = 1;
    }
}
#if U9_VER >= 107        // 1.05: DirectX6Rasterizer_105.cpp
// 58E4C0 DirectX6Rasterizer::SetDepthBufferMode: Turns depth buffering off (0) or on; with it on, a W buffer is used if the card has one, else a Z buffer.
void DirectX6Rasterizer::SetDepthBufferMode(int on) {
    if (!m_661) {
        if (on) {
            if (m_615) {
                if (m_66c != 2) {
                    int hr = m_404->s58(7, 2);
                    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
                    m_66c = 2;
                }
            } else {
                if (m_66c != 1) {
                    int hr = m_404->s58(7, 1);
                    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
                    m_66c = 1;
                }
            }
        } else if (m_66c) {
            int hr = m_404->s58(7, 0);
            if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
            m_66c = 0;
        }
    }
}
#endif
// 58E7B0 DirectX6Rasterizer::SetMipMapLevel: Stores the mip-map option (0 off, 1-3; higher drops 0, 1 or 2 of the largest levels) and starts a new empty texture cache.
void DirectX6Rasterizer::SetMipMapLevel(int a) {
    if (!m_661) {
        if (a < 0) a = 0; else if (a > 3) a = 3;
        F64 = a;
        if (a == 0) { F5C = 0; F60 = 0; } else { F5C = 1; F60 = a - 1; }
        if (m_3f0) delete m_3f0;
        m_3f0 = new Sub3F0;
        m_3f0->f4 = m_610;
        m_3f0->owner = this;
        m_49ce4 = 0;
    }
}
// 58E3E0 DirectX6Rasterizer::ClearBuffers: Completes a flip that is still open, then clears color (fog color, or gray without fog) and depth.
void DirectX6Rasterizer::ClearBuffers(int a, unsigned short z) {
    if (!m_661) {
#if U9_VER >= 107
        if (!m_662) {
            int hr = m_408->s2c(0, 1);
            if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
            m_662 = 1;
        }
#endif
        int color = m_0c ? M0C->GetColor() : 0xff808080;
        int r[4];
        r[0] = -1;
#if U9_VER >= 107
        r[1] = -1;
        r[2] = m_44;
#else
        r[2] = m_44;
        r[1] = -1;
#endif
        r[3] = m_48;
        if (z == 0xffff) {
            int hr = m_414->s50(1, r, 3, color, 1.0f, 0);
            if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        } else {
            int hr = m_414->s50(1, r, 3, color, (float)z, 0);
            if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        }
    }
}
#if U9_VER >= 107        // 1.05: DirectX6Rasterizer_105.cpp
// 594A20 DirectX6Rasterizer::FlushSolid: Draws all batches of the opaque and chroma-key materials, frees the batches and clears the material list.
void DirectX6Rasterizer::FlushSolid() {
    int i;
    m_49cd4 = (Ent *)a_6c;
    for (i = 0; i < m_49cac; i++, m_49cd4++) {
        Nd *n = HEAD;
        if (n) {
            ApplyMaterialState(0);
            do {
                if (!m_661) {
                    int hr = m_404->s74(4, 0x1c4, n->c4, n->fc0, n->c, n->f8, 0x1c);
                    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
                }
                HEAD = n->next;
                n->next = m_264;
                m_264 = n;
                n = HEAD;
            } while (n);
        }
    }
    memset(a_6c, 0, sizeof a_6c);
    m_49cac = 0;
}
// 594B80 DirectX6Rasterizer::Flush2D: Draws the batches of the 2D material list with the depth test always true, frees them and restores the depth test.
void DirectX6Rasterizer::Flush2D() {
    unsigned int old = m_668;
    int i;
    SetDepthFunction(7);
    m_49cd4 = (Ent *)a_dc6c;
    for (i = 0; i < m_49cb4; i++, m_49cd4++) {
        Nd *n = HEAD;
        if (n) {
            ApplyMaterialState(0);
            do {
                if (!m_661) {
                    int hr = m_404->s74(4, 0x1c4, n->c4, n->fc0, n->c, n->f8, 0x1c);
                    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
                }
                HEAD = n->next;
                n->next = m_264;
                m_264 = n;
                n = HEAD;
            } while (n);
        }
    }
    memset(a_dc6c, 0, sizeof a_dc6c);
    m_49cb4 = 0;
    SetDepthFunction(old);
}
#endif
#if U9_VER < 107
struct Fog_105 { Fog_105(int, int); char _0[0x101c]; };       // TableFog
#endif
// 58CD30 DirectX6Rasterizer::Wake: Opens DirectDraw again after Sleep, makes palette, fog and an empty texture cache.
void DirectX6Rasterizer::Wake() {
    if (m_661) {
        m_661 = 0;
        CreateDirectDraw(0);
        unsigned char c[4];
        int hr = m_3fc->s14(4, *g_84f1c0 + 4, &m_610, 0);
        c[0] = 0x40;
        c[1] = 0x40;
        c[2] = 0x40;
        c[3] = 0;
        hr = m_610->s18(0, 0xfe, 1, c);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        m_40 = 0;
        m_3c = 0xffffff00;
        m_49ce4 = 0;
#if U9_VER >= 107
        M0C->SetDevice((int)m_404);
        M0C->s34();
        if (!m_3f0) {
            m_3f0 = new Sub3F0;
            m_3f0->f4 = m_610;
            m_3f0->owner = this;
        }
#else       // makes a new fog object and does not delete the one before
        m_0c = (int)new Fog_105(0, 0);
        M0C->SetDevice((int)m_404);
        m_3f0 = new Sub3F0;
        m_3f0->f4 = m_610;
        m_3f0->owner = this;
#endif
    }
}

// ---- 58C300
extern "C" __declspec(dllimport) int __stdcall ShowCursor(int);
void __cdecl FUN_007108e0(void *);
// 58C300 DirectX6Rasterizer::~DirectX6Rasterizer: Destructor: leaves exclusive mode, restores the display mode, deletes fog and texture cache, releases all interfaces and shows the cursor again.
DirectX6Rasterizer::~DirectX6Rasterizer() {
    if (m_3f8) {
        int hr = m_3f8->s50(m_3f4, 8);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        hr = m_3f8->s4c();
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
    }
    if (m_49d34) {
        delete m_49d34;
        m_49d34 = 0;
    }
    if (m_0c) {
#if U9_VER >= 107
        M0C->SetDevice(0);
#endif
        delete M0C;
        m_0c = 0;
    }
    if (m_3f0) {
        delete m_3f0;
        m_3f0 = 0;
    }
    ReleaseInterfaces();
    ShowCursor(1);
}

// ---- 594770
#if U9_VER >= 107        // 1.05 does not release the surface after an error
#define REPORT_SURFACE(hr) if (DX_FAILED(hr)) { s->Release(); DirectX6_ReportError_5917A0(hr); }
#else
#define REPORT_SURFACE(hr) if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
#endif
// 594770 DirectX6Rasterizer::CopyAlphaToSurface: Expands 8-bit alpha from memory into all mip levels of a surface as white with alpha.
void DirectX6Rasterizer::CopyAlphaToSurface(char *dest, SurfD *s)
{
    if (!m_661) {
        DDSD d;
        memset(&d, 0, 0x7c);
        d.sz = 0x7c;
        int hr = s->GetDesc(&d);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        if (d.fl & 0x20000) {
            int cnt = d.mip;
            s->AddRef();
            DDCaps caps;
            memset(&caps, 0, 16);
            caps.a = 0x401000;
            {
                                for (int i = 0; i < cnt; i++) {
                    DDSD e;
                    memset(&e, 0, 0x7c);
                    e.sz = 0x7c;
                    hr = s->Lock(0, &e, 1, 0);
                    REPORT_SURFACE(hr)
                    m_6f8(dest, e.surf, e.w, e.w, e.pitch, e.h);
                    dest += e.w * e.h;
                    hr = s->Unlock(0);
                    REPORT_SURFACE(hr)
                    if (i >= cnt - 1) { s->Release(); return; }
                    SurfD *nx;
                    hr = s->GetAttached(&caps, &nx);
                    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
                    s->Release();
                    s = nx;
                }
            }
        } else {
            DDSD e;
            memset(&e, 0, 0x7c);
            e.sz = 0x7c;
            hr = s->Lock(0, &e, 1, 0);
            if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
            m_6f8(dest, e.surf, e.w, e.w, e.pitch, e.h);
            hr = s->Unlock(0);
            if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        }
    }
}

// 58C410 DirectX6Rasterizer::Initialize: Chooses the display device (dialog or the DDGUID/D3DGUID options), opens it, then makes palette, fog object and texture cache; returns 1 on success.
char Cls_58C410::Initialize(int a, int b, int c)
{
    if (m661) return 0;
    m44 = a;
    m48 = b;
    m4c = c;
    if (g_990ae4_58C410 != 0) {
        int h = ChooseDevice();
        m49d34 = h;
        if (h != 0) {
#if U9_VER >= 118
            char r = CreateDirectDraw(h);
            if (!r) return 0;
#else                                   // 1.07 does not look whether it worked
            CreateDirectDraw(h);
#endif
        }
    } else {
        unsigned long v[11];
        sscanf_58C410(g_990c60_58C410, g_fmt1_58C410, &v[0], &v[1], &v[2], &v[3], &v[4], &v[5], &v[6], &v[7], &v[8], &v[9], &v[10]);
        m49d38 = v[0];
        m49d3c = (unsigned short)v[1];
        m49d3e = (unsigned short)v[2];
        m49d40 = (unsigned char)v[3];
        m49d41 = (unsigned char)v[4];
        m49d42 = (unsigned char)v[5];
        m49d43 = (unsigned char)v[6];
        m49d44 = (unsigned char)v[7];
        m49d45 = (unsigned char)v[8];
        m49d46 = (unsigned char)v[9];
        m49d47 = (unsigned char)v[10];
        sscanf_58C410(g_990d0c_58C410, g_fmt2_58C410, &v[0], &v[1], &v[2], &v[3], &v[4], &v[5], &v[6], &v[7], &v[8], &v[9], &v[10]);
        m49d48 = v[0];
        m49d4c = (unsigned short)v[1];
        m49d4e = (unsigned short)v[2];
        m49d50 = (unsigned char)v[3];
        m49d51 = (unsigned char)v[4];
        m49d52 = (unsigned char)v[5];
        m49d53 = (unsigned char)v[6];
        m49d54 = (unsigned char)v[7];
        m49d55 = (unsigned char)v[8];
        m49d56 = (unsigned char)v[9];
        m49d57 = (unsigned char)v[10];
#if U9_VER >= 118
        char r = CreateDirectDraw(0);
        if (!r) return 0;
#else
        CreateDirectDraw(0);
#endif
    }
    D10_58C410 **pp = &m610;
    m3fc->s14(4, *g_84f1c0 + 4, pp, 0);
    unsigned char col[4];
    col[0] = 0x40;
    col[1] = 0x40;
    col[2] = 0x40;
    col[3] = 0;
    int hr = (*pp)->s18(0, 0xfe, 1, col);
    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
    m40 = 0;
    m3c = 0xffffff00;
    if (!m0c) {
#if U9_VER >= 107
        m0c = new Obj0c_58C410(0);
#else
        m0c = new Obj0c_58C410(0, 0);
#endif
    }
    m0c->SetDevice(m404);
#if U9_VER >= 107
    Caps_58C410 s1, s2;
    memset(&s1, 0, sizeof(s1));
    s1.dwSize = 0xfc;
    memset(&s2, 0, sizeof(s2));
    s2.dwSize = 0xfc;
    m404->s0c(&s1, &s2);
    m6e8 = *(int *)&s1.a;
    m6f0 = s1.b;
    m6ec = s1.c;
    m6f4 = s1.d;
    if (s1.a < -1.0f) m6e4 = 1; else m6e4 = 0;
    if (!m3f0) {
        m3f0 = new Sub3F0_58C410;
        m3f0->f4 = m610;
        m3f0->f8 = this;
    }
#else
    m3f0 = new Sub3F0_58C410;
    m3f0->f4 = m610;
    m3f0->f8 = this;
#endif
#if U9_VER >= 118
    m49d30 = ProbeTwoStageChromakey();
#endif
    return 1;
}

#if U9_VER >= 118
// 58C7D0 DirectX6Rasterizer::ProbeTwoStageChromakey: Returns whether chroma-key textures are drawn with two texture stages: option value 0 or 1 is taken as it is, otherwise the states are set and ValidateDevice must need one pass.
char Cls_58C410::ProbeTwoStageChromakey()
{
    if (g_990db8_58C410 == 0) return 0;
    if (g_990db8_58C410 == 1) return g_990db8_58C410;
    if (!m404) return 0;
    Desc_58C410 s;
    memset(&s, 0, sizeof(s));
    s.w8 = 0x506;
    s.wa = 0;
    s.fl &= ~8;
    s.fl |= 4;
    s.fl |= 0x10;
    s.fl |= 0x20;
    int h = m3f0->GetTexture(&s);
    int hr = m404->s98(0, h);
    if (DX_FAILED(hr)) return 0;
    hr = m404->s98(1, h);
    if (DX_FAILED(hr)) return 0;
    if (m698 != 1) { hr = m404->s58(0xf, 1); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m698 = 1; }
    if (m69c != 5) { hr = m404->s58(0x19, 5); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m69c = 5; }
    if (m678 != 2) { hr = m404->sa0(0, 2, 2); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m678 = 2; }
    if (m67c != 0) { hr = m404->sa0(0, 3, 0); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m67c = 0; }
    if (m680 != 4) { hr = m404->sa0(0, 1, 4); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m680 = 4; }
    if (m684 != 2) { hr = m404->sa0(0, 5, 2); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m684 = 2; }
    if (m688 != 0) { hr = m404->sa0(0, 6, 0); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m688 = 0; }
    if (m68c != 4) { hr = m404->sa0(0, 4, 4); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m68c = 4; }
    if (m6b8 != 2) { hr = m404->sa0(1, 2, 2); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m6b8 = 2; }
    if (m6bc != 0) { hr = m404->sa0(1, 3, 0); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m6bc = 0; }
    if (m6c0 != 4) { hr = m404->sa0(1, 1, 4); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m6c0 = 4; }
    if (m6c4 != 2) { hr = m404->sa0(1, 5, 2); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m6c4 = 2; }
    SetStage1AlphaArg2(1);
    SetStage1AlphaOp(3);
    SetStage0MagFilter(1);
    SetStage0MinFilter(1);
    SetStage0MipFilter(2);
    SetStage1MagFilter(2);
    SetStage1MinFilter(2);
    SetStage1MipFilter(3);
    SetStage0AddressU(3);
    SetStage1AddressU(3);
    SetStage0AddressV(3);
    SetStage1AddressV(3);
    unsigned u;
    hr = m404->sa4(&u);
    if (hr >= 0 && u <= 1) return 1;
    m404->s98(1, 0);
    return 0;
}
#endif
// 58D080 DirectX6Rasterizer::SetAlphaReference: Sets the alpha test reference value if it differs from the remembered value.
void Cls_58C410::SetAlphaReference(int a)
{
    if (m6a0 != a) {
        int hr = m404->s58(0x18, a);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        m6a0 = a;
    }
}
// 58E980 DirectX6Rasterizer::AllocPolygon: Reserves the vertices of a polygon in a batch of the current material and writes the indices of its triangles as a fan; returns the vertices.
Vtx_58C410 *Cls_58C410::AllocPolygon(int a)
{
    int k = a - 2;
    g_98c760 += k;
    int k3 = k * 3;
    Batch_58C410 *b = m49cd4->head;
    if (b && k3 + b->n < 90) {
        Vtx_58C410 *r = &b->v[b->nv];
        for (int i = 0; i < k; i++) {
            b->idx[b->n++] = b->nv;
            b->idx[b->n++] = b->nv + i + 1;
            b->idx[b->n++] = b->nv + i + 2;
        }
        b->nv += a;
        return r;
    }
    if (!m264) FlushBatches();
    b = m264;
    m264 = b->next;
    b->next = m49cd4->head;
    m49cd4->head = b;
    b->n = 0;
    for (int i = 0; i < k; i++) {
        b->idx[b->n++] = 0;
        b->idx[b->n++] = i + 1;
        b->idx[b->n++] = i + 2;
    }
    b->nv = a;
    return &b->v[0];
}
// 58EAB0 DirectX6Rasterizer::AllocOverbrightTriangle: Reserves three vertices and indices in the overbright list; returns the vertices.
Vtx_58C410 *Cls_58C410::AllocOverbrightTriangle()
{
    g_98c760++;
    Batch_58C410 *b = m268;
    if (b && b->n + 3 < 90) {
        Vtx_58C410 *r = &b->v[b->nv];
        b->idx[b->n++] = b->nv++;
        b->idx[b->n++] = b->nv++;
        b->idx[b->n++] = b->nv++;
        return r;
    }
    if (!m264) FlushBatches();
    b = m264;
    m264 = b->next;
    b->next = m268;
    m268 = b;
    b->n = 3;
    b->nv = 3;
    b->idx[0] = 0;
    b->idx[1] = 1;
    b->idx[2] = 2;
    return &b->v[0];
}
// 58EBA0 DirectX6Rasterizer::AllocOverbrightPolygon: Reserves the vertices of a polygon with fan indices in the overbright list; returns the vertices.
Vtx_58C410 *Cls_58C410::AllocOverbrightPolygon(int a)
{
    int k = a - 2;
    g_98c760 += k;
    int k3 = k * 3;
    Batch_58C410 *b = m268;
    if (b && k3 + b->n < 90) {
        Vtx_58C410 *r = &b->v[b->nv];
        for (int i = 0; i < k; i++) {
            b->idx[b->n++] = b->nv;
            b->idx[b->n++] = b->nv + i + 1;
            b->idx[b->n++] = b->nv + i + 2;
        }
        b->nv += a;
        return r;
    }
    if (!m264) FlushBatches();
    b = m264;
    m264 = b->next;
    b->next = m268;
    m268 = b;
    b->n = 0;
    for (int i = 0; i < k; i++) {
        b->idx[b->n++] = 0;
        b->idx[b->n++] = i + 1;
        b->idx[b->n++] = i + 2;
    }
    b->nv = a;
    return &b->v[0];
}
#if U9_VER >= 107
#define FAR_PART(y) m49cc8 * y
#else
#define FAR_PART(y) y / m50
#endif
// 58F020 DirectX6Rasterizer::DrawLine: Draws a line of one color between two points in screen space (y = depth), untextured.
void Cls_58C410::DrawLine(P3_58C410 *a, P3_58C410 *b, int color)
{
    if (!m661) {
        TLV_58C410 v[2];
        v[0].x = a->x;
        v[0].y = a->z;
        v[0].z = m615 ? 1.0f - 1.0f / a->y : FAR_PART(a->y);
        v[0].rhw = 1.0f / a->y;
        v[0].diff = color;
        v[0].spec = 0;
        v[1].x = b->x;
        v[1].y = b->z;
        v[1].z = m615 ? 1.0f - 1.0f / b->y : FAR_PART(b->y);
        v[1].rhw = 1.0f / b->y;
        v[1].diff = color;
        v[1].spec = 0;
        int hr;
#if U9_VER >= 105
        if (m680 != 1) {
            hr = m404->sa0(0, 1, 1);
            if (hr < 0) DirectX6_ReportError_5917A0(hr);
            m680 = 1;
        }
        if (m684 != 0) {
            hr = m404->sa0(0, 5, 0);
            if (hr < 0) DirectX6_ReportError_5917A0(hr);
            m684 = 0;
        }
        if (m68c != 2) {
            hr = m404->sa0(0, 4, 2);
            if (hr < 0) DirectX6_ReportError_5917A0(hr);
            m68c = 2;
        }
        if (m670 != 0) {
            hr = m404->s58(0x29, 0);
            if (hr < 0) DirectX6_ReportError_5917A0(hr);
            m670 = 0;
        }
        hr = m404->s70(2, 0x1c4, v, 2, 0x1c);
        if (hr < 0) DirectX6_ReportError_5917A0(hr);
#else       // 1.03 remembers no states
        hr = m404->sa0(0, 1, 1);
        if (hr) DirectX6_ReportError_5917A0(hr);
        hr = m404->sa0(0, 4, 2);
        if (hr) DirectX6_ReportError_5917A0(hr);
        hr = m404->sa0(0, 5, 0);
        if (hr) DirectX6_ReportError_5917A0(hr);
        hr = m404->s58(0x29, 0);
        if (hr) DirectX6_ReportError_5917A0(hr);
        hr = m404->s70(2, 0x1c4, v, 2, 0x1c);
        if (hr) DirectX6_ReportError_5917A0(hr);
#endif
    }
}

/* Family of 0x58D140 (58 B): 19 members byte-matched from one template
 * (famgen.py; template 58D140.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)
struct IDev {
    virtual long __stdcall v0() = 0;
    virtual long __stdcall v1() = 0;
    virtual long __stdcall v2() = 0;
    virtual long __stdcall v3() = 0;
    virtual long __stdcall v4() = 0;
    virtual long __stdcall v5() = 0;
    virtual long __stdcall v6() = 0;
    virtual long __stdcall v7() = 0;
    virtual long __stdcall v8() = 0;
    virtual long __stdcall v9() = 0;
    virtual long __stdcall v10() = 0;
    virtual long __stdcall v11() = 0;
    virtual long __stdcall v12() = 0;
    virtual long __stdcall v13() = 0;
    virtual long __stdcall v14() = 0;
    virtual long __stdcall v15() = 0;
    virtual long __stdcall v16() = 0;
    virtual long __stdcall v17() = 0;
    virtual long __stdcall v18() = 0;
    virtual long __stdcall v19() = 0;
    virtual long __stdcall v20() = 0;
    virtual long __stdcall v21() = 0;
    virtual long __stdcall v22() = 0;
    virtual long __stdcall v23() = 0;
    virtual long __stdcall v24() = 0;
    virtual long __stdcall v25() = 0;
    virtual long __stdcall v26() = 0;
    virtual long __stdcall v27() = 0;
    virtual long __stdcall v28() = 0;
    virtual long __stdcall v29() = 0;
    virtual long __stdcall v30() = 0;
    virtual long __stdcall v31() = 0;
    virtual long __stdcall v32() = 0;
    virtual long __stdcall v33() = 0;
    virtual long __stdcall v34() = 0;
    virtual long __stdcall v35() = 0;
    virtual long __stdcall v36() = 0;
    virtual long __stdcall v37() = 0;
    virtual long __stdcall v38() = 0;
    virtual long __stdcall v39() = 0;
    virtual long __stdcall Set(int a, int b, int c) = 0;
};
void __fastcall DirectX6_ReportError_5917A0(long hr);
void __fastcall DirectX6_ReportError_5917A0(long) {}

#if U9_VER >= 118
struct S58D140 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6cc - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58D140 DirectX6Rasterizer::SetStage1AlphaOp: Sets the alpha operation of texture stage 1 if it differs from the remembered value.
void S58D140::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x1, 0x4, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58D0C0 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6c0 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58D0C0 DirectX6Rasterizer::SetStage1ColorOp: Sets the color operation of texture stage 1 if it differs from the remembered value.
void S58D0C0::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x1, 0x1, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58CB40 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6a4 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58CB40 DirectX6Rasterizer::SetStage0AddressU: Sets the horizontal address mode of texture stage 0 if it differs from the remembered value.
void S58CB40::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x0, 0xd, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58CB80 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6a8 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58CB80 DirectX6Rasterizer::SetStage0AddressV: Sets the vertical address mode of texture stage 0 if it differs from the remembered value.
void S58CB80::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x0, 0xe, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58CC70 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6ac - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58CC70 DirectX6Rasterizer::SetStage0MagFilter: Sets the magnification filter of texture stage 0 if it differs from the remembered value.
void S58CC70::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x0, 0x10, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58CCB0 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6b0 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58CCB0 DirectX6Rasterizer::SetStage0MinFilter: Sets the minification filter of texture stage 0 if it differs from the remembered value.
void S58CCB0::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x0, 0x11, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58CCF0 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6b4 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58CCF0 DirectX6Rasterizer::SetStage0MipFilter: Sets the mip filter of texture stage 0 if it differs from the remembered value.
void S58CCF0::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x0, 0x12, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58D100 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6c8 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58D100 DirectX6Rasterizer::SetStage1AlphaArg2: Sets the second alpha argument of texture stage 1 if it differs from the remembered value.
void S58D100::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x1, 0x6, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58D180 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6d0 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58D180 DirectX6Rasterizer::SetStage1AddressU: Sets the horizontal address mode of texture stage 1 if it differs from the remembered value.
void S58D180::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x1, 0xd, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58DB40 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc678 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58DB40 DirectX6Rasterizer::SetStage0ColorArg1: Sets the first color argument of texture stage 0 if it differs from the remembered value.
void S58DB40::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x0, 0x2, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58DB80 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc67c - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58DB80 DirectX6Rasterizer::SetStage0ColorArg2: Sets the second color argument of texture stage 0 if it differs from the remembered value.
void S58DB80::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x0, 0x3, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}
#endif

struct S58DC00 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc684 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58DC00 DirectX6Rasterizer::SetStage0AlphaArg1: Sets the first alpha argument of texture stage 0 if it differs from the remembered value.
void S58DC00::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x0, 0x5, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58DC40 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc688 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58DC40 DirectX6Rasterizer::SetStage0AlphaArg2: Sets the second alpha argument of texture stage 0 if it differs from the remembered value.
void S58DC40::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x0, 0x6, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58DC80 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc68c - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58DC80 DirectX6Rasterizer::SetStage0AlphaOp: Sets the alpha operation of texture stage 0 if it differs from the remembered value.
void S58DC80::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x0, 0x4, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

#if U9_VER >= 118
struct S58DBC0 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc680 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58DBC0 DirectX6Rasterizer::SetStage0ColorOp: Sets the color operation of texture stage 0 if it differs from the remembered value.
void S58DBC0::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x0, 0x1, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58DE00 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6d8 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58DE00 DirectX6Rasterizer::SetStage1MagFilter: Sets the magnification filter of texture stage 1 if it differs from the remembered value.
void S58DE00::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x1, 0x10, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58DDC0 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6d4 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58DDC0 DirectX6Rasterizer::SetStage1AddressV: Sets the vertical address mode of texture stage 1 if it differs from the remembered value.
void S58DDC0::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x1, 0xe, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58DE40 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6dc - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58DE40 DirectX6Rasterizer::SetStage1MinFilter: Sets the minification filter of texture stage 1 if it differs from the remembered value.
void S58DE40::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x1, 0x11, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}

struct S58DE80 {
    char pad1[0x3fc404 - DX6_BASE];
    IDev *dev;
    char pad2[0x3fc6e0 - 0x3fc408];
    int cur;
    void FUN_0058d140(int x);
};
// 58DE80 DirectX6Rasterizer::SetStage1MipFilter: Sets the mip filter of texture stage 1 if it differs from the remembered value.
void S58DE80::FUN_0058d140(int x)
{
    if (cur != x) {
        long hr = dev->Set(0x1, 0x12, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
        cur = x;
    }
}
#endif

/* 58CE40: Direct3D render state, cached (O12e) */
#if U9_VER >= 107        // 1.05: DirectX6Rasterizer_105.cpp
// 58CE40 DirectX6Rasterizer::ApplySpecularState: Sets the states of the overbright pass: untextured vertex color added to the picture.
void R_58CE40::ApplySpecularState()
{
    if (!m661) {
        if (m670 != 0) { long hr = dev->s58(0x29, 0); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m670 = 0; }
        if (m674 != 1) { long hr = dev->s58(0x1b, 1); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m674 = 1; }
        if (m678 != 2) { long hr = dev->sA0(0, 2, 2); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m678 = 2; }
        if (m67c != 0) { long hr = dev->sA0(0, 3, 0); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m67c = 0; }
        if (m680 != 3) { long hr = dev->sA0(0, 1, 3); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m680 = 3; }
        if (m684 != 0) { long hr = dev->sA0(0, 5, 0); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m684 = 0; }
        if (m688 != 0) { long hr = dev->sA0(0, 6, 0); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m688 = 0; }
        if (m68c != 3) { long hr = dev->sA0(0, 4, 3); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m68c = 3; }
        if (m690 != 5) { long hr = dev->s58(0x13, 5); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m690 = 5; }
        if (m694 != 2) { long hr = dev->s58(0x14, 2); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m694 = 2; }
        if (m698 != 0) { long hr = dev->s58(0xf, 0); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr); m698 = 0; }
        SetAlphaReference(0);
#if U9_VER >= 118
        SetStage1ColorOp(1);
        SetStage1AlphaOp(1);
        dev->s98(1, 0);
#endif
    }
}
#endif

// ---- 58DB00
#if U9_VER >= 107        // 1.05: DirectX6Rasterizer_105.cpp
// 58DB00 DirectX6Rasterizer::SetColorKeyEnable: Sets the color key switch if it differs from the remembered value.
void C58D1C0::SetColorKeyEnable(int x)
{
    if (m_670 != x) {
        long hr = m_404->s58(0x29, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr);
        m_670 = x;
    }
}
// ---- 58DCC0
// 58DCC0 DirectX6Rasterizer::SetSourceBlend: Sets the source blend factor if it differs from the remembered value.
void C58D1C0::SetSourceBlend(int x)
{
    if (m_690 != x) {
        long hr = m_404->s58(0x13, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr);
        m_690 = x;
    }
}
// ---- 58DD00
// 58DD00 DirectX6Rasterizer::SetDestBlend: Sets the destination blend factor if it differs from the remembered value.
void C58D1C0::SetDestBlend(int x)
{
    if (m_694 != x) {
        long hr = m_404->s58(0x14, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr);
        m_694 = x;
    }
}
// ---- 58DD40
// 58DD40 DirectX6Rasterizer::SetAlphaTestEnable: Sets the alpha test switch if it differs from the remembered value.
void C58D1C0::SetAlphaTestEnable(int x)
{
    if (m_698 != x) {
        long hr = m_404->s58(0xf, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr);
        m_698 = x;
    }
}
// ---- 58DD80
// 58DD80 DirectX6Rasterizer::SetAlphaFunction: Sets the alpha test comparison if it differs from the remembered value.
void C58D1C0::SetAlphaFunction(int x)
{
    if (m_69c != x) {
        long hr = m_404->s58(0x19, x);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr);
        m_69c = x;
    }
}
// ---- 58DEC0
// 58DEC0 DirectX6Rasterizer::ApplySolidColorState: Unused copy. Sets the states for untextured, vertex colored, alpha blended triangles.
void C58D1C0::ApplySolidColorState()
{
    if (!m_661) {
        SA0(m_678, 0, 2, 2)
        SA0(m_67c, 0, 3, 0)
        SA0(m_680, 0, 1, 3)
        SA0(m_684, 0, 5, 2)
        SA0(m_688, 0, 6, 0)
        SA0(m_68c, 0, 4, 3)
        S58(m_670, 0x29, 0)
        S58(m_690, 0x13, 5)
        S58(m_694, 0x14, 6)
#if U9_VER >= 118
        SA0(m_6c0, 1, 1, 1)
        SA0(m_6cc, 1, 4, 1)
        m_404->s98(1, 0);
#endif
    }
}
// ---- 58E100
// 58E100 DirectX6Rasterizer::ApplyMaterialState: Sets the device states for the current material (textured or plain color) or, with argument 1, for the overbright pass.
void C58D1C0::ApplyMaterialState(int x)
{
    if (!m_661) {
        if (x) {
#if U9_VER >= 118
            ApplySpecularState();
#else
            S58(m_670, 0x29, 0)
            S58(m_674, 0x1b, 1)
            SA0(m_678, 0, 2, 2)
            SA0(m_67c, 0, 3, 0)
            SA0(m_680, 0, 1, 3)
            SetStage0AlphaArg1(0);
            SetStage0AlphaArg2(0);
            SetStage0AlphaOp(3);
            SetSourceBlend(5);
            SetDestBlend(2);
            SetAlphaTestEnable(0);
            ((Cls_58C410 *)this)->SetAlphaReference(0);
#endif
            return;
        }
        if (m_49cd4->s8 != 0xffff) {
            ApplyTexturedState();
        } else {
            SA0(m_678, 0, 2, 2)
            SA0(m_67c, 0, 3, 0)
            SA0(m_680, 0, 1, 3)
#if U9_VER >= 118
            SA0(m_684, 0, 5, 2)
            SA0(m_688, 0, 6, 0)
            SA0(m_68c, 0, 4, 3)
            S58(m_670, 0x29, 0)
            S58(m_690, 0x13, 5)
            S58(m_694, 0x14, 6)
            SetStage1ColorOp(1);
            FUN_0058d140(1);
            m_404->s98(1, 0);
#else
            SetStage0AlphaArg1(2);
            SetStage0AlphaArg2(0);
            SetStage0AlphaOp(3);
            SetColorKeyEnable(0);
            SetSourceBlend(5);
            SetDestBlend(6);
#endif
        }
        long hr = m_404->s58(0x1b, 1);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr);
        m_674 = 1;
    }
}
#endif
// ---- 58E390
#if U9_VER >= 107        // 1.05: DirectX6Rasterizer_105.cpp
// 58E390 DirectX6Rasterizer::FlushLines: Only resets the line counter; the DirectX rasterizers draw no queued lines.
void C58D1C0::FlushLines()
{
    m_49cc4 = 0;
}
// ---- 58E610
// 58E610 DirectX6Rasterizer::SetDepthFunction: Sets the depth comparison from the game code 0-7 (never ... always, as in Glide) by adding one.
void C58D1C0::SetDepthFunction(int x)
{
    if (!m_661 && x != m_668) {
        long hr;
        switch (x) {
        case 3: hr = m_404->s58(0x17, 4); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr); break;
        case 0: hr = m_404->s58(0x17, 1); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr); break;
        case 7: hr = m_404->s58(0x17, 8); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr); break;
        case 1: hr = m_404->s58(0x17, 2); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr); break;
        case 2: hr = m_404->s58(0x17, 3); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr); break;
        case 4: hr = m_404->s58(0x17, 5); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr); break;
        case 5: hr = m_404->s58(0x17, 6); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr); break;
        case 6: hr = m_404->s58(0x17, 7); if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr); break;
        }
        m_668 = x;
    }
}
#endif
// ---- 58E880
// 58E880 DirectX6Rasterizer::AllocTriangle: Reserves three vertices and indices in the newest batch of the current material, or in a fresh batch; returns the vertices.
char *C58D1C0::AllocTriangle()
{
    g_98c760_58D1C0++;
    Nd_58D1C0 *n = m_49cd4->head;
    if (n && (unsigned)(n->cnt + 3) < 0x5a) {
        char *r = n->rec + n->ctr * 0x20;
        n->idx[n->cnt] = (short)n->ctr;
        n->cnt++; n->ctr++;
        n->idx[n->cnt] = (short)n->ctr;
        n->cnt++; n->ctr++;
        n->idx[n->cnt] = (short)n->ctr;
        n->cnt++; n->ctr++;
        return r;
    }
    if (!m_264) FlushBatches();
    n = m_264;
    m_264 = n->next;
    n->next = m_49cd4->head;
    m_49cd4->head = n;
    n->cnt = 3;
    n->ctr = 3;
    n->idx[0] = 0;
    n->idx[1] = 1;
    n->idx[2] = 2;
    return n->rec;
}
#if U9_VER < 119
struct BObj_590D70;
struct Class_590D70 { virtual BObj_590D70 *ReloadTexture(BObj_590D70 *, unsigned, int); };
#endif
// ---- 58D1C0
#if U9_VER >= 107        // 1.05: DirectX6Rasterizer_105.cpp
// 58D1C0 DirectX6Rasterizer::ApplyTexturedState: Gets the texture of the current material from the cache (restoring a lost surface) and sets all texture, filter, clamp, alpha test and blend states for it.
void C58D1C0::ApplyTexturedState()
{
    if (!m_661) {
        void *p = m_3f0->GetTexture(m_49cd4);
        ISurf_58D1C0 *surf = (ISurf_58D1C0 *)p;
        long hr = m_404->s98(0, (int)surf);
        if (DX_FAILED(hr)) {
            if (hr == (long)0x887601c2) {
                ISurf_58D1C0 *out;
                hr = surf->qi(g_iid_58D1C0, &out);
                if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_2(hr);
                out->rel();
#if U9_VER >= 119
                vf0E0(out, (short)m_49cd4->s8, (short)m_49cd4->s10);
#else
                ((Class_590D70 *)this)->Class_590D70::ReloadTexture((BObj_590D70 *)out, (short)m_49cd4->s8, (short)m_49cd4->s10);   // called directly: it was not virtual
#endif
                hr = m_404->s98(0, (int)surf);
                if (DX_SUCCEEDED(hr)) goto done;
            }
            DirectX6_ReportError_5917A0_2(hr);
        }
    done:
#if U9_VER >= 118
        if (m_6a0) {
            long hr2 = m_404->s58(0x18, 0);
            if (DX_FAILED(hr2)) DirectX6_ReportError_5917A0_2(hr2);
            m_6a0 = 0;
        }
        if (m_49d30) {
            if ((m_49cd4->flags & 0xc) == 4) {
                long hr3 = m_404->s98(1, (int)surf);
                if (DX_FAILED(hr3)) DirectX6_ReportError_5917A0_2(hr3);
                S58(m_698, 0xf, 1)
                S58(m_69c, 0x19, 5)
                SA0(m_678, 0, 2, 2)
                SA0(m_67c, 0, 3, 0)
                SA0(m_680, 0, 1, 4)
                SA0(m_684, 0, 5, 2)
                SA0(m_688, 0, 6, 0)
                SA0(m_68c, 0, 4, 4)
                SA0(m_6b8, 1, 2, 2)
                SA0(m_6bc, 1, 3, 0)
                SA0(m_6c0, 1, 1, 4)
                SA0(m_6c4, 1, 5, 2)
                SA0(m_6c8, 1, 6, 1)
                SA0(m_6cc, 1, 4, 3)
                SA0(m_6ac, 0, 0x10, 1)
                SA0(m_6b0, 0, 0x11, 1)
                SA0(m_6b4, 0, 0x12, 2)
                if (BIT(9)) {
                    SA0(m_6d8, 1, 0x10, 1)
                    SA0(m_6dc, 1, 0x11, 1)
                    SA0(m_6e0, 1, 0x12, 2)
                } else {
                    SA0(m_6d8, 1, 0x10, 2)
                    SA0(m_6dc, 1, 0x11, 2)
                    SA0(m_6e0, 1, 0x12, 3)
                }
                if (BIT(7)) {
                    SA0(m_6a4, 0, 0xd, 3)
                    SA0(m_6d0, 1, 0xd, 3)
                } else {
                    SA0(m_6a4, 0, 0xd, 1)
                    SA0(m_6d0, 1, 0xd, 1)
                }
                if (BIT(8)) {
                    SA0(m_6a8, 0, 0xe, 3)
                    SA0(m_6d4, 1, 0xe, 3)
                } else {
                    SA0(m_6a8, 0, 0xe, 1)
                    SA0(m_6d4, 1, 0xe, 1)
                }
            } else {
                S58(m_698, 0xf, 0)
                SetStage0ColorArg1(2);
                SetStage0ColorArg2(0);
                SetStage0ColorOp(4);
                SetStage0AlphaArg1(2);
                SetStage0AlphaArg2(0);
                SetStage0AlphaOp(4);
                SetStage1ColorOp(1);
                FUN_0058d140(1);
                m_404->s98(1, 0);
                if (BIT(9)) {
                    SetStage0MagFilter(1);
                    SetStage0MinFilter(1);
                    SetStage0MipFilter(2);
                } else {
                    SetStage0MagFilter(2);
                    SetStage0MinFilter(2);
                    SetStage0MipFilter(3);
                }
                if (BIT(7))
                    SetStage0AddressU(3);
                else
                    SetStage0AddressU(1);
                if (BIT(8))
                    SetStage0AddressV(3);
                else
                    SetStage0AddressV(1);
            }
        } else {
            SetStage0ColorArg1(2);
            SetStage0ColorArg2(0);
            SetStage0ColorOp(4);
            SetStage0AlphaArg1(2);
            SetStage0AlphaArg2(0);
            SetStage0AlphaOp(4);
            if (BIT(9)) {
                SetStage0MagFilter(1);
                SetStage0MinFilter(1);
                SetStage0MipFilter(2);
            } else {
                SetStage0MagFilter(2);
                SetStage0MinFilter(2);
                SetStage0MipFilter(3);
            }
            if ((m_49cd4->flags & 0xc) == 4) {
                SetAlphaTestEnable(1);
                SetAlphaFunction(5);
            } else {
                SetAlphaTestEnable(0);
            }
            if (BIT(7))
                SetStage0AddressU(3);
            else
                SetStage0AddressU(1);
            if (BIT(8))
                SetStage0AddressV(3);
            else
                SetStage0AddressV(1);
        }
        SetSourceBlend(5);
        if (BIT(10))
            SetDestBlend(2);
        else
            SetDestBlend(6);
#else                                   // 1.07 has one texture stage only; chroma-key textures are filtered only with the option for it
        SA0(m_678, 0, 2, 2)
        SA0(m_67c, 0, 3, 0)
        SA0(m_680, 0, 1, 4)
        SA0(m_684, 0, 5, 2)
        SA0(m_688, 0, 6, 0)
        SA0(m_68c, 0, 4, 4)
        if (BIT(7)) {
            SA0(m_6a4, 0, 0xd, 3)
        } else {
            SA0(m_6a4, 0, 0xd, 1)
        }
        if (BIT(8)) {
            SA0(m_6a8, 0, 0xe, 3)
        } else {
            SA0(m_6a8, 0, 0xe, 1)
        }
        if (!(m_49cd4->flags & 0x200) && ((m_49cd4->flags & 0xc) != 4 || ((char *)this)[0x68])) {
            SA0(m_6ac, 0, 0x10, 2)
            SA0(m_6b0, 0, 0x11, 2)
            SA0(m_6b4, 0, 0x12, 3)
        } else {
            SA0(m_6ac, 0, 0x10, 1)
            SA0(m_6b0, 0, 0x11, 1)
            SA0(m_6b4, 0, 0x12, 2)
        }
        if ((m_49cd4->flags & 0xc) == 4) {
            SetSourceBlend(5);
            SetDestBlend(6);
            SetAlphaTestEnable(1);
            SetAlphaFunction(5);
        } else {
            SetSourceBlend(5);
            if (BIT(10))
                SetDestBlend(2);
            else
                SetDestBlend(6);
            SetAlphaTestEnable(0);
        }
        ((Cls_58C410 *)this)->SetAlphaReference(0);
#endif
        if (!(m_49cd4->flags & 0x20)) {
            SetColorKeyEnable(1);
            return;
        }
        SetColorKeyEnable(0);
    }
}
#endif
