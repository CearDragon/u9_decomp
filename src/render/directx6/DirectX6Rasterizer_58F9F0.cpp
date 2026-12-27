#include "ver.h"
#if U9_VER < 107   // symbol-number padding (63300 typedefs): VC5 orders new | old in the bit-field stores by hash ^ symbol number (62500-64000 match, 0-62000 and 64500-80000 do not)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZM(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZX(a) ZM(a##0) ZM(a##1) ZM(a##2) ZM(a##3) ZM(a##4) ZM(a##5) ZM(a##6) ZM(a##7) ZM(a##8) ZM(a##9)
ZX(zx0_)
ZX(zx1_)
ZX(zx2_)
ZX(zx3_)
ZX(zx4_)
ZX(zx5_)
ZM(zm0_)
ZM(zm1_)
ZM(zm2_)
ZC(zc0_)
ZC(zc1_)
ZC(zc2_)
#undef ZX
#undef ZM
#undef ZC
#undef ZD
#endif
#include "render/directx6/DirectX6Rasterizer_74FA70.h"

extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
extern "C" int g_98c760_N4f;
extern "C" int g_98c764_N4f;
struct Col_N4f { unsigned b : 8; unsigned g : 8; unsigned r : 8; unsigned a : 8; };
struct In_N4f { float x, w, y, r, g, b, a, r2, g2, b2, pad, tu, tv; };
struct Out_N4f { float x, y, z, rhw; Col_N4f color; Col_N4f spec; float tu, tv; };
struct Cam_N4f { char _0[8]; float f8, fc; char _10[0xa4 - 0x10]; float fa4, fa8; };
struct Q_N4f { int f0, f4; float f8; int fc; int f10; void *f14; };
struct Ob_N4f { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10();
#if U9_VER < 107
virtual void q11(); virtual void q12(); virtual void q13();
#endif
virtual int s2c(float); };
struct VT_N4f {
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
#if U9_VER >= 118    // DrawMesh; 1.07 has no such slot
    virtual void q18();
#endif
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
class Dv_N4f : public DirectX6Rasterizer {
public:
    void EmitPolygon(int n, In_N4f *in, float alpha, char xf);
};
struct Vtx_58C410;
struct Cls_58C410 { Vtx_58C410 *AllocPolygon(int); Vtx_58C410 *AllocOverbrightPolygon(int); };
struct Me_N4f { char _0[0x2c]; float f2c, f30, f34; char _38[0x50 - 0x38]; float f50; };
#define F(t, off) (*(t *)((char *)this + off))
inline int ftoi_N4f(float f) { int r; 
#ifdef U9_NO_MSASM
    r = u9_round(f);
#else
    __asm { fld f } __asm { fistp r }
#endif
 return r; }
#if U9_VER >= 107
// 58F9F0 DirectX6Rasterizer::EmitPolygon: Same as EmitTriangle for a polygon with any number of points; can also do the perspective projection.
void Dv_N4f::EmitPolygon(int n, In_N4f *in, float alpha, char xf)
{
    Out_N4f *out;
    int i;
    float zmin;
    Out_N4f tmp[2];
    if (m_661) return;
    if (F(int, 0x40)) {
        out = (Out_N4f *)((char *)this + 0x3fc270 - DX6_BASE);
    } else if ((F(int, 0x49cdc) & 0xe) && !(F(int, 0x49cdc) & 0x40)) {
        if (F(int, 0x49cbc) >= 0x2710) return;
        if ((unsigned)(n + m_664) >= 0x61a8) return;
        out = (Out_N4f *)((char *)this + 0x49dc4 - STATS_BASE) + m_664;
        m_664 += n;
    } else {
        out = (Out_N4f *)((Cls_58C410 *)this)->AllocPolygon(n);
    }
    zmin = in->w;
    for (i = 0; i < n; i++) {
        float inv = 1.0f / in[i].w;
        if (xf) {
            out[i].x = in[i].x * F(Cam_N4f *, 0x10)->f8 * inv + F(Cam_N4f *, 0x10)->fa4;
            out[i].y = F(Cam_N4f *, 0x10)->fa8 - in[i].y * (F(Cam_N4f *, 0x10)->fc * inv);
        } else {
            out[i].x = in[i].x;
            out[i].y = in[i].y;
        }
        out[i].z = 1.0f - 1.0f / in[i].w;
        if (in[i].w < zmin) zmin = in[i].w;
        out[i].rhw = inv;
        out[i].color.r = (unsigned char)ftoi_N4f(in[i].r);
        out[i].color.g = (unsigned char)ftoi_N4f(in[i].g);
        out[i].color.b = (unsigned char)ftoi_N4f(in[i].b);
        *(int *)&out[i].spec = 0;
        *(int *)&out[i].spec = F(Ob_N4f *, 0xc)->s2c(in[i].w * *(float *)((char *)this + 0x49cc8)) << 24;
        if (alpha < 0.0f) out[i].color.a = (unsigned char)ftoi_N4f(in[i].a);
        else out[i].color.a = (unsigned char)ftoi_N4f(alpha);
        if (F(char, 0x29) && in[i].w > ((Me_N4f *)this)->f30) {
            if (in[i].w >= ((Me_N4f *)this)->f2c)
                out[i].color.a = 0;
            else
                out[i].color.a = (unsigned char)ftoi_N4f((((Me_N4f *)this)->f2c - in[i].w) * (double)(*(unsigned *)&out[i].color >> 24) / ((Me_N4f *)this)->f34);
        }
        if (F(int, 0x49cdc) & 0x20) {
            out[i].tu = in[i].tu;
            out[i].tv = in[i].tv;
        }
    }
    if (F(int, 0x40)) {
        if (!F(char, 0x49ce4)) {
            ((VT_N4f *)this)->sC0(0);
            F(char, 0x49ce4) = 1;
        }
        if (F(int, 0x40) == 2) {
            out->color = F(Col_N4f, 0x3c);
            out->z -= 0.001f;
            for (i = 1; i < n; i++) {
                out[i].color = F(Col_N4f, 0x3c);
                out[i].z -= 0.001f;
                if (!m_661) {
                    long hr = m_404->s70(2, 0x1c4, (int)&out[i - 1], 2, 0x1c);
                    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
                }
            }
            if (!m_661) {
                tmp[0] = out[n - 1];
                tmp[1] = out[0];
                long hr = m_404->s70(2, 0x1c4, (int)tmp, 2, 0x1c);
                if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
            }
        } else {
            ((VT_N4f *)this)->s88(n, out);
            out->color = F(Col_N4f, 0x3c);
            out->z -= 0.001f;
            for (i = 1; i < n; i++) {
                out[i].color = F(Col_N4f, 0x3c);
                out[i].z -= 0.001f;
                if (!m_661) {
                    long hr = m_404->s70(2, 0x1c4, (int)&out[i - 1], 2, 0x1c);
                    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
                }
            }
            if (!m_661) {
                tmp[0] = out[n - 1];
                tmp[1] = out[0];
                long hr = m_404->s70(2, 0x1c4, (int)tmp, 2, 0x1c);
                if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
            }
        }
        g_98c764_N4f += n;
        g_98c760_N4f++;
    } else if ((F(int, 0x49cdc) & 0xe) && !(F(int, 0x49cdc) & 0x40)) {
        int k = ftoi_N4f(F(float, 0x49ccc) * zmin);
        F(int, 0x49cd0) = k;
        if (k >= 0x20) F(int, 0x49cd0) = 0x1f;
        else if (k < 0) F(int, 0x49cd0) = 0;
        Q_N4f *q = (Q_N4f *)((char *)this + 0xed9c) + F(int, 0x49cbc)++;
        q->f4 = 0;
        q->f0 = 0;
        q->f14 = out;
        q->f10 = n;
        q->f8 = zmin;
        ((VT_N4f *)this)->sA4((char *)this + 0x4971c + F(int, 0x49cd0) * 4, q);
        q->fc = F(int, 0x49cd4);
        m_664 += n;
        g_98c764_N4f += n;
    } else {
        g_98c764_N4f += n;
        if (F(int, 0x49cdc) & 0x10) {
            Out_N4f *v = (Out_N4f *)((Cls_58C410 *)this)->AllocOverbrightPolygon(n);
            memcpy(v, out, n * 32);
            for (i = 0; i < n; i++) {
                v[i].color.r = ftoi_N4f(in[i].r2);
                v[i].color.g = ftoi_N4f(in[i].g2);
                v[i].color.b = (unsigned char)ftoi_N4f(in[i].b2);
            }
            g_98c764_N4f += n;
        }
    }
}
#else
#define TO_BYTE_105(e) ((unsigned char)(e))     // 1.05 cuts off, later versions round
extern char g_7954a4;
struct Poly_105 { Poly_105 *next; int count; Out_N4f *v; };
struct Mat_105 { char _0[0x1c]; Poly_105 *head, *tail; };
#if U9_VER >= 105
#define POLYS_105 ((Poly_105 *)((char *)this + 0xed9c))
#define TREE_POLYS_105 0x4971c
#define TREES_105 0x8409c
#define OVER_HEAD_105 F(Poly_105 *, 0x8411c)
#define OVER_TAIL_105 F(Poly_105 *, 0x84120)
#define SOLID_105 ((Out_N4f *)((char *)this + 0x846b8))
#define TRANSLUCENT_105 ((Out_N4f *)((char *)this + 0x1e3fb8))
#define N_TRANSLUCENT_105 m_664
#else       // 1.03: materials of 48 bytes, one array of vertices for all
#define POLYS_105 ((Poly_105 *)((char *)this + 0x1032c))
#define TREE_POLYS_105 0x4acac
#define TREES_105 0x8562c
#define OVER_HEAD_105 F(Poly_105 *, 0x856ac)
#define SOLID_105 ((Out_N4f *)((char *)this + 0x85c44))
#define TRANSLUCENT_105 SOLID_105
#define N_TRANSLUCENT_105 N_VERT_105
#endif
#define N_POLY_105 F(int, 0x49cb8 + OVERBRIGHT_BASE)
#define N_VERT_105 F(int, 0x49cc0 + OVERBRIGHT_BASE)
#define MATERIAL_105 F(Mat_105 *, 0x49cd4 + OVERBRIGHT_BASE)
// 1.05 58ADC0 DirectX6Rasterizer::EmitPolygon: Same as EmitTriangle for a polygon with any number of points; can also do the perspective projection.
void Dv_N4f::EmitPolygon(int n, In_N4f *in, float alpha, char xf)
{
    Out_N4f *out;
    int i;
    float zmin;
    Out_N4f tmp[2];
    if (m_661) return;
    if (F(int, 0x40)) {
        out = (Out_N4f *)((char *)this + 0x3fc270 - DX6_BASE);
    } else if ((F(int, 0x49cdc + OVERBRIGHT_BASE) & 0xe) && !(F(int, 0x49cdc + OVERBRIGHT_BASE) & 0x40)) {
        if (F(int, 0x49cbc + OVERBRIGHT_BASE) >= 0x2710) return;
#if U9_VER >= 105
        if ((unsigned)(n + N_TRANSLUCENT_105) >= 0x61a8) return;
#else
        if (n + N_TRANSLUCENT_105 >= 45000) return;
#endif
        out = TRANSLUCENT_105 + N_TRANSLUCENT_105;
        N_TRANSLUCENT_105 += n;
#if U9_VER >= 105       // 1.03 draws opaque polygons at once
    } else if (g_7954a4) {
        if (N_POLY_105 >= 20000) return;
        if (n + N_VERT_105 >= 45000) return;
        out = SOLID_105 + N_VERT_105;
        N_VERT_105 += n;
#endif
    } else {
        out = (Out_N4f *)((char *)this + 0x3fc270 - DX6_BASE);
    }
    zmin = in->w;
    for (i = 0; i < n; i++) {
        float inv = 1.0f / in[i].w;
        if (xf) {
            out[i].x = in[i].x * F(Cam_N4f *, 0x10)->f8 * inv + F(Cam_N4f *, 0x10)->fa4;
            out[i].y = F(Cam_N4f *, 0x10)->fa8 - in[i].y * (F(Cam_N4f *, 0x10)->fc * inv);
        } else {
            out[i].x = in[i].x;
            out[i].y = in[i].y;
        }
        out[i].z = 1.0f - 1.0f / in[i].w;
        if (in[i].w < zmin) zmin = in[i].w;
        out[i].rhw = inv;
        out[i].color.r = TO_BYTE_105(in[i].r);
        out[i].color.g = TO_BYTE_105(in[i].g);
        out[i].color.b = TO_BYTE_105(in[i].b);
        *(int *)&out[i].spec = 0;
        *(int *)&out[i].spec = F(Ob_N4f *, 0xc)->s2c(in[i].w / ((Me_N4f *)this)->f50) << 24;
        if (alpha < 0.0f) out[i].color.a = TO_BYTE_105(in[i].a);
        else {
            int k = (int)alpha;
            out[i].color.a = (unsigned char)k;
        }
        if (F(char, 0x29) && in[i].w > ((Me_N4f *)this)->f30) {
            if (in[i].w >= ((Me_N4f *)this)->f2c)
                out[i].color.a = 0;
            else
                out[i].color.a = TO_BYTE_105((((Me_N4f *)this)->f2c - in[i].w) * (double)(*(unsigned *)&out[i].color >> 24) / ((Me_N4f *)this)->f34);
        }
        if (F(int, 0x49cdc + OVERBRIGHT_BASE) & 0x20) {
            out[i].tu = in[i].tu;
            out[i].tv = in[i].tv;
        }
    }
    if (F(int, 0x40)) {
        if (!F(char, 0x49ce4 + OVERBRIGHT_BASE)) {
            ((VT_N4f *)this)->sC0(0);
            F(char, 0x49ce4 + OVERBRIGHT_BASE) = 1;
        }
        if (F(int, 0x40) == 2) {
            out->color = F(Col_N4f, 0x3c);
            out->z -= 0.001f;
            for (i = 1; i < n; i++) {
                out[i].color = F(Col_N4f, 0x3c);
                out[i].z -= 0.001f;
                if (!m_661) {
                    long hr = m_404->s70(2, 0x1c4, (int)&out[i - 1], 2, 0x1c);
                    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
                }
            }
            if (!m_661) {
                tmp[0] = out[n - 1];
                tmp[1] = out[0];
                long hr = m_404->s70(2, 0x1c4, (int)tmp, 2, 0x1c);
                if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
            }
        } else {
            ((VT_N4f *)this)->s88(n, out);
            out->color = F(Col_N4f, 0x3c);
            out->z -= 0.001f;
            for (i = 1; i < n; i++) {
                out[i].color = F(Col_N4f, 0x3c);
                out[i].z -= 0.001f;
                if (!m_661) {
                    long hr = m_404->s70(2, 0x1c4, (int)&out[i - 1], 2, 0x1c);
                    if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
                }
            }
            if (!m_661) {
                tmp[0] = out[n - 1];
                tmp[1] = out[0];
                long hr = m_404->s70(2, 0x1c4, (int)tmp, 2, 0x1c);
                if (DX_FAILED(hr)) DirectX6_ReportError_5917A0(hr);
            }
        }
        g_98c764_N4f += n;
        g_98c760_N4f++;
    } else if ((F(int, 0x49cdc + OVERBRIGHT_BASE) & 0xe) && !(F(int, 0x49cdc + OVERBRIGHT_BASE) & 0x40)) {
        int k = (int)(F(float, 0x49ccc + OVERBRIGHT_BASE) * zmin);
        F(int, 0x49cd0 + OVERBRIGHT_BASE) = k;
        if (k >= 0x20) F(int, 0x49cd0 + OVERBRIGHT_BASE) = 0x1f;
        else if (k < 0) F(int, 0x49cd0 + OVERBRIGHT_BASE) = 0;
        Q_N4f *q = (Q_N4f *)((char *)this + TREE_POLYS_105) + F(int, 0x49cbc + OVERBRIGHT_BASE)++;
        q->f4 = 0;
        q->f0 = 0;
#if U9_VER >= 105
        if (g_7954a4) {
            q->f14 = out;
            q->f10 = n;
        } else
#endif
        {
            q->f14 = TRANSLUCENT_105 + N_TRANSLUCENT_105;
            q->f10 = n;
            memcpy(TRANSLUCENT_105 + N_TRANSLUCENT_105, out, n * 32);
        }
        q->f8 = zmin;
        ((VT_N4f *)this)->sA4((char *)this + TREES_105 + F(int, 0x49cd0 + OVERBRIGHT_BASE) * 4, q);
        q->fc = F(int, 0x49cd4 + OVERBRIGHT_BASE);
        N_TRANSLUCENT_105 += n;
        g_98c764_N4f += n;
#if U9_VER >= 105
    } else if (g_7954a4) {
        Poly_105 *p = POLYS_105 + N_POLY_105++;
        p->v = out;
        p->count = n;
        p->next = 0;
        if (MATERIAL_105->tail) {
            MATERIAL_105->tail->next = p;
            MATERIAL_105->tail = p;
        } else {
            MATERIAL_105->tail = p;
            MATERIAL_105->head = p;
        }
        N_VERT_105 += n;
        g_98c764_N4f += n;
        if (F(int, 0x49cdc + OVERBRIGHT_BASE) & 0x10) {
            if (N_POLY_105 >= 20000) return;
            int used = N_VERT_105;
            if (n + used >= 45000) return;
            Poly_105 *q = POLYS_105 + N_POLY_105++;
            q->next = 0;
            if (OVER_TAIL_105) {
                OVER_TAIL_105->next = q;
                OVER_TAIL_105 = q;
            } else {
                OVER_TAIL_105 = q;
                OVER_HEAD_105 = q;
            }
            memcpy(SOLID_105 + N_VERT_105, out, n * 32);
            out = SOLID_105 + N_VERT_105;
            for (i = 0; i < n; i++) {
                out[i].color.r = TO_BYTE_105(in[i].r2);
                out[i].color.g = TO_BYTE_105(in[i].g2);
                out[i].color.b = TO_BYTE_105(in[i].b2);
            }
            q->v = out;
            q->count = n;
            N_VERT_105 += n;
            g_98c764_N4f += n;
        }
#endif
    } else {
        if (!F(char, 0x49ce4 + OVERBRIGHT_BASE)) {
            ((VT_N4f *)this)->sC0(0);
            F(char, 0x49ce4 + OVERBRIGHT_BASE) = 1;
        }
        ((VT_N4f *)this)->s88(n, out);
        g_98c764_N4f += n;
        g_98c760_N4f++;
        if (F(int, 0x49cdc + OVERBRIGHT_BASE) & 0x10) {
            if (N_POLY_105 >= 20000) return;
            int used = N_VERT_105;
            if (n + used >= 45000) return;
            for (i = 0; i < n; i++) {
                out[i].color.r = TO_BYTE_105(in[i].r2);
                out[i].color.g = TO_BYTE_105(in[i].g2);
                out[i].color.b = TO_BYTE_105(in[i].b2);
            }
            Poly_105 *q = POLYS_105 + N_POLY_105++;
            q->next = OVER_HEAD_105;
            OVER_HEAD_105 = q;
            q->v = SOLID_105 + N_VERT_105;
            q->count = n;
            memcpy(SOLID_105 + N_TRANSLUCENT_105, out, n * 32);     // fault of 1.05: counts with the translucent vertices, not with those of this array
            N_VERT_105 += n;
            g_98c764_N4f += n;
        }
    }
}
#endif

// Initialises the 3D device: releases old objects, then sets a long list of render and texture-stage states.
struct Com_590040 {
    virtual int __stdcall v0();
    virtual int __stdcall v1();
    virtual int __stdcall v2();
    virtual int __stdcall v3();
    virtual int __stdcall v4();
    virtual int __stdcall v5();
    virtual int __stdcall v6();
    virtual int __stdcall v7();
    virtual int __stdcall v8(int,void*);
    virtual int __stdcall v9();
    virtual int __stdcall v10();
    virtual int __stdcall v11();
    virtual int __stdcall v12();
    virtual int __stdcall v13();
    virtual int __stdcall v14();
    virtual int __stdcall v15();
    virtual int __stdcall v16();
    virtual int __stdcall v17();
    virtual int __stdcall v18();
    virtual int __stdcall v19();
    virtual int __stdcall v20();
    virtual int __stdcall v21(int,int,int,int,int);
    virtual int __stdcall v22(int,int);
    virtual int __stdcall v23();
    virtual int __stdcall v24();
    virtual int __stdcall v25(int,void*);
    virtual int __stdcall v26();
    virtual int __stdcall v27();
    virtual int __stdcall v28();
    virtual int __stdcall v29();
    virtual int __stdcall v30();
    virtual int __stdcall v31();
    virtual int __stdcall v32();
    virtual int __stdcall v33();
    virtual int __stdcall v34();
    virtual int __stdcall v35();
    virtual int __stdcall v36();
    virtual int __stdcall v37();
    virtual int __stdcall v38();
    virtual int __stdcall v39();
    virtual int __stdcall v40(int,int,int);
};
void __fastcall DirectX6_ReportError(int hr);   // 0x5917A0
struct Host_590040 {
    virtual void __stdcall k0();
    virtual void __stdcall k1();
    virtual void __stdcall k2();
    virtual void __stdcall k3();
    virtual void __stdcall k4();
    virtual void __stdcall k5();
    virtual void __stdcall k6();
    virtual void __stdcall k7();
    virtual void __stdcall k8();
    virtual void __stdcall k9();
    virtual void __stdcall k10();
    virtual void __stdcall k11();
    virtual void __stdcall k12();
    virtual void __stdcall k13();
    virtual void __stdcall k14();
    virtual void __stdcall k15();
    virtual void __stdcall k16();
    virtual void __stdcall k17();
    virtual void __stdcall k18();
    virtual void __stdcall k19();
    virtual void __stdcall k20();
    virtual void __stdcall k21();
    virtual void __stdcall k22();
    virtual void __stdcall k23();
    virtual void __stdcall k24();
    virtual void __stdcall k25();
    virtual void __stdcall k26();
    virtual void __stdcall k27();
    virtual void __stdcall k28();
    virtual void __stdcall k29();
    virtual void __stdcall k30();
    virtual void __stdcall k31();
    virtual void __stdcall k32();
    virtual void __stdcall k33();
    virtual void __stdcall k34();
    virtual void __stdcall k35();
    virtual void __stdcall k36();
    virtual void __stdcall k37();
    virtual void __stdcall k38();
    virtual void __stdcall k39();
    virtual void __stdcall k40();
    virtual void __stdcall k41();
#if U9_VER >= 118
    virtual void __stdcall k42();
#endif
    virtual void k43(int);
    char _4[0x40];
    int m_44;
    int m_48;
    int m_4c;
    char _50[0x49c90 + OVERBRIGHT_BASE];
    int m_49ce0;
    char _49ce4[0x3b2718 - DX6_BASE - OVERBRIGHT_BASE];
    Com_590040 *m_3fc3fc;
    char _3fc400[0x4];
    Com_590040 *m_dev;
    Com_590040 *m_3fc408;
    Com_590040 *m_3fc40c;
    Com_590040 *m_3fc410;
    Com_590040 *m_3fc414;
    char _3fc418[0x200];
    char m_3fc618[16];
    char _3fc628[0x39];
    char m_3fc661;
    char _3fc662[0x6];
#if U9_VER >= 107
    int m_3fc668;
    int m_3fc66c;
#endif
    int m_3fc670;
    int m_3fc674;
    int m_3fc678;
    int m_3fc67c;
    int m_3fc680;
    int m_3fc684;
    int m_3fc688;
    int m_3fc68c;
    int m_3fc690;
    int m_3fc694;
    int m_3fc698;
    int m_3fc69c;
    int m_3fc6a0;
    int m_3fc6a4;
    int m_3fc6a8;
    int m_3fc6ac;
    int m_3fc6b0;
    int m_3fc6b4;
#if U9_VER >= 118
    int m_3fc6b8;
    int m_3fc6bc;
    int m_3fc6c0;
    int m_3fc6c4;
    int m_3fc6c8;
    int m_3fc6cc;
    int m_3fc6d0;
    int m_3fc6d4;
    int m_3fc6d8;
    int m_3fc6dc;
    int m_3fc6e0;
#elif U9_VER < 107
    int m_3fc6b8;                        // render state 18; m_3fc6b4: render state 17
#else
    int m_66c, m_670;                    // operations of texture stage 1
#endif
    void SetDisplayMode(int a, int b, int c);
    void cleanup();   // 0x591650
    char f1();   // 0x5931B0
    char f2();   // 0x593040
    char f3();   // 0x592A10
    char f4();   // 0x592F60
    void f5();   // 0x5907C0
};
#define REL(p) if (p) { p->v2(); p = 0; }
// 590040 DirectX6Rasterizer::SetDisplayMode: Releases the device, changes the screen mode, makes surfaces, depth buffer, device and viewport again and sets all states to their start values.
void Host_590040::SetDisplayMode(int a, int b, int c)
{
    int r;
    if (m_3fc661) return;
    REL(m_3fc414);
    REL(m_dev);
#if U9_VER >= 107
    if (m_3fc40c) m_3fc40c->v8(0, m_3fc410);
#endif
    REL(m_3fc410);
    REL(m_3fc40c);
    REL(m_3fc408);
    m_44 = a; m_48 = b; m_4c = c;
    r = m_3fc3fc->v21(m_44, m_48, c, 0, 0);
    if (DX_FAILED(r)) { DirectX6_ReportError(r); cleanup(); return; }
    if (!f1()) return;
    if (!f2()) return;
    if (!f3()) return;
    f4();
    f5();
    r = m_dev->v25(3, m_3fc618);
    if (DX_FAILED(r)) { DirectX6_ReportError(r); cleanup(); return; }
    r = m_dev->v22(9, 2);
    if (DX_FAILED(r)) { DirectX6_ReportError(r); cleanup(); return; }
    r = m_dev->v22(22, 1);
    if (DX_FAILED(r)) { DirectX6_ReportError(r); cleanup(); return; }
    r = m_dev->v22(4, 1);
    if (DX_FAILED(r)) { DirectX6_ReportError(r); cleanup(); return; }
#if U9_VER >= 107
    m_3fc66c = 0;
#endif
    k43(1);
    r = m_dev->v22(14, 1);
    if (DX_FAILED(r)) { DirectX6_ReportError(r); cleanup(); return; }
    r = m_dev->v22(23, 4);
    if (DX_FAILED(r)) { DirectX6_ReportError(r); cleanup(); return; }
#if U9_VER < 105        // 1.03 remembers no states and sets only one more
    r = m_dev->v22(47, 0);
    if (DX_FAILED(r)) { DirectX6_ReportError(r); cleanup(); return; }
    r = m_dev->v22(27, 1);
    if (DX_FAILED(r)) { DirectX6_ReportError(r); cleanup(); }
#else
#if U9_VER >= 107
    m_3fc668 = 3;
    r = m_dev->v22(14, 1); if (r < 0) DirectX6_ReportError(r);
    m_49ce0 = 1;
#endif
    r = m_dev->v22(47, 0);
    if (DX_FAILED(r)) { DirectX6_ReportError(r); cleanup(); return; }
    m_3fc674 = 0;
    r = m_dev->v22(27, 1); if (r < 0) DirectX6_ReportError(r);
    m_3fc674 = 1;
    m_3fc670 = 1;
    r = m_dev->v22(41, 0); if (r < 0) DirectX6_ReportError(r);
    m_3fc670 = 0;
    m_3fc678 = 2;
    r = m_dev->v40(0, 2, 0); if (r < 0) DirectX6_ReportError(r);
    m_3fc678 = 0;
    m_3fc67c = 2;
    r = m_dev->v40(0, 3, 0); if (r < 0) DirectX6_ReportError(r);
    m_3fc67c = 0;
    m_3fc680 = 4;
    r = m_dev->v40(0, 1, 2); if (r < 0) DirectX6_ReportError(r);
    m_3fc680 = 2;
    m_3fc684 = 2;
    r = m_dev->v40(0, 5, 0); if (r < 0) DirectX6_ReportError(r);
    m_3fc684 = 0;
    m_3fc688 = 2;
    r = m_dev->v40(0, 6, 0); if (r < 0) DirectX6_ReportError(r);
    m_3fc688 = 0;
    m_3fc68c = 4;
#if U9_VER >= 118
    r = m_dev->v40(0, 4, 1); if (r < 0) DirectX6_ReportError(r);
    m_3fc68c = 1;
#else
    r = m_dev->v40(0, 4, 2); if (r < 0) DirectX6_ReportError(r);
    m_3fc68c = 2;
#endif
#if U9_VER >= 118
    m_3fc6b8 = 2;
    r = m_dev->v40(1, 2, 0); if (r < 0) DirectX6_ReportError(r);
    m_3fc6b8 = 0;
    m_3fc6bc = 2;
    r = m_dev->v40(1, 3, 0); if (r < 0) DirectX6_ReportError(r);
    m_3fc6bc = 0;
    m_3fc6c0 = 4;
    r = m_dev->v40(1, 1, 1); if (r < 0) DirectX6_ReportError(r);
    m_3fc6c0 = 1;
    m_3fc6c4 = 2;
    r = m_dev->v40(1, 5, 0); if (r < 0) DirectX6_ReportError(r);
    m_3fc6c4 = 0;
    m_3fc6c8 = 2;
    r = m_dev->v40(1, 6, 0); if (r < 0) DirectX6_ReportError(r);
    m_3fc6c8 = 0;
    m_3fc6cc = 4;
    r = m_dev->v40(1, 4, 2); if (r < 0) DirectX6_ReportError(r);
    m_3fc6cc = 2;
#endif
    m_3fc690 = 2;
    r = m_dev->v22(19, 5); if (r < 0) DirectX6_ReportError(r);
    m_3fc690 = 5;
    m_3fc694 = 2;
    r = m_dev->v22(20, 6); if (r < 0) DirectX6_ReportError(r);
    m_3fc694 = 6;
    m_3fc698 = 1;
    r = m_dev->v22(15, 0); if (r < 0) DirectX6_ReportError(r);
    m_3fc698 = 0;
    m_3fc69c = 3;
    r = m_dev->v22(25, 5); if (r < 0) DirectX6_ReportError(r);
    m_3fc69c = 5;
    m_3fc6a0 = 128;
    r = m_dev->v22(24, 0); if (r < 0) DirectX6_ReportError(r);
    m_3fc6a0 = 0;
    m_3fc6a4 = 3;
    r = m_dev->v40(0, 13, 1); if (r < 0) DirectX6_ReportError(r);
    m_3fc6a4 = 1;
    m_3fc6a8 = 3;
    r = m_dev->v40(0, 14, 1); if (r < 0) DirectX6_ReportError(r);
    m_3fc6a8 = 1;
    m_3fc6ac = 1;
    r = m_dev->v40(0, 16, 2); if (r < 0) DirectX6_ReportError(r);
    m_3fc6ac = 2;
    m_3fc6b0 = 1;
    r = m_dev->v40(0, 17, 2); if (r < 0) DirectX6_ReportError(r);
    m_3fc6b0 = 2;
#if U9_VER >= 107
    m_3fc6b4 = 2;
    r = m_dev->v40(0, 18, 3); if (r < 0) DirectX6_ReportError(r);
    m_3fc6b4 = 3;
#else       // the filters are set by the render states 17 and 18
    m_3fc6b4 = 1;
    r = m_dev->v22(17, 2); if (r < 0) DirectX6_ReportError(r);
    m_3fc6b4 = 2;
    m_3fc6b8 = 5;
    r = m_dev->v22(18, 6); if (r < 0) DirectX6_ReportError(r);
    m_3fc6b8 = 6;
#endif
#if U9_VER >= 118
    m_3fc6d0 = 3;
    r = m_dev->v40(1, 13, 1); if (r < 0) DirectX6_ReportError(r);
    m_3fc6d0 = 1;
    m_3fc6d4 = 3;
    r = m_dev->v40(1, 14, 1); if (r < 0) DirectX6_ReportError(r);
    m_3fc6d4 = 1;
    m_3fc6d8 = 1;
    r = m_dev->v40(1, 16, 2); if (r < 0) DirectX6_ReportError(r);
    m_3fc6d8 = 2;
    m_3fc6dc = 1;
    r = m_dev->v40(1, 17, 2); if (r < 0) DirectX6_ReportError(r);
    m_3fc6dc = 2;
    m_3fc6e0 = 2;
    r = m_dev->v40(1, 18, 3); if (r < 0) DirectX6_ReportError(r);
    m_3fc6e0 = 3;
    m_3fc6e0 = 3;
#elif U9_VER >= 107
    m_66c = 1;
    m_670 = 5;
#endif
    m_dev->v22(31, 1);
#endif
}
