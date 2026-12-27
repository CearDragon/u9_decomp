#include "render/Rasterizer_74F840.h"
#include "render/Rasterizer_58AD30.h"
#include "render/Rasterizer_589F50.h"

struct Hv3_589F50 {
    float x, y, z;
    Hv3_589F50 operator-(const Hv3_589F50 &);
    Hv3_589F50 &operator=(const Hv3_589F50 &);
};
struct Vx_589F50 {
    Hv3_589F50 p;
    float r, g, b, a, r2, g2, b2;
    int f28;
    float u, v;
    Vx_589F50 &operator=(const Vx_589F50 &);
};
struct Rw_589F50 { int w[13]; };
struct Vt_589F50 {
#define P(a) virtual void a();
#define P8(a) P(a##0) P(a##1) P(a##2) P(a##3) P(a##4) P(a##5) P(a##6) P(a##7)
    P8(a) P8(b) P(c0) P(c1)
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    P(c2)
#endif
    P(c3) P(c4)
    virtual int s54(Vx_589F50 *, Vx_589F50 *, Vx_589F50 *, int);
    P(c6) P(c7) P8(d) P(e0)
    virtual void s84(int, Vx_589F50 *, float, int);
};
class Clip_589F50 : public Rasterizer_74F840 {
public:
    bool DrawClippedScreenTriangle(Vx_589F50 *a, Vx_589F50 *b, Vx_589F50 *c, unsigned flags);
};
#define FL (*(unsigned *)((char *)this + 0x49cdc + OVERBRIGHT_BASE))
#define DIST ((float *)((char *)this + 0x49c7c + OVERBRIGHT_BASE))
#define LERP(o, P, Q, t) \
    if (FL & 1) { \
        o->r = (Q->r - P->r) * t + P->r; \
        o->g = (Q->g - P->g) * t + P->g; \
        o->b = (Q->b - P->b) * t + P->b; \
    } \
    if (persp) o->a = (Q->a - P->a) * t + P->a; \
    if (FL & 0x10) { \
        o->r2 = (Q->r2 - P->r2) * t + P->r2; \
        o->g2 = (Q->g2 - P->g2) * t + P->g2; \
        o->b2 = (Q->b2 - P->b2) * t + P->b2; \
    } \
    if (FL & 0x20) { \
        o->u = (Q->u - P->u) * t + P->u; \
        o->v = (Q->v - P->v) * t + P->v; \
    }
#define XA(o, P, e) o->p.x = P->p.x - e; o->p.y = t * d.y + P->p.y; o->p.z = t * d.z + P->p.z;
#define XB(o, P, e) o->p.x = t * d.x + P->p.x; o->p.y = t * d.y + P->p.y; o->p.z = t * d.z + P->p.z;
#define XC(o, P, e) o->p.x = t * d.x + P->p.x; o->p.y = t * d.y + P->p.y; o->p.z = P->p.z - e;
#define CLIP(EXPR, TT, XX, ADD1, ADD2, ADD3) \
    q = src; cnt = 0; pd = DIST; pe = pd; \
    for (i = 0; i < n; i++) { if ((*pe++ = EXPR) >= 0.0f) cnt++; q++; } \
    if (!cnt) return false; \
    if (cnt != n) { \
    pv = &src[n - 1]; o = dst; cu = src; cur = DIST[n - 1]; pi = pd; \
    for (i = 0; i < n; i++) { \
    last = cur; cur = *pi++; \
    if (cur >= 0.0f) { if (last >= 0.0f) { ADD1 } else { \
    d = pv->p - cu->p; \
    t = TT(cur); \
    XX(o, cu, cur) \
    LERP(o, cu, pv, t) \
    ADD2 } \
    } else { if (last >= 0.0f) { \
    d = cu->p - pv->p; \
    t = TT(last); \
    XX(o, pv, last) \
    LERP(o, pv, cu, t) \
    ADD3 } pv = cu; } \
    cu++; \
    } \
    Vx_589F50 *sw = dst; dst = src; src = sw; n = out; out = 0; }
#define T1(e) -(e / d.x)
#define T2(e) e / d.x
#define T3(e) -(e / d.z)
#define T4(e) e / d.z
// 589F50 Rasterizer::DrawClippedScreenTriangle: Clips a screen triangle at the four edges of the screen and draws what is left as a polygon; returns true.
bool Clip_589F50::DrawClippedScreenTriangle(Vx_589F50 *a, Vx_589F50 *b, Vx_589F50 *c, unsigned flags)
{
    Hv3_589F50 d; float t, cur, last;
    char persp = 0;
    float w = 255.0f;
    if (flags == 0) {
        flags = ((Vt_589F50 *)this)->s54(a, b, c, 0);
        if (flags == 0) return true;
    }
    float W = (float)m_44, H = (float)m_48;
    Vx_589F50 *src = (Vx_589F50 *)((char *)this + 0x4979c + OVERBRIGHT_BASE);
    Vx_589F50 *dst = (Vx_589F50 *)((char *)this + 0x49a0c + OVERBRIGHT_BASE);
    ((Rw_589F50 *)src)[0] = *(Rw_589F50 *)a;
    ((Rw_589F50 *)src)[1] = *(Rw_589F50 *)b;
    ((Rw_589F50 *)src)[2] = *(Rw_589F50 *)c;
    if (a->f28) FL |= 0x10; else FL &= ~0x10;
    if (FL & 0xe) {
        FL &= ~0x10;
        if (FL & 2) {
            if (a->a == b->a && a->a == c->a) {
                w = a->a;
            } else {
                persp = 1;
                w = -1.0f;
            }
        } else if (FL & 4) {
            w = (float)*(unsigned *)((char *)m_49cd4 + 0x18);
        }
    } else if (*(unsigned char *)((char *)m_49cd4 + 0x10) & 0x10) {
        FL &= ~0x10;
    }
    float *pi, *pd, *pe; int n = 3, out = 0, i, cnt; Vx_589F50 *q, *pv, *o, *cu;
    if (flags & 1) {
        CLIP(q->p.x, T1, XA, out++; *o++ = *cu; pv = cu;, o++; *o++ = *cu; pv = cu; out += 2;, o++; out++;)
    }
    if (flags & 2) {
        CLIP(W - q->p.x, T2, XB, *o++ = *cu; out++; pv = cu;, do { out++; o++; } while (0); *o++ = *cu; out++; pv = cu;, out++; o++;)
    }
    if (flags & 4) {
        CLIP(q->p.z, T3, XC, out++; *o++ = *cu; pv = cu;, do { out++; o++; } while (0); *o++ = *cu; out++; pv = cu;, out++; o++;)
    }
    if (flags & 8) {
        CLIP(H - q->p.z, T4, XB, out++; *o++ = *cu; pv = cu;, do { out++; o++; } while (0); out++; *o++ = *cu; pv = cu;, o++; out++;)
    }
    ((Vt_589F50 *)this)->s84(n, src, w, 0);
    return true;
}

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// 58AD30 Rasterizer::FlushSolid: Draws the queued polygons of all opaque materials and empties the list.
void Rasterizer_74F840::FlushSolid()
{
    int i = 0;
    m_49cd4 = (Ent *)a_6c;
    for (; i < m_49cac; i++, m_49cd4++) {
        LNode *p = m_49cd4->head;
        if (p) {
            ApplyMaterialState(0);
            do {
                vf088(p->a, p->b);
                g_98c760++;
                p = p->next;
            } while (p);
        }
    }
#if U9_VER >= 105
    if (!g_7954a4)
#endif
    memset(a_6c, 0, sizeof a_6c);
    m_49cac = 0;
}
#if U9_VER < 107
// 1.05 588120 Rasterizer::FlushOverbright: Draws the queued overbright polygons and empties the queue. From 1.07 on every renderer has its own.
void Rasterizer_74F840::FlushOverbright()
{
    LNode *p = m_overbright;
    if (p) {
        ApplyMaterialState(1);
        do {
            vf088(p->a, p->b);
            g_98c760++;
            p = p->next;
        } while (p);
    }
    m_overbright = 0;
}
#endif
// 58ADD0 Rasterizer::FlushTranslucent: Draws the translucent polygons back to front from 32 distance trees and empties them.
void Rasterizer_74F840::FlushTranslucent()
{
    int old = m_49ce0;
    SetDepthWrite(0);
    Tree **pp = &a_4971c[0x1f];
    int k = 0x20;
    do {
        if (*pp) {
            g_stk[0] = 0;
            Tree *t = *pp;
            int n = 1;
            while (t) {
                while (t->l) { g_stk[n++] = t; t = t->l; }
                while (1) {
                    m_49cd4 = t->c;
                    ApplyMaterialState(0);
                    vf088(t->a, t->b);
                    g_98c760++;
                    if (t->r) { t = t->r; break; }
                    t = g_stk[--n];
                    if (!t) break;
                }
            }
        }
        pp--;
    } while (--k);
    if (m_10) { float q = m_10->f16c; m_49ccc = 31.0f / q; }
#if U9_VER >= 105
    if (!g_7954a4)
#endif
    memset(a_b06c, 0, sizeof a_b06c);
    memset(a_4971c, 0, sizeof a_4971c);
    m_49cb0 = 0;
    m_49cbc = 0;
    SetDepthWrite(old);
}
// 58AF20 Rasterizer::Flush2D: Draws the queued polygons of the 2D materials in order and empties the list.
void Rasterizer_74F840::Flush2D()
{
    int i = 0;
    m_49cd4 = (Ent *)a_dc6c;
    for (; i < m_49cb4; i++, m_49cd4++) {
        LNode *p = m_49cd4->head;
        if (p) {
            ApplyMaterialState(0);
            do {
                vf088(p->a, p->b);
                g_98c760++;
                p = p->next;
            } while (p);
        }
    }
#if U9_VER >= 105
    if (!g_7954a4)
#endif
    memset(a_dc6c, 0, sizeof a_dc6c);
    m_49cb4 = 0;
}

// 58AFD0 Rasterizer::SetChromakeyFiltering: Stores whether chroma-key textures may be filtered.
void Rasterizer_74F840_589F50::SetChromakeyFiltering(char c) { m68 = c; }

class X58B020 { public: virtual ~X58B020(); };
// 58B020 Rasterizer::~Rasterizer: Destructor: only resets the table of virtual functions.
X58B020::~X58B020() {}

class C5A20D0 { public: void *vt; void f5a20d0(); };
extern void *vt_74f840_a20d0[];
// 5A20D0 Rasterizer::~Rasterizer_Copy2: Second copy of the destructor, used by the software rasterizer.
void C5A20D0::f5a20d0() { vt = vt_74f840_a20d0; }
