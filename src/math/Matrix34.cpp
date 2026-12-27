#include "math/Matrix34_4E1830.h"

/* 4E1830 (unused): orthonormal axes of a triangle; the first axis is its longest side. Form found by an outside solver of the puzzle package, 2026-12-23. */
// 4E1830 Matrix34_FromTriangle: Makes a coordinate system from a triangle: longest edge = x axis, normal = z axis. Unused.
void __fastcall Matrix34_FromTriangle(const V3g_D2b *p0, const V3g_D2b *p1, const V3g_D2b *p2, Mat_D2b *m, V3g_D2b *n)
{
    V3g_D2b a, b, o;
    a.SetFrom(p2);
    o.SetFrom(p0);
    a.Subtract(o);
    b.SetFrom(p1);
    b.Subtract(o);
    { V3g_D2b t; a.cross(&t, &b); n->Assign(t); }
    n->Normalize();
    float x0 = p0->x, y0 = p0->y, z0 = p0->z;
    float x1 = p1->x, y1 = p1->y, z1 = p1->z;
    float x2 = p2->x, y2 = p2->y, z2 = p2->z;
    float x, y, z, la, lb, lc;
    x = x1 - x0; y = y1 - y0; z = z1 - z0;
    la = x * x + y * y + z * z;
    x = x2 - x1; y = y2 - y1; z = z2 - z1;
    lb = x * x + y * y + z * z;
    x = x0 - x2; y = y0 - y2; z = z0 - z2;
    lc = x * x + y * y + z * z;
    if (lb > lc) {
        x = x2 - x1; y = y2 - y1; z = z2 - z1;
        if (la > lb) { x = x1 - x0; y = y1 - y0; z = z1 - z0; }
    } else if (la > lc) {
        x = x1 - x0; y = y1 - y0; z = z1 - z0;
    }
    a.Set(x, y, z);
    a.Normalize();
    m->m[0] = a.x;
    m->m[1] = a.y;
    m->m[2] = a.z;
    m->m[8] = n->x;
    m->m[9] = n->y;
    m->m[10] = n->z;
    { V3g_D2b t; n->cross(&t, &a); b.Assign(t); }
    b.Normalize();
    m->m[4] = b.x;
    m->m[5] = b.y;
    m->m[6] = b.z;
}

/* D2b: 4E1B80 random number, 4E1DB0 .. 4E2040 matrix members */
/* 16,000 typedefs: from about 12,000 declarations on 4E2040 loads the factor before the matrix element */
#define T1(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define T2(a) T1(a##0) T1(a##1) T1(a##2) T1(a##3) T1(a##4) T1(a##5) T1(a##6) T1(a##7) T1(a##8) T1(a##9)
#define T3(a) T2(a##0) T2(a##1) T2(a##2) T2(a##3) T2(a##4) T2(a##5) T2(a##6) T2(a##7) T2(a##8) T2(a##9)
#define T4(a) T3(a##0) T3(a##1) T3(a##2) T3(a##3) T3(a##4) T3(a##5) T3(a##6) T3(a##7) T3(a##8) T3(a##9)
T4(za) T3(zba) T3(zbb) T3(zbc) T3(zbd) T3(zbe) T3(zbf)
// 4E1B80 Random_FloatRange: Meant as random number between two limits, but subtracts the lower limit instead of adding it.
float __stdcall Random_FloatRange(float lo, float hi)
{
    return (hi - lo) * ((float)rand() * 3.0518509447574615e-05f) - lo;
}
// 4E1DB0 Matrix34::SetScale: Sets a matrix that scales all axes by one factor. Unused.
void Mat_D2b::SetScale(float s)
{
    m[0] = s; m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
    m[4] = 0.0f; m[5] = s; m[6] = 0.0f; m[7] = 0.0f;
    m[8] = 0.0f; m[9] = 0.0f; m[10] = s; m[11] = 0.0f;
}
// 4E1E20 Matrix34::SetTranslation: Sets a matrix that only moves. Unused.
void Mat_D2b::SetTranslation(const V3g_D2b *v)
{
    m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f; m[3] = v->x;
    m[4] = 0.0f; m[5] = 1.0f; m[6] = 0.0f; m[7] = v->y;
    m[8] = 0.0f; m[9] = 0.0f; m[10] = 1.0f; m[11] = v->z;
}
// 4E1E70 Matrix34::SetScaleAndTranslation: Sets a matrix that scales and moves. Unused.
void Mat_D2b::SetScaleAndTranslation(const V3g_D2b *v, float s)
{
    m[0] = s; m[1] = 0.0f; m[2] = 0.0f; m[3] = v->x;
    m[4] = 0.0f; m[5] = s; m[6] = 0.0f; m[7] = v->y;
    m[8] = 0.0f; m[9] = 0.0f; m[10] = s; m[11] = v->z;
}
// 4E2040 Matrix34::Scale: Multiplies the matrix by a scale. Unused.
void Mat_D2b::Scale_4E2040(float x, float y, float z)
{
    m[0] = x * m[0]; m[4] = x * m[4]; m[8] = x * m[8];
    m[1] = y * m[1]; m[5] = y * m[5]; m[9] = y * m[9];
    m[2] = z * m[2]; m[6] = z * m[6]; m[10] = z * m[10];
}
