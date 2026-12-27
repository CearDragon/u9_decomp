/* Pk_N2l: fun_00585b50, fun_0058b020, fun_005952a0, fun_00595500, fun_00597760, fun_00599f20, fun_0059e630, fun_0059f970 (N2l_sonnet) */
#include "render/directx7/DirectX7Rasterizer_74FDE8.h"
GlideOverbrightPolygon::~GlideOverbrightPolygon() {}
#include "render/directx7/DirectX7Rasterizer_74FBB8.h"
Ent3_0074FBB8::~Ent3_0074FBB8() {}
Dtor0c_0074FBB8::~Dtor0c_0074FBB8() {}
struct Nd_5A5760 { char f; char _1[0x33]; Nd_5A5760 *next; ~Nd_5A5760(); };
Nd_5A5760::~Nd_5A5760() {}
struct N_5A6030 { ~N_5A6030(); };
N_5A6030::~N_5A6030() {}
#include "render/directx7/DirectX7Rasterizer_5A6270.h"
V3_5A6270 &V3_5A6270::operator=(const V3_5A6270 &) { return *this; }
void Cat_5A6270::Light_MarkElementDirty(Node_5A6270 *, int) {}
Cat_5A6270 g_cat_5A6270;
#include "render/directx7/DirectX7Rasterizer_74FF9C.h"
struct Sub_5A7480 { Appearance_74FF9C *GetHitModel(); void ClearHit(); };
struct Mgr_5A7480 { char _0[0xc8]; Sub_5A7480 *m_c8; };
Appearance_74FF9C *Sub_5A7480::GetHitModel() { return 0; }
void Sub_5A7480::ClearHit() {}
Appearance_74FF9C *g_cur_5A7480;
int g_a100_5A7480;
int g_ae8_5A7480;
Mgr_5A7480 *g_mgr_5A7480;
#include "render/directx7/DirectX7Rasterizer_74FFA8.h"
DirectX6TextureCache *g_131c708_A8;
struct M_5C4D60 { void SetVisible(int, int); };
void M_5C4D60::SetVisible(int, int) {}
M_5C4D60 *g_5C4D60;
void DirectX7Rasterizer::vf0EC() {}
void DirectX7Rasterizer::ReloadTexture() {}
void DirectX7Rasterizer::vf0DC() {}
void DirectX7Rasterizer::ReportError(int) {}
// ---- 599F20
#include "render/directx7/DirectX7Rasterizer_74FBB8.h"
#pragma optimize("a", on)
// 599F20 DirectX7Rasterizer::BuildProjectionMatrix: Fills the projection matrix: a W-buffer form with the far distance or a Z-buffer form with a fixed far value of 256000.
void DirectX7Rasterizer::BuildProjectionMatrix() {
    float *m = (float *)m_4c0;
    if (m_4bd) {
float t = 1.0f / (m_50 - 1.0f) - -1.0f;
m[0] = 1.0f; m[1] = 0; m[2] = 0; m[3] = 0; m[4] = 0; m[5] = 1.0f; m[6] = 0; m[7] = 0; m[8] = 0; m[9] = 0; m[11] = 1.0f; m[12] = 0; m[13] = 0; m[14] = 0; m[15] = 1.0f;
m[10] = t;
    } else {
float d = 256000.0f - m_58;
 m[1] = 0; m[2] = 0; m[3] = 0; m[4] = 0; m[6] = 0; m[7] = 0; m[8] = 0; m[9] = 0; m[11] = 1.0f; m[12] = 0; m[13] = 0; m[15] = 0;m[0] = 2.0f / (float)m_44;m[5] = 2.0f / (float)m_48;m[10] = 256000.0f / d;m[14] = -256000.0f / d;
    }
}
#pragma optimize("", on)
// ---- 5952A0
#include "render/directx7/DirectX7Rasterizer_5952A0.h"
// 5952A0 DirectX7Rasterizer::DirectX7Rasterizer: Constructor: clears all interfaces and state blocks, links the 1000 triangle batches, fills the texture format table and keeps the window handle.
Cls_5952A0::Cls_5952A0(int a) {
    g_dd_F978_5952A0 = this;
    m_49d34 = 0;
    m_3b0 = 0;
    m_3b4 = 0;
    m_3b8 = 0;
    m_3bc = 0;
    m_3c0 = 0;
    m_3c4 = 0;
    m_3c8 = 0;
    memset(&m_49d38, 0, sizeof(m_49d38));
    memset(&m_49d48, 0, sizeof(m_49d48));
    memset(m_3cc, 0, sizeof(m_3cc));
    m_3a8 = 0;
    m_49d78 = 0;
    m_509 = 0;
    m_508 = 0;
    m_64 = 1;
    m_5c = 1;
    m_60 = 0;
    memset(m_49d7c, 0, sizeof(m_49d7c));
    m_21c = &m_pool[0];
    for (int i = 0; i < 1000; i++) m_pool[i].next = &m_pool[i + 1];
    m_pool[999].next = 0;
    m_500 = 0xfe;
    m_504 = 0xfe;
    InitTextureFormats();
    m_3ac = a;
    m_50a = 1;
    m_564 = -2047.0f;
    m_568 = 2047.0f;
    m_56c = -2047.0f;
    m_570 = 2047.0f;
    m_560 = 0;
    m_220 = 0;
    m_518 = 0;
    m_51c = 0;
    m_520 = 0;
    m_524 = 0;
    m_528 = 0;
    m_52c = 0;
    m_530 = 0;
    m_534 = 0;
    m_538 = 0;
    m_53c = 0;
    m_540 = 0;
    m_544 = 0;
    m_548 = 0;
    m_54c = 0;
    m_550 = 0;
    m_554 = 0;
    m_558 = 0;
    m_55c = 0;
}
// ---- 59E630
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
typedef void (__fastcall *Blit_59E630)(void *, void *, int, int, int, int);
extern "C" char s_getd_59E630[], s_lockm_59E630[], s_unlm_59E630[], s_att_59E630[], s_lock_59E630[], s_unl_59E630[];
class Dev_59BFE0 : public DirectX7Rasterizer {
public:
    void CopyAlphaToSurface_59E630(void *, BObj_59D6F0 *);
#if U9_VER < 119
    virtual BObj_59D6F0 *ReloadTexture(BObj_59D6F0 *, int, int);
#endif
};
// 59E630 DirectX7Rasterizer::CopyAlphaToSurface: Expands 8-bit alpha from memory into all mip levels of a surface as white with alpha.
void Dev_59BFE0::CopyAlphaToSurface_59E630(void *src, BObj_59D6F0 *surf) {
    if (!m_509) {
        Desc_59E630 d1;
        memset(&d1, 0, sizeof(d1));
        d1.dwSize = 0x7c;
        int hr = surf->GetDesc(&d1);
        if (hr < 0) {
            Game_ShowError(g_Ev850228, 0x10, 0, s_getd_59E630);
            ReportError(hr);
        }
        if (d1.dwFlags & 0x20000) {
            int count = d1.dwMipCount;
            BObj_59D6F0 *next;
            Caps_59E630 caps;
            surf->AddRef();
            memset(&caps, 0, sizeof(caps));
            caps.c1 = 0x401000;
            for (int i = 0; i < count; i++) {
                Desc_59E630 d2;
                memset(&d2, 0, sizeof(d2));
                d2.dwSize = 0x7c;
                hr = surf->Lock(0, &d2, 1, 0);
                if (hr < 0) {
                    surf->Release();
                    Game_ShowError(g_Ev850228, 0x10, 0, s_lockm_59E630);
                    ReportError(hr);
                }
                (*(Blit_59E630 *)((char *)this + 0x3fc574))(src, d2.lpSurface, d2.dwWidth, d2.dwWidth, d2.lPitch, d2.dwHeight);
                src = (char *)src + d2.dwWidth * d2.dwHeight;
                hr = surf->Unlock(0);
                if (hr < 0) {
                    surf->Release();
                    Game_ShowError(g_Ev850228, 0x10, 0, s_unlm_59E630);
                    ReportError(hr);
                }
                if (i >= count - 1) {
                    surf->Release();
                    return;
                }
                hr = surf->GetAttached(&caps, &next);
                if (hr < 0) {
                    Game_ShowError(g_Ev850228, 0x10, 0, s_att_59E630);
                    ReportError(hr);
                }
                surf->Release();
                surf = next;
            }
        } else {
            Desc_59E630 d2;
            memset(&d2, 0, sizeof(d2));
            d2.dwSize = 0x7c;
            hr = surf->Lock(0, &d2, 1, 0);
            if (hr < 0) {
                Game_ShowError(g_Ev850228, 0x10, 0, s_lock_59E630);
                ReportError(hr);
            }
            (*(Blit_59E630 *)((char *)this + 0x3fc574))(src, d2.lpSurface, d2.dwWidth, d2.dwWidth, d2.lPitch, d2.dwHeight);
            hr = surf->Unlock(0);
            if (hr < 0) {
                Game_ShowError(g_Ev850228, 0x10, 0, s_unl_59E630);
                ReportError(hr);
            }
        }
    }
}
// ---- 597760
#include "render/directx7/DirectX7Rasterizer_74FBB8.h"
struct Tex_597760 {
    virtual int __stdcall q0(); virtual int __stdcall q1(); virtual int __stdcall q2(); virtual int __stdcall q3();
    virtual int __stdcall q4(); virtual int __stdcall q5(); virtual int __stdcall q6(); virtual int __stdcall q7();
    virtual int __stdcall q8(); virtual int __stdcall q9(); virtual int __stdcall q10(); virtual int __stdcall q11();
    virtual int __stdcall q12(); virtual int __stdcall q13(); virtual int __stdcall q14(); virtual int __stdcall q15();
    virtual int __stdcall q16(); virtual int __stdcall q17(); virtual int __stdcall q18(); virtual int __stdcall q19();
    virtual int __stdcall q20(); virtual int __stdcall q21(); virtual int __stdcall q22(); virtual int __stdcall q23();
    virtual int __stdcall q24(); virtual int __stdcall q25(); virtual int __stdcall q26();
    virtual int __stdcall Restore();
};
struct Dev_597760 {
    virtual int __stdcall q0(); virtual int __stdcall q1(); virtual int __stdcall q2(); virtual int __stdcall q3();
    virtual int __stdcall q4(); virtual int __stdcall q5(); virtual int __stdcall q6(); virtual int __stdcall q7();
    virtual int __stdcall q8(); virtual int __stdcall q9(); virtual int __stdcall q10(); virtual int __stdcall q11();
    virtual int __stdcall q12(); virtual int __stdcall q13(); virtual int __stdcall q14(); virtual int __stdcall q15();
    virtual int __stdcall q16(); virtual int __stdcall q17(); virtual int __stdcall q18(); virtual int __stdcall q19();
    virtual int __stdcall q20(); virtual int __stdcall q21(); virtual int __stdcall q22(); virtual int __stdcall q23();
    virtual int __stdcall q24(); virtual int __stdcall q25(); virtual int __stdcall q26(); virtual int __stdcall q27();
    virtual int __stdcall q28(); virtual int __stdcall q29(); virtual int __stdcall q30(); virtual int __stdcall q31();
    virtual int __stdcall q32(); virtual int __stdcall q33(); virtual int __stdcall q34();
    virtual int __stdcall SetTexture(int, Tex_597760 *);
    virtual int __stdcall q36(); virtual int __stdcall q37(); virtual int __stdcall q38();
    virtual int __stdcall s9c(int);
};
struct Sub3A8_597760 { Tex_597760 *GetTexture(void *); };
struct Vt_597760 {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5();
    virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11();
    virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16(); virtual void q17();
    virtual void q18(); virtual void q19(); virtual void q20(); virtual void q21(); virtual void q22(); virtual void q23();
    virtual void q24(); virtual void q25(); virtual void q26(); virtual void q27(); virtual void q28(); virtual void q29();
    virtual void q30(); virtual void q31(); virtual void q32(); virtual void q33(); virtual void q34(); virtual void q35();
    virtual void q36(); virtual void q37(); virtual void q38(); virtual void q39(); virtual void q40(); virtual void q41();
    virtual void q42(); virtual void q43(); virtual void q44(); virtual void q45(); virtual void q46(); virtual void q47();
    virtual void q48(); virtual void q49(); virtual void q50(); virtual void q51(); virtual void q52(); virtual void q53();
    virtual void q54(); virtual void q55();
    virtual void vE0(Tex_597760 *, int, int);
};
struct Ent_597760 { char _0[8]; short w8, wa; char _c[4]; union { unsigned f10; struct { unsigned b0 : 7; unsigned b7 : 1; unsigned b8 : 1; unsigned b9 : 1; unsigned b10 : 1; }; }; };
extern "C" char s_lost_597760[], s_setcur_597760[], s_stage1_597760[];
#define DEV ((Dev_597760 *)m_3bc)
#define E ((Ent_597760 *)m_49cd4)
#define R(o) (*(int *)((char *)this + (o)))
// 597760 DirectX7Rasterizer::ApplyTexturedState: Sets the texture of the current material (restoring a lost surface) and applies the state blocks for key, filter, clamp and blend.
void DirectX7Rasterizer::ApplyTexturedState() {
    if (!m_509) {
        Tex_597760 *t = ((Sub3A8_597760 *)m_3a8)->GetTexture(m_49cd4);
        int hr = DEV->SetTexture(0, t);
        if (hr < 0) {
            if (hr == 0x887601c2) {
                t->Restore();
#if U9_VER >= 119
                ((Vt_597760 *)this)->vE0(t, E->w8, E->wa);
#else
                ((Dev_59BFE0 *)this)->Dev_59BFE0::ReloadTexture((BObj_59D6F0 *)t, E->w8, E->wa);      // called directly: it was not virtual
#endif
                hr = DEV->SetTexture(0, t);
                if (hr < 0) {
                    Game_ShowError(g_Ev850228, 0x10, 0, s_lost_597760);
                    ReportError(hr);
                }
            } else {
                Game_ShowError(g_Ev850228, 0x10, 0, s_setcur_597760);
                ReportError(hr);
            }
        }
        if ((E->f10 & 0xc) == 4) {
            if (*(char *)((char *)this + 0x49d30 - STATS_BLOCK)) {
                hr = DEV->SetTexture(1, t);
                if (hr < 0) {
                    Game_ShowError(g_Ev850228, 0x10, 0, s_stage1_597760);
                    ReportError(hr);
                }
            }
            DEV->s9c(R(0x3fc518));
            if (E->b9) DEV->s9c(R(0x3fc534)); else DEV->s9c(R(0x3fc530));
            if (E->b7) DEV->s9c(R(0x3fc550)); else DEV->s9c(R(0x3fc558));
            if (E->b8) DEV->s9c(R(0x3fc554)); else DEV->s9c(R(0x3fc55c));
        } else {
            DEV->s9c(R(0x3fc520));
            if (E->b9) DEV->s9c(R(0x3fc53c)); else DEV->s9c(R(0x3fc538));
            if (E->b7) DEV->s9c(R(0x3fc540)); else DEV->s9c(R(0x3fc548));
            if (E->b8) DEV->s9c(R(0x3fc544)); else DEV->s9c(R(0x3fc54c));
        }
        if (E->b10) DEV->s9c(R(0x3fc528)); else DEV->s9c(R(0x3fc52c));
    }
}
#if U9_VER >= 118   // 1.07: in directx6/DirectX6TextureCache.cpp
// 5AA1D0 DirectX6TextureCache::~DirectX6TextureCache: Destructor: deletes all textures in use and all spare ones.
DirectX6TextureCache::~DirectX6TextureCache() {
    for (int i = 0; i < m28; i++) {
        for (int j = 0; j < 64; j++) {
            HNode_74FFA8 *n = ((HNode_74FFA8 ***)m38)[i][j];
            while (n) {
                ((HNode_74FFA8 ***)m38)[i][j] = n->next;
                if (n->obj) { n->obj->rel(); n->obj = 0; }
                delete n;
                n = ((HNode_74FFA8 ***)m38)[i][j];
            }
        }
        delete m38[i];
    }
    delete m38;
    while (m408) {
        HNode_74FFA8 *n = m408;
        m408 = n->next;
        delete n;
    }
    for (int a = 0; a < 9; a++)
        for (int b = 0; b < 9; b++) {
            HNode_74FFA8 *n = m3c[a * 9 + b].head;
            while (n) {
                if (n->obj) { n->obj->rel(); n->obj = 0; }
                m3c[a * 9 + b].head = n->next;
                delete n;
                n = m3c[a * 9 + b].head;
            }
            m3c[a * 9 + b].c = 0;
        }
}
#endif
