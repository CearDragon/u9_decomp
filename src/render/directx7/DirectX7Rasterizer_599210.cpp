#include "render/directx7/DirectX7Rasterizer_74FBB8.h"
#include "render/directx7/DirectX7Rasterizer_599910.h"

extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
extern "C" int g_98c760_599210;
extern "C" char s_wire_599210[], s_wire2_599210[];
extern "C" int g_98c764_599210;
struct Col_599210 { unsigned b : 8; unsigned g : 8; unsigned r : 8; unsigned a : 8; };
struct In_599210 { float x, w, y, r, g, b, a, r2, g2, b2, pad, tu, tv; };
struct Out_599210 { float x, y, z, rhw; Col_599210 color; Col_599210 spec; float tu, tv; };
struct Cam_599210 { char _0[8]; float f8, fc; char _10[0xa4 - 0x10]; float fa4, fa8; };
struct Q_599210 { int f0, f4; float f8; int fc; int f10; void *f14; };
struct Ob_599210 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual int s2c(float); };
struct VT_599210 {
    virtual void q0();
    virtual void q1();
    virtual void q2();
    virtual void q3();
    virtual void q4();
    virtual void q5();
    virtual void q6();
    virtual void q7();
    virtual void q8();
    virtual void q9();
    virtual void q10();
    virtual void q11();
    virtual void q12();
    virtual void q13();
    virtual void q14();
    virtual void q15();
    virtual void q16();
    virtual void q17();
    virtual void q18();
    virtual void q19();
    virtual void q20();
    virtual void q21();
    virtual void q22();
    virtual void q23();
    virtual void q24();
    virtual void q25();
    virtual void q26();
    virtual void q27();
    virtual void q28();
    virtual void q29();
    virtual void q30();
    virtual void q31();
    virtual void q32();
    virtual void q33();
    virtual void s88(int, void *);
    virtual void q35();
    virtual void q36();
    virtual void q37();
    virtual void q38();
    virtual void q39();
    virtual void q40();
    virtual void sA4(void *, void *);
    virtual void q42();
    virtual void q43();
    virtual void q44();
    virtual void q45();
    virtual void q46();
    virtual void q47();
    virtual void sC0(int);
    virtual void q49();
};
struct Batch_595E80;
struct Cls_595E80 { Batch_595E80 *AllocPolygon(int); };
struct Cls_5952A0 { char *AllocOverbrightPolygon(int); };
class K_599210 : public DirectX7Rasterizer {
public:
    void EmitPolygon(int n, In_599210 *in, float alpha, char xf);
};
struct Me_599210 { char _0[0x2c]; float f2c, f30, f34; };
#define F(t, off) (*(t *)((char *)this + off))
inline int ftoi_599210(float f) { int r; 
#ifdef U9_NO_MSASM
    r = u9_round(f);
#else
    __asm { fld f } __asm { fistp r }
#endif
 return r; }
// 599210 DirectX7Rasterizer::EmitPolygon: Same as EmitTriangle for a polygon with any number of points; can also do the perspective projection.
void K_599210::EmitPolygon(int n, In_599210 *in, float alpha, char xf)
{
    Out_599210 *out;
    int i;
    float zmin;
    Out_599210 tmp[2];
    if (m_509) return;
    if (F(int, 0x40)) {
        out = (Out_599210 *)((char *)this + 0x3fc228);
    } else if ((F(int, 0x49cdc) & 0xe) && !(F(int, 0x49cdc) & 0x40)) {
        if (F(int, 0x49cbc) >= 0x2710) return;
        if ((unsigned)(n + m_50c) >= 0x61a8) return;
        out = (Out_599210 *)((char *)this + 0x49d7c) + m_50c;
        m_50c += n;
    } else {
        out = (Out_599210 *)((Cls_595E80 *)this)->AllocPolygon(n);
    }
    zmin = in->w;
    for (i = 0; i < n; i++) {
        float inv = 1.0f / in[i].w;
        if (xf) {
            out[i].x = in[i].x * F(Cam_599210 *, 0x10)->f8 * inv + F(Cam_599210 *, 0x10)->fa4;
            out[i].y = F(Cam_599210 *, 0x10)->fa8 - in[i].y * (F(Cam_599210 *, 0x10)->fc * inv);
        } else {
            out[i].x = in[i].x;
            out[i].y = in[i].y;
        }
        out[i].z = 1.0f - 1.0f / in[i].w;
        if (in[i].w < zmin) zmin = in[i].w;
        out[i].rhw = inv;
        out[i].color.r = (unsigned char)ftoi_599210(in[i].r);
        out[i].color.g = (unsigned char)ftoi_599210(in[i].g);
        out[i].color.b = (unsigned char)ftoi_599210(in[i].b);
        *(int *)&out[i].spec = 0;
        *(int *)&out[i].spec = F(Ob_599210 *, 0xc)->s2c(in[i].w * *(float *)((char *)this + 0x49cc8)) << 24;
        if (alpha < 0.0f) out[i].color.a = (unsigned char)ftoi_599210(in[i].a);
        else out[i].color.a = (unsigned char)ftoi_599210(alpha);
        if (F(char, 0x29) && in[i].w > ((Me_599210 *)this)->f30) {
            if (in[i].w >= ((Me_599210 *)this)->f2c)
                out[i].color.a = 0;
            else
                out[i].color.a = (unsigned char)ftoi_599210((((Me_599210 *)this)->f2c - in[i].w) * (double)(*(unsigned *)&out[i].color >> 24) / ((Me_599210 *)this)->f34);
        }
        if (F(int, 0x49cdc) & 0x20) {
            out[i].tu = in[i].tu;
            out[i].tv = in[i].tv;
        }
    }
    if (F(int, 0x40)) {
        if (!F(char, 0x49ce4)) {
            ((VT_599210 *)this)->sC0(0);
            F(char, 0x49ce4) = 1;
        }
        if (F(int, 0x40) == 2) {
            out->color = F(Col_599210, 0x3c);
            out->z -= 0.001f;
            for (i = 1; i < n; i++) {
                out[i].color = F(Col_599210, 0x3c);
                out[i].z -= 0.001f;
                if (!m_509) {
                    long hr = m_3bc->s64(2, 0x1c4, (int)&out[i - 1], 2, 0);
                    if (hr < 0) { Game_ShowError(g_Ev850228, 0x10, 0, s_wire_599210); ReportError(hr); }
                }
            }
            if (!m_509) {
                tmp[0] = out[n - 1];
                tmp[1] = out[0];
                long hr = m_3bc->s64(2, 0x1c4, (int)tmp, 2, 0);
                if (hr < 0) { Game_ShowError(g_Ev850228, 0x10, 0, s_wire2_599210); ReportError(hr); }
            }
        } else {
            ((VT_599210 *)this)->s88(n, out);
            out->color = F(Col_599210, 0x3c);
            out->z -= 0.001f;
            for (i = 1; i < n; i++) {
                out[i].color = F(Col_599210, 0x3c);
                out[i].z -= 0.001f;
                if (!m_509) {
                    long hr = m_3bc->s64(2, 0x1c4, (int)&out[i - 1], 2, 0);
                    if (hr < 0) { Game_ShowError(g_Ev850228, 0x10, 0, s_wire_599210); ReportError(hr); }
                }
            }
            if (!m_509) {
                tmp[0] = out[n - 1];
                tmp[1] = out[0];
                long hr = m_3bc->s64(2, 0x1c4, (int)tmp, 2, 0);
                if (hr < 0) { Game_ShowError(g_Ev850228, 0x10, 0, s_wire2_599210); ReportError(hr); }
            }
        }
        g_98c764_599210 += n;
        g_98c760_599210++;
    } else if ((F(int, 0x49cdc) & 0xe) && !(F(int, 0x49cdc) & 0x40)) {
        int k = ftoi_599210(F(float, 0x49ccc) * zmin);
        F(int, 0x49cd0) = k;
        if (k >= 0x20) F(int, 0x49cd0) = 0x1f;
        else if (k < 0) F(int, 0x49cd0) = 0;
        Q_599210 *q = (Q_599210 *)((char *)this + 0xed9c) + F(int, 0x49cbc)++;
        q->f4 = 0;
        q->f0 = 0;
        q->f14 = out;
        q->f10 = n;
        q->f8 = zmin;
        ((VT_599210 *)this)->sA4((char *)this + 0x4971c + F(int, 0x49cd0) * 4, q);
        q->fc = F(int, 0x49cd4);
        m_50c += n;
        g_98c764_599210 += n;
    } else {
        g_98c764_599210 += n;
        if (F(int, 0x49cdc) & 0x10) {
            Out_599210 *v = (Out_599210 *)((Cls_5952A0 *)this)->AllocOverbrightPolygon(n);
            memcpy(v, out, n * 32);
            for (i = 0; i < n; i++) {
                v[i].color.r = ftoi_599210(in[i].r2);
                v[i].color.g = ftoi_599210(in[i].g2);
                v[i].color.b = (unsigned char)ftoi_599210(in[i].b2);
            }
            g_98c764_599210 += n;
        }
    }
}

#define REL(p) if (p) { p->Release(); p = 0; }
#define RS(st, v, msg) \
    hr = D3_->SetRenderState(st, v); \
    if (hr < 0) { Game_ShowError(g_Ev850228, 0x10, 0, msg); ReportError(hr); ReleaseInterfaces(); return; }
// 599910 DirectX7Rasterizer::SetDisplayMode: Releases the device, changes the screen mode, makes surfaces, depth buffer, device and viewport again and sets all states to their start values.
void K_599910::SetDisplayMode_599910(int w, int h, int bpp) {
    int hr;
    if (m_509) return;
    DeleteStateBlocks();
    REL(D3_)
    if (BACK_) BACK_->DeleteAttachedSurface(0, ZBUF_);
    REL(ZBUF_)
    REL(BACK_)
    REL(PRIM_)
    m_44 = w;
    m_48 = h;
    m_4c = bpp;
    hr = DD_->SetDisplayMode(m_44, m_48, m_4c, 0, 0);
    if (hr < 0) {
        Game_ShowError(g_Ev850228, 0x10, 0, "Unable to set Display Mode to %dx%dx%d!", m_44, m_48, m_4c);
        goto fail;
    }
    if (!CreatePrimarySurface()) return;
    if (!CreateDepthBuffer(0)) CreateDepthBuffer(1);
    if (!ZBUF_) return;
    if (!CreateDevice_59C650()) {
        BACK_->DeleteAttachedSurface(0, ZBUF_);
        REL(ZBUF_)
        if (CreateDepthBuffer(1))
            CreateDevice_59C650();
        else
            Game_ShowError(g_Ev850228, 0x10, 0, "Unable to create Z Buffer!");
    }
    if (D3_) {
    VP_599910 vp;
    vp.x = 0;
    vp.y = 0;
    vp.w = m_44;
    vp.h = m_48;
    vp.minz = 0.0f;
    vp.maxz = 1.0f;
    hr = D3_->SetViewport(&vp);
    if (hr < 0) {
        Game_ShowError(g_Ev850228, 0x10, 0, "Unable to set Viewport!");
        goto fail;
    }
    BuildProjectionMatrix();
    hr = D3_->SetTransform(3, m_4c0);
    if (hr < 0) {
        Game_ShowError(g_Ev850228, 0x10, 0, "Unable to set Projection Matrix!");
        goto fail;
    }
    RS(9, 2, "Unable to set shade mode!")
    RS(22, 1, "Unable to set Culling mode!")
    RS(4, 1, "Unable to set Perspective Texture Mode!")
    m_514 = 0;
    SetDepthBufferMode(1);
    RS(14, 1, "Unable to enable Z Buffer Writes!")
    m_49ce0 = 1;
    RS(23, 4, "Unable to set ZFunc to LESSEQUAL!")
    m_510 = 3;
    RS(47, 0, "Unable to set Z Bias to 0!")
    RS(41, 0, "Unable to disable Color Key!")
    RS(27, 1, "Unable to enable Alpha Blend!")
    RS(15, 0, "Unable to disable Alpha Test!")
    RS(24, 0, "Unable to set Alpha Reference value to 0!")
    RS(0x88, 0, "Unable to disable D3D Clipping!")
    RS(0x89, 0, "Unable to disable D3D Lighting!")
    RS(0x8a, 0, "Unable to set Update Extents to FALSE!")
    } else {
        Game_ShowError(g_Ev850228, 0x10, 0, "Unable to create Direct3D Device!");
fail:
        ReportError(hr);
        ReleaseInterfaces();
    }
}
