// symbol-number padding (exactly 64360 typedefs, narrow windows: 64010 64360 64376 64394 64410 also match, 64370 does not): decides operand order of sums and products
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZB(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZA(a) ZB(a##0) ZB(a##1) ZB(a##2) ZB(a##3) ZB(a##4) ZB(a##5) ZB(a##6) ZB(a##7) ZB(a##8) ZB(a##9)
ZA(zp1) ZA(zp2) ZA(zp3) ZA(zp4) ZA(zp5) ZA(zp6) ZB(zp7) ZB(zp8) ZB(zp9) ZB(zpa) ZC(zpb) ZC(zpc) ZC(zpd)
ZD(zpe) ZD(zpf) ZD(zpg) ZD(zph) ZD(zpi) ZD(zpj)
#include "ver.h"
#include "render/Rasterizer_74F840.h"
struct Hv3_588750 {
    float x, y, z;
    Hv3_588750 operator-(const Hv3_588750 &);
    Hv3_588750 &operator=(const Hv3_588750 &);
};
struct Vx_588750 {
    Hv3_588750 p;
    float r, g, b, a, r2, g2, b2;
    int f28;
    float u, v;
    Vx_588750 &operator=(const Vx_588750 &);
};
struct Pl_588750 { float a, b, c, d; };
struct Rw_588750 { int w[13]; };
#if U9_VER < 118    // padding: keeps the operand order of 1.07
typedef int zp1_588750; typedef int zp2_588750;
#endif
struct Vt_588750 {
#define P(a) virtual void a();
#define P8(a) P(a##0) P(a##1) P(a##2) P(a##3) P(a##4) P(a##5) P(a##6) P(a##7)
    P8(a) P8(b) P(c0) P(c1)
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    P(c2)
#endif
    P(c3)
    virtual int s50(Vx_588750 *, Vx_588750 *, Vx_588750 *, int);
    P(c5) P(c6) P(c7) P8(d) P(e0)
    virtual void s84(int, Vx_588750 *, float, int);
};
class Clip_588750 : public Rasterizer_74F840 {
public:
    bool DrawClippedCameraTriangle(Vx_588750 *a, Vx_588750 *b, Vx_588750 *c, unsigned flags);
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
#define PL ((Pl_588750 *)m_14)
#define XA(o, P, e) o->p.x = t * d.x + P->p.x; o->p.y = P->p.y - e; o->p.z = t * d.z + P->p.z;
#define XB(o, P, e) o->p.x = t * d.x + P->p.x; o->p.y = t * d.y + P->p.y; o->p.z = t * d.z + P->p.z;
#define CLIP(PRE, EXPR, TT, XX, ADD1, ADD2, ADD3) \
    q = src; cnt = 0; pd = DIST; pe = pd; PRE \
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
    Vx_588750 *sw = dst; dst = src; src = sw; n = out; out = 0; }
#define T1(e) -(e / d.y)
#define T2(e) e / d.y
#define T4(e) -(e / (d.x * PL[0].a + PL[0].b * d.y))
#define T5(e) -(e / (PL[1].a * d.x + PL[1].b * d.y))
#define T6(e) -(e / (PL[2].c * d.z + PL[2].b * d.y))
#define T7(e) -(e / (PL[3].c * d.z + PL[3].b * d.y))
#define A1 out++; *o++ = *cu; pv = cu;
#define A2 do { out++; o++; } while (0); out++; *o++ = *cu; pv = cu;
#define A3 out++; o++;
// 588750 Rasterizer::DrawClippedCameraTriangle: Clips a camera triangle at the planes of the view and draws what is left as a polygon; returns true.
bool Clip_588750::DrawClippedCameraTriangle(Vx_588750 *a, Vx_588750 *b, Vx_588750 *c, unsigned flags)
{
    Hv3_588750 d; float t, cur, last, k;
    char persp = 0;
    float w = 255.0f;
    if (flags == 0) {
        flags = ((Vt_588750 *)this)->s50(a, b, c, 0);
        if (flags == 0) return true;
    }
    Vx_588750 *src = (Vx_588750 *)((char *)this + 0x4979c + OVERBRIGHT_BASE);
    Vx_588750 *dst = (Vx_588750 *)((char *)this + 0x49a0c + OVERBRIGHT_BASE);
    ((Rw_588750 *)src)[0] = *(Rw_588750 *)a;
    ((Rw_588750 *)src)[1] = *(Rw_588750 *)b;
    ((Rw_588750 *)src)[2] = *(Rw_588750 *)c;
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
    g_98c768++;
    float *pi, *pd, *pe; int n = 3, out = 0, i, cnt; Vx_588750 *q, *pv, *o, *cu;
    if (flags & 0x10) {
        CLIP(k = PL[4].d;, k + q->p.y, T1, XA, A1, o++; out++; out++; *o++ = *cu; pv = cu;, A3)
    }
    if (flags & 0x40) {
        CLIP(k = PL[6].d;, k - q->p.y, T2, XB, A1, A2, A3)
    } else if (flags & 0x20) {
        CLIP(k = PL[5].d;, k - q->p.y, T2, XB, A1, A2, A3)
    }
    if (flags & 1) {
        CLIP(;, q->p.x * PL[0].a + q->p.y * PL[0].b, T4, XB, A1, A2, A3)
    }
    if (flags & 2) {
        CLIP(;, PL[1].a * q->p.x + PL[1].b * q->p.y, T5, XB, A1, A2, A3)
    }
    if (flags & 4) {
        CLIP(;, q->p.y * PL[2].b + q->p.z * PL[2].c, T6, XB, A1, A2, A3)
    }
    if (flags & 8) {
        CLIP(;, PL[3].b * q->p.y + PL[3].c * q->p.z, T7, XB, A1, A2, A3)
    }
    ((Vt_588750 *)this)->s84(n, src, w, 1);
    return true;
}
