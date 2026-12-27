/* declaration count (64700 names): operand order only, no code */
#define Q1(n) typedef int n;
#define Q8(n) Q1(n##0) Q1(n##1) Q1(n##2) Q1(n##3) Q1(n##4) Q1(n##5) Q1(n##6) Q1(n##7)
#define Q64(n) Q8(n##0) Q8(n##1) Q8(n##2) Q8(n##3) Q8(n##4) Q8(n##5) Q8(n##6) Q8(n##7)
#define Q512(n) Q64(n##0) Q64(n##1) Q64(n##2) Q64(n##3) Q64(n##4) Q64(n##5) Q64(n##6) Q64(n##7)
#define Q4096(n) Q512(n##0) Q512(n##1) Q512(n##2) Q512(n##3) Q512(n##4) Q512(n##5) Q512(n##6) Q512(n##7)
#define Q32768(n) Q4096(n##0) Q4096(n##1) Q4096(n##2) Q4096(n##3) Q4096(n##4) Q4096(n##5) Q4096(n##6) Q4096(n##7)
Q32768(Pd0_) Q4096(Pd1_) Q4096(Pd2_) Q4096(Pd3_) Q4096(Pd4_) Q4096(Pd5_) Q4096(Pd6_) Q4096(Pd7_) Q512(Pd8_) Q512(Pd9_) Q512(Pd10_) Q512(Pd11_) Q512(Pd12_) Q512(Pd13_) Q64(Pd14_) Q64(Pd15_) Q8(Pd16_) Q8(Pd17_) Q8(Pd18_) Q8(Pd19_) Q8(Pd20_) Q8(Pd21_) Q8(Pd22_) Q1(Pd23_) Q1(Pd24_) Q1(Pd25_) Q1(Pd26_)
#include "debug/DebugCylinder_438540.h"
extern "C" double sin(double), cos(double);
#pragma intrinsic(sin, cos)
// 438540 DebugCircle::DebugCircle: Constructor; fills the shared table of 200 circle points the first time. Unused.
Ring_D1b *Ring_D1b::init_438540()
{
    if (!g_circleInit_D1b) {
        V3_D1b *d = g_circle_D1b;
        for (int i = 0; i < 200; i++, d++) {
            float a = (float)i * 0.0314159282f;
            d->x = (float)cos(a);
            d->z = (float)sin(a);
        }
        g_circleInit_D1b = 1;
    }
    return this;
}
// 438590 DebugCircle::Project: Projects a circle around the origin. Unused.
void Ring_D1b::Project(Hm_D1b *m, float r)
{
    m960 = m;
    const V3_D1b *s = g_circle_D1b;
    V3_D1b *d = p;
    for (int i = 0; i < 200; i++, s++, d++) {
        V3_D1b t(*s);
        t.Scale(r);
        m960->xf(&t, d);
    }
    m960->xf(&g_zero_D1b, &mid);
}
/* the header copy of ProjectAt comes out of line here */
// 438610 DebugCircle::ProjectAt: Projects a circle around a point. Unused.
void Ring_D1b::ProjectAt(Hm_D1b *m, float r, const V3_D1b *o) { along(m, r, o); }
// 4386A0 DebugCircle::SetScaled: Fills the points of a circle around a point, scaled, without a matrix. Unused.
void Ring_D1b::SetScaled(int, float r, const V3_D1b *o, float k)
{
    V3_D1b c;
    c.Assign(*o);
    V3_D1b *d = p;
    const V3_D1b *s = g_circle_D1b;
    for (int i = 0; i < 200; i++, d++, s++) {
        V3_D1b t(*s);
        t.Scale(r);
        t.Add(c);
        t.x *= k;
        t.y *= k;
        t.z *= k;
        d->x = t.x;
        d->y = t.y;
        d->z = t.z;
    }
}
// 438740 DebugCircle::ProjectSphereRing: Projects one ring of a sphere, as a meridian or as a parallel. Unused.
void Ring_D1b::ProjectSphereRing(Hm_D1b *m, float r, const V3_D1b *o, int half, float a)
{
    float c = (float)cos(a);
    float n = (float)sin(a);
    if (a > 0.0f) c = -c;
    m960 = m;
    Q_D1b q;
    Hm_D1b hm;
    q.SetFromEuler(0, 0, a);
    q.toMatInv(&hm);
    const V3_D1b *s = g_circle_D1b;
    V3_D1b *d = p;
    for (int i = 0; i < 200; i++, s++, d++) {
        PV_D1b t;
        if (half) {
            t.x = s->x * c;
            t.y = c * s->z;
            t.z = n;
        } else {
            t.x = s->x;
            t.y = s->y;
            t.z = s->z;
            V3_D1b u;
            hm.xf((V3_D1b *)&t, &u);
            ((V3_D1b *)&t)->Assign(u);
        }
        ((V3_D1b *)&t)->Scale(r);
        ((V3_D1b *)&t)->Add(*o);
        m960->xf((V3_D1b *)&t, d);
    }
    m960->xf(&g_zero_D1b, &mid);
}
// 438890 DebugDraw_KeepMin: Keeps the smallest value seen so far and its index. Unused.
void __fastcall DebugDraw_KeepMin(int *v, int *at, int a, int i, int b, int)
{
    if (a < b) {
        if (a < *v) { *v = a; *at = i; }
    } else if (b < *v) { *v = b; *at = i; }
}
// 4388C0 DebugDraw_KeepMax: Keeps the largest value seen so far and its index. Unused.
void __fastcall DebugDraw_KeepMax(int *v, int *at, int a, int i, int b, int)
{
    if (a > b) {
        if (a > *v) { *v = a; *at = i; }
    } else if (b > *v) { *v = b; *at = i; }
}
