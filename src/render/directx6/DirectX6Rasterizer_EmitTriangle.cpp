#include "ver.h"
#if U9_VER < 107   // symbol-number padding (64600 typedefs): VC5 orders new | old in the bit-field stores by hash ^ symbol number (64200-65100 match, 0-64100 do not)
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
ZM(zm3_)
ZC(zc0_)
ZC(zc1_)
ZC(zc2_)
ZC(zc3_)
ZC(zc4_)
ZC(zc5_)
#undef ZX
#undef ZM
#undef ZC
#undef ZD
#endif
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
extern "C" int g_98c760_N4f;
extern "C" int g_98c764_N4f;
struct Col_58F1C0 { unsigned b : 8; unsigned g : 8; unsigned r : 8; unsigned a : 8; };
struct In_58F1C0 { float x, w, y, r, g, b, a, r2, g2, b2, pad, tu, tv; };
struct Out_58F1C0 { float x, y, z, rhw; Col_58F1C0 color; Col_58F1C0 spec; float tu, tv; };
struct Cam_58F1C0 { char _0[8]; float f8, fc; char _10[0xa4 - 0x10]; float fa4, fa8; };
struct Q_58F1C0 { int f0, f4; float f8; int fc; int f10; void *f14; };
struct Ob_58F1C0 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10();
#if U9_VER < 107
virtual void q11(); virtual void q12(); virtual void q13();
#endif
virtual int s2c(float); };
class C58D1C0 { public: char *AllocTriangle(); };
struct Vtx_58C410;
struct Cls_58C410 { Vtx_58C410 *AllocOverbrightTriangle(); };
class K_58F1C0 {
public:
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
    virtual void vf07C(In_58F1C0 *, In_58F1C0 *, int);
    virtual void q32();
    virtual void q33();
    virtual void vf088(int, Out_58F1C0 *);
    virtual void q35();
    virtual void q36();
    virtual void q37();
    virtual void q38();
    virtual void q39();
    virtual void q40();
    virtual void vf0A4(void *, void *);
    virtual void q42();
    virtual void q43();
    virtual void q44();
    virtual void q45();
    virtual void q46();
    virtual void q47();
    virtual void vf0C0(int);
    char _4[0x3fc661 - 4 - DX6_BASE];
    char m_661;
    char _662[2];
    int m_664;
    void EmitTriangle(In_58F1C0 *a, In_58F1C0 *b, In_58F1C0 *c, float alpha);
};
#if U9_VER >= 107
struct Me_58F1C0 { char _0[0x2c]; float f2c, f30, f34; char _38[0x49cc8 - 0x38]; float f49cc8, f49ccc; };
#else
struct Me_58F1C0 { char _0[0x2c]; float f2c, f30, f34; char _38[0x50 - 0x38]; float f50; };
#endif
#define F(t, off) (*(t *)((char *)this + off))
inline int ftoi_58F1C0(float f) { int r; 
#ifdef U9_NO_MSASM
    r = u9_round(f);
#else
    __asm { fld f } __asm { fistp r }
#endif
 return r; }
#define FT(e) ((unsigned char)ftoi_58F1C0(e))
// An empty asm label: keeps VC5 from joining this ending with the same calls at the end of the function (no code).
inline void no_merge_58F1C0() { __asm lab: }
#if U9_VER >= 107
// 58F1C0 DirectX6Rasterizer::EmitTriangle: Turns three lit points into screen vertices with fog and distance fade and puts them into a solid batch, the sorted translucent list, the overbright list or draws them at once (wireframe modes).
void K_58F1C0::EmitTriangle(In_58F1C0 *a, In_58F1C0 *b, In_58F1C0 *c, float alpha)
{
    Out_58F1C0 *out;
    if (m_661) return;
    if (F(int, 0x40)) {
        out = (Out_58F1C0 *)((char *)this + 0x3fc270 - DX6_BASE);
        if (F(int, 0x40) == 2) {
            if (!F(char, 0x49ce4)) {
                vf0C0(0);
                F(char, 0x49ce4) = 1;
            }
            vf07C(a, b, F(int, 0x3c));
            vf07C(b, c, F(int, 0x3c));
            vf07C(c, a, F(int, 0x3c));
            g_98c764_N4f += 3;
            g_98c760_N4f++;
            no_merge_58F1C0();
            return;
        }
    } else if ((F(int, 0x49cdc) & 0xe) && !(F(int, 0x49cdc) & 0x40)) {
        if (F(int, 0x49cbc) >= 0x2710) return;
        if ((unsigned)(m_664 + 3) >= 0x61a8) return;
        out = (Out_58F1C0 *)((char *)this + 0x49dc4 - STATS_BASE) + m_664;
        m_664 += 3;
    } else {
        out = (Out_58F1C0 *)((C58D1C0 *)this)->AllocTriangle();
    }
    out[0].x = a->x;
    out[0].y = a->y;
    {
        float inv = 1.0f / a->w;
        out[0].rhw = inv;
        out[0].z = 1.0f - inv;
    }
    out[0].color.r = ftoi_58F1C0(a->r);
    out[0].color.g = FT(a->g);
    out[0].color.b = FT(a->b);
    *(int *)&out[0].spec = F(Ob_58F1C0 *, 0xc)->s2c((float)(a->w * ((Me_58F1C0 *)this)->f49cc8)) << 24;
    out[1].x = b->x;
    out[1].y = b->y;
    {
        float inv = 1.0f / b->w;
        out[1].rhw = inv;
        out[1].z = 1.0f - inv;
    }
    out[1].color.r = ftoi_58F1C0(b->r);
    out[1].color.g = FT(b->g);
    out[1].color.b = FT(b->b);
    *(int *)&out[1].spec = F(Ob_58F1C0 *, 0xc)->s2c((float)(b->w * ((Me_58F1C0 *)this)->f49cc8)) << 24;
    out[2].x = c->x;
    out[2].y = c->y;
    {
        float inv = 1.0f / c->w;
        out[2].rhw = inv;
        out[2].z = 1.0f - inv;
    }
    out[2].color.r = ftoi_58F1C0(c->r);
    out[2].color.g = FT(c->g);
    out[2].color.b = FT(c->b);
    *(int *)&out[2].spec = F(Ob_58F1C0 *, 0xc)->s2c((float)(c->w * ((Me_58F1C0 *)this)->f49cc8)) << 24;
    if (alpha < 0.0f) {
        out[0].color.a = FT(a->a);
        out[1].color.a = FT(b->a);
        out[2].color.a = FT(c->a);
    } else {
        out[0].color.a = FT(alpha);
        out[1].color.a = FT(alpha);
        out[2].color.a = FT(alpha);
    }
    if (F(char, 0x29)) {
        if (a->w > ((Me_58F1C0 *)this)->f30) {
            if (a->w >= ((Me_58F1C0 *)this)->f2c)
                out[0].color.a = 0;
            else
                out[0].color.a = FT((((Me_58F1C0 *)this)->f2c - a->w) * (double)(*(unsigned *)&out[0].color >> 24) / F(float, 0x34));
        }
        if (b->w > ((Me_58F1C0 *)this)->f30) {
            if (b->w >= ((Me_58F1C0 *)this)->f2c)
                out[1].color.a = 0;
            else
                out[1].color.a = FT((((Me_58F1C0 *)this)->f2c - b->w) * (double)(*(unsigned *)&out[1].color >> 24) / F(float, 0x34));
        }
        if (c->w > ((Me_58F1C0 *)this)->f30) {
            if (c->w >= ((Me_58F1C0 *)this)->f2c)
                out[2].color.a = 0;
            else
                out[2].color.a = FT((((Me_58F1C0 *)this)->f2c - c->w) * (double)(*(unsigned *)&out[2].color >> 24) / F(float, 0x34));
        }
    }
    if (F(int, 0x49cdc) & 0x20) {
        out[0].tu = a->tu;
        out[0].tv = a->tv;
        out[1].tu = b->tu;
        out[1].tv = b->tv;
        out[2].tu = c->tu;
        out[2].tv = c->tv;
    }
    if (F(int, 0x40)) {
        if (!F(char, 0x49ce4)) {
            vf0C0(0);
            F(char, 0x49ce4) = 1;
        }
        vf088(3, out);
        vf07C(a, b, F(int, 0x3c));
        vf07C(b, c, F(int, 0x3c));
        vf07C(c, a, F(int, 0x3c));
        g_98c764_N4f += 3;
        g_98c760_N4f++;
        return;
    } else if ((F(int, 0x49cdc) & 0xe) && !(F(int, 0x49cdc) & 0x40)) {
        float zmin = a->w < b->w ? (a->w < c->w ? a->w : c->w) : (b->w < c->w ? b->w : c->w);
        int k = ftoi_58F1C0(F(float, 0x49ccc) * zmin);
        F(int, 0x49cd0) = k;
        if (k >= 0x20) F(int, 0x49cd0) = 0x1f;
        else if (k < 0) F(int, 0x49cd0) = 0;
        Q_58F1C0 *q = (Q_58F1C0 *)((char *)this + 0xed9c) + F(int, 0x49cbc)++;
        q->f4 = 0;
        q->f0 = 0;
        q->f14 = out;
        q->f10 = 3;
        q->f8 = zmin;
        vf0A4(((char *)this + 0x4971c + F(int, 0x49cd0) * 4), q);
        q->fc = F(int, 0x49cd4);
        m_664 += 3;
        g_98c764_N4f += 3;
        return;
    } else {
        g_98c764_N4f += 3;
        if (F(int, 0x49cdc) & 0x10) {
            Out_58F1C0 *v = (Out_58F1C0 *)((Cls_58C410 *)this)->AllocOverbrightTriangle();
            memcpy(v, out, 0x60);
            v[0].color.r = FT(a->r2);
            v[0].color.g = FT(a->g2);
            v[0].color.b = FT(a->b2);
            v[1].color.r = FT(b->r2);
            v[1].color.g = FT(b->g2);
            v[1].color.b = FT(b->b2);
            v[2].color.r = FT(c->r2);
            v[2].color.g = FT(c->g2);
            v[2].color.b = FT(c->b2);
            g_98c764_N4f += 3;
        }
    }
}
#else
#undef FT

#define FT(e) ((unsigned char)(e))      // 1.05 cuts off, later versions round
extern char g_7954a4;
struct Poly_105 { Poly_105 *next; int count; Out_58F1C0 *v; };
struct Mat_105 { char _0[0x1c]; Poly_105 *head, *tail; };
#if U9_VER >= 105
#define POLYS_105 ((Poly_105 *)((char *)this + 0xed9c))
#define TREE_POLYS_105 0x4971c
#define TREES_105 0x8409c
#define OVER_HEAD_105 F(Poly_105 *, 0x8411c)
#define OVER_TAIL_105 F(Poly_105 *, 0x84120)
#define SOLID_105 ((Out_58F1C0 *)((char *)this + 0x846b8))
#define TRANSLUCENT_105 ((Out_58F1C0 *)((char *)this + 0x1e3fb8))
#define N_TRANSLUCENT_105 m_664
#else       // 1.03: materials of 48 bytes, one array of vertices for all
#define POLYS_105 ((Poly_105 *)((char *)this + 0x1032c))
#define TREE_POLYS_105 0x4acac
#define TREES_105 0x8562c
#define OVER_HEAD_105 F(Poly_105 *, 0x856ac)
#define SOLID_105 ((Out_58F1C0 *)((char *)this + 0x85c44))
#define TRANSLUCENT_105 SOLID_105
#define N_TRANSLUCENT_105 N_VERT_105
#endif
#define N_POLY_105 F(int, 0x49cb8 + OVERBRIGHT_BASE)
#define N_VERT_105 F(int, 0x49cc0 + OVERBRIGHT_BASE)
// 1.05 58A2D0 DirectX6Rasterizer::EmitTriangle: Turns three lit points into screen vertices with fog and distance fade and puts them into the queue of the material, the sorted translucent list and the overbright queue or draws them at once (wireframe modes, option g_7954a4 off).
void K_58F1C0::EmitTriangle(In_58F1C0 *a, In_58F1C0 *b, In_58F1C0 *c, float alpha)
{
    Out_58F1C0 *out;
    if (m_661) return;
    if (F(int, 0x40)) {
        out = (Out_58F1C0 *)((char *)this + 0x3fc270 - DX6_BASE);
        if (F(int, 0x40) == 2) {
            if (!F(char, 0x49ce4 + OVERBRIGHT_BASE)) {
                vf0C0(0);
                F(char, 0x49ce4 + OVERBRIGHT_BASE) = 1;
            }
            vf07C(a, b, F(int, 0x3c));
            vf07C(b, c, F(int, 0x3c));
            vf07C(c, a, F(int, 0x3c));
            g_98c764_N4f += 3;
            g_98c760_N4f++;
            return;
        }
    } else if ((F(int, 0x49cdc + OVERBRIGHT_BASE) & 0xe) && !(F(int, 0x49cdc + OVERBRIGHT_BASE) & 0x40)) {
        if (F(int, 0x49cbc + OVERBRIGHT_BASE) >= 0x2710) return;
#if U9_VER >= 105
        if ((unsigned)(N_TRANSLUCENT_105 + 3) >= 0x61a8) return;
#else
        if (N_TRANSLUCENT_105 + 3 >= 45000) return;
#endif
        out = TRANSLUCENT_105 + N_TRANSLUCENT_105;
        N_TRANSLUCENT_105 += 3;
#if U9_VER >= 105       // 1.03 draws opaque polygons at once
    } else if (g_7954a4) {
        if (N_POLY_105 >= 20000) return;
        if (N_VERT_105 + 3 >= 45000) return;
        out = SOLID_105 + N_VERT_105;
        N_VERT_105 += 3;
#endif
    } else {
        out = (Out_58F1C0 *)((char *)this + 0x3fc270 - DX6_BASE);
    }
    out[0].x = a->x;
    out[0].y = a->y;
    {
        float inv = 1.0f / a->w;
        out[0].rhw = inv;
        out[0].z = 1.0f - inv;
    }
    out[0].color.r = FT(a->r);
    out[0].color.g = FT(a->g);
    out[0].color.b = FT(a->b);
    *(int *)&out[0].spec = F(Ob_58F1C0 *, 0xc)->s2c(a->w / ((Me_58F1C0 *)this)->f50) << 24;
    out[1].x = b->x;
    out[1].y = b->y;
    {
        float inv = 1.0f / b->w;
        out[1].rhw = inv;
        out[1].z = 1.0f - inv;
    }
    out[1].color.r = FT(b->r);
    out[1].color.g = FT(b->g);
    out[1].color.b = FT(b->b);
    *(int *)&out[1].spec = F(Ob_58F1C0 *, 0xc)->s2c(b->w / ((Me_58F1C0 *)this)->f50) << 24;
    out[2].x = c->x;
    out[2].y = c->y;
    {
        float inv = 1.0f / c->w;
        out[2].rhw = inv;
        out[2].z = 1.0f - inv;
    }
    out[2].color.r = FT(c->r);
    out[2].color.g = FT(c->g);
    out[2].color.b = FT(c->b);
    *(int *)&out[2].spec = F(Ob_58F1C0 *, 0xc)->s2c(c->w / ((Me_58F1C0 *)this)->f50) << 24;
    if (alpha < 0.0f) {
        out[0].color.a = FT(a->a);
        out[1].color.a = FT(b->a);
        out[2].color.a = FT(c->a);
    } else {
        int k = FT(alpha);
        out[0].color.a = k;
        out[1].color.a = k;
        out[2].color.a = k;
    }
    if (F(char, 0x29)) {
        if (a->w > ((Me_58F1C0 *)this)->f30) {
            if (a->w >= ((Me_58F1C0 *)this)->f2c)
                out[0].color.a = 0;
            else
                out[0].color.a = FT((((Me_58F1C0 *)this)->f2c - a->w) * (double)(*(unsigned *)&out[0].color >> 24) / F(float, 0x34));
        }
        if (b->w > ((Me_58F1C0 *)this)->f30) {
            if (b->w >= ((Me_58F1C0 *)this)->f2c)
                out[1].color.a = 0;
            else
                out[1].color.a = FT((((Me_58F1C0 *)this)->f2c - b->w) * (double)(*(unsigned *)&out[1].color >> 24) / F(float, 0x34));
        }
        if (c->w > ((Me_58F1C0 *)this)->f30) {
            if (c->w >= ((Me_58F1C0 *)this)->f2c)
                out[2].color.a = 0;
            else
                out[2].color.a = FT((((Me_58F1C0 *)this)->f2c - c->w) * (double)(*(unsigned *)&out[2].color >> 24) / F(float, 0x34));
        }
    }
    if (F(int, 0x49cdc + OVERBRIGHT_BASE) & 0x20) {
        out[0].tu = a->tu;
        out[0].tv = a->tv;
        out[1].tu = b->tu;
        out[1].tv = b->tv;
        out[2].tu = c->tu;
        out[2].tv = c->tv;
    }
    if (F(int, 0x40)) {
        if (!F(char, 0x49ce4 + OVERBRIGHT_BASE)) {
            vf0C0(0);
            F(char, 0x49ce4 + OVERBRIGHT_BASE) = 1;
        }
        vf088(3, out);
        vf07C(a, b, F(int, 0x3c));
        vf07C(b, c, F(int, 0x3c));
        vf07C(c, a, F(int, 0x3c));
        g_98c764_N4f += 3;
        g_98c760_N4f++;
        return;
    } else if ((F(int, 0x49cdc + OVERBRIGHT_BASE) & 0xe) && !(F(int, 0x49cdc + OVERBRIGHT_BASE) & 0x40)) {
        float zmin = a->w < b->w ? (a->w < c->w ? a->w : c->w) : (b->w < c->w ? b->w : c->w);
        int k = (int)(F(float, 0x49ccc + OVERBRIGHT_BASE) * zmin);
        F(int, 0x49cd0 + OVERBRIGHT_BASE) = k;
        if (k >= 0x20) F(int, 0x49cd0 + OVERBRIGHT_BASE) = 0x1f;
        else if (k < 0) F(int, 0x49cd0 + OVERBRIGHT_BASE) = 0;
        Q_58F1C0 *q = (Q_58F1C0 *)((char *)this + TREE_POLYS_105) + F(int, 0x49cbc + OVERBRIGHT_BASE)++;
        q->f4 = 0;
        q->f0 = 0;
#if U9_VER >= 105
        q->f14 = out;
        q->f10 = 3;
#else       // copied to the place behind the one where it was built
        q->f14 = TRANSLUCENT_105 + N_TRANSLUCENT_105;
        q->f10 = 3;
        memcpy(TRANSLUCENT_105 + N_TRANSLUCENT_105, out, 0x60);
#endif
        q->f8 = zmin;
        vf0A4(((char *)this + TREES_105 + F(int, 0x49cd0 + OVERBRIGHT_BASE) * 4), q);
        q->fc = F(int, 0x49cd4 + OVERBRIGHT_BASE);
        N_TRANSLUCENT_105 += 3;
        g_98c764_N4f += 3;
        return;
#if U9_VER >= 105
    } else if (g_7954a4) {
        Poly_105 *p = POLYS_105 + N_POLY_105++;
        p->v = out;
        p->count = 3;
        p->next = 0;
        if (F(Mat_105 *, 0x49cd4 + OVERBRIGHT_BASE)->tail) {
            F(Mat_105 *, 0x49cd4 + OVERBRIGHT_BASE)->tail->next = p;
            F(Mat_105 *, 0x49cd4 + OVERBRIGHT_BASE)->tail = p;
        } else {
            F(Mat_105 *, 0x49cd4 + OVERBRIGHT_BASE)->tail = p;
            F(Mat_105 *, 0x49cd4 + OVERBRIGHT_BASE)->head = p;
        }
        N_VERT_105 += 3;
        g_98c764_N4f += 3;
        if (F(int, 0x49cdc + OVERBRIGHT_BASE) & 0x10) {
            if (N_POLY_105 >= 20000) return;
            if (N_VERT_105 + 3 >= 45000) return;
            Poly_105 *q = POLYS_105 + N_POLY_105++;
            q->next = 0;
            if (OVER_TAIL_105) OVER_TAIL_105->next = q;
            else OVER_HEAD_105 = q;
            OVER_TAIL_105 = q;
            memcpy(SOLID_105 + N_VERT_105, out, 0x60);
            Out_58F1C0 *v = SOLID_105 + N_VERT_105;
            v[0].color.r = FT(a->r2);
            v[0].color.g = FT(a->g2);
            v[0].color.b = FT(a->b2);
            v[1].color.r = FT(b->r2);
            v[1].color.g = FT(b->g2);
            v[1].color.b = FT(b->b2);
            v[2].color.r = FT(c->r2);
            v[2].color.g = FT(c->g2);
            v[2].color.b = FT(c->b2);
            q->v = v;
            q->count = 3;
            N_VERT_105 += 3;
            g_98c764_N4f += 3;
        }
#endif
    } else {
        if (!F(char, 0x49ce4 + OVERBRIGHT_BASE)) {
            vf0C0(0);
            F(char, 0x49ce4 + OVERBRIGHT_BASE) = 1;
        }
        vf088(3, out);
        g_98c764_N4f += 3;
        g_98c760_N4f++;
        if (F(int, 0x49cdc + OVERBRIGHT_BASE) & 0x10) {
            if (N_POLY_105 >= 20000) return;
            if (N_VERT_105 + 3 >= 45000) return;
            out[0].color.r = FT(a->r2);
            out[0].color.g = FT(a->g2);
            out[0].color.b = FT(a->b2);
            out[1].color.r = FT(b->r2);
            out[1].color.g = FT(b->g2);
            out[1].color.b = FT(b->b2);
            out[2].color.r = FT(c->r2);
            out[2].color.g = FT(c->g2);
            out[2].color.b = FT(c->b2);
            Poly_105 *q = POLYS_105 + N_POLY_105++;
            q->next = OVER_HEAD_105;
            OVER_HEAD_105 = q;
            q->v = SOLID_105 + N_VERT_105;
            q->count = 3;
            memcpy(SOLID_105 + N_VERT_105, out, 0x60);
            N_VERT_105 += 3;
            g_98c764_N4f += 3;
        }
    }
}
#endif
