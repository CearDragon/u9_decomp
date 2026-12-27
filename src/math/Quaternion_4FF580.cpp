#include "math/Quaternion_4FF580.h"
typedef int tq0_D2d; typedef int tq1_D2d;
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sin, cos, acos)
// 4FF580 Options::WriteAll: Writes every option to the file. Reached only from an unused key command.
void WriteAll()
{
    CfgEnt_4FF580_D2d *p = g_cfg78b578_D2d;
    do {
        p->item->vf000();
        p++;
    } while (p < (CfgEnt_4FF580_D2d *)g_cfgend78d228_D2d);
}
// rotation from direction a to direction b
// 4FFFE0 Quaternion::SetFromTwoVectors: Sets the rotation that turns one direction into another. Unused.
void Q_4FF580_D2d::SetFromTwoVectors(const V3_4FF580_D2d &a, const V3_4FF580_D2d &b)
{
    V3_4FF580_D2d p; p = a;
    V3_4FF580_D2d q; q = b;
    p.Normalize();
    q.Normalize();
    float d = (q.Dot(p));
    V3_4FF580_D2d c, t;
    q.cross(&t, &p);
    c = t;
    float s = c.GetLength();
    float ang = (float)acos(d) * 0.5f;
    d = (float)cos(ang);
    c.divi(s);
    c.Scale((float)sin(ang));
    if (s > 0.0064) {
        v.x = -c.x;
        v.y = c.y;
        v.z = c.z;
        w = d;
    }
}
// 501260 Quaternion::ToMatrix_Copy2: Calls 501120.
void Q_4FF580_D2d::ToMatrix_Copy2(Mat_501260_D2d *m) { ToMatrix(m); }
// 501290 Quaternion::Subtract: Subtracts another quaternion.
void Q_4FF580_D2d::Subtract(const Q_4FF580_D2d &o) { w -= o.w; v.Subtract(o.v); }
// 501360 Quaternion::Divide: Divides all four numbers by a number.
void Q_4FF580_D2d::Divide(float f) { w /= f; v.divi(f); }
// 501530 Quaternion_Divide: Returns a quaternion divided by a number.
Q_4FF580_D2d *__fastcall Quaternion_Divide(Q_4FF580_D2d *r, const Q_4FF580_D2d *a, float t)
{
    r->set(a->w / t, a->v.divk(t));
    return r;
}
inline float Sq_D2d(float x) { return x * x; }
#define ABS_D2d(x) ((x) < 0.0f ? -(x) : (x))
// 501570 Quaternion::IsUnit: Returns 1 if the squared length is between 0.99 and 1.01.
int Q_4FF580_D2d::IsUnit()
{
    float n = (v.Dot(v));
    float d = Sq_D2d(w) + n;
    if (ABS_D2d(d) < 0.99f) return 0;
    if (ABS_D2d(d) > 1.01f) return 0;
    return 1;
}
// b - a, with the sign of b that is nearer to a (the parentheses are needed: scheduler nodes)
// 5015F0 Quaternion_ShortestDifference: Returns the rotation between two others on the short way. Unused.
Q_4FF580_D2d *__fastcall Quaternion_ShortestDifference(Q_4FF580_D2d *r, const Q_4FF580_D2d &a, const Q_4FF580_D2d &b)
{
    float dx = ((a.v.x - b.v.x));
    float dy = ((a.v.y - b.v.y));
    float dz = a.v.z - b.v.z;
    float dw = ((a.w - b.w));
    float sx = ((a.v.x + b.v.x));
    float sy = a.v.y + b.v.y;
    float sz = a.v.z + b.v.z;
    float sw = a.w + b.w;
    if ((Sq_D2d(dx) + Sq_D2d(dy) + Sq_D2d(dz) + Sq_D2d(dw)) < (Sq_D2d(sx) + Sq_D2d(sy) + Sq_D2d(sz) + Sq_D2d(sw)))
        r->set(b.w - a.w, b.v.diff(a.v));
    else
        r->set(-b.w - a.w, b.v.Negated().diff(a.v));
    return r;
}
// 501860 Quaternion::MakeWPositive: Changes all signs if the scalar part is negative.
void Q_4FF580_D2d::MakeWPositive() { if (w < 0.0f) { w = -w; v = v.Negated(); } }
// 5018A0 Quaternion::GetWithPositiveW: Returns the same rotation with a positive scalar part.
Q_4FF580_D2d Q_4FF580_D2d::GetWithPositiveW()
{
    Q_4FF580_D2d t(*this);
    t.pos_D2d();
    return t;
}
// 501910 Quaternion::RotateBy: Turns this rotation by another one in place.
void Q_4FF580_D2d::RotateBy(const Q_4FF580_D2d &o)
{
    Q_4FF580_D2d t(o);
    V3_4FF580_D2d r;
    v.RotatedBy(&r, &t);
    v = r;
}
// 501960 Quaternion::GetRotatedBy: Returns this rotation turned by another one.
Q_4FF580_D2d Q_4FF580_D2d::GetRotatedBy(const Q_4FF580_D2d &o)
{
    Q_4FF580_D2d t(*this);
    Q_4FF580_D2d u(o);
    V3_4FF580_D2d r;
    t.v.RotatedBy(&r, &u);
    t.v = r;
    return t;
}
// 5019F0 Angle_GetDifference: Returns the difference of two angles on the short way.
float __stdcall Angle_GetDifference(float a, float b)
{
    float d = b - a;
    if (d < -3.14159274f) {
        do d += 6.28318548f; while (d < -3.14159274f);
        return d;
    }
    while (d > 3.14159274f) d -= 6.28318548f;
    return d;
}
