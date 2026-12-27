#include "math/Vector3_5B3440.h"
#include "activity/ActivitySitInChair.h"
#include "math/Vector3_5B4130.h"
#include "math/Vector3_5B38A0.h"

// 5B3900 Vector3::Times: Returns the vector times a number.
#ifdef U9_MODERN
int V3_5B3610::Times(V3_5B3610 *out, float s) { out->set3(x * s, y * s, z * s); return (int)out; }
#else
void V3_5B3610::Times(V3_5B3610 *out, float s) { out->set3(x * s, y * s, z * s); }
#endif

// 5B3940 Vector3::DividedBy: Returns the vector divided by a number.
#ifdef U9_MODERN
int V3_5B3610::divk(V3_5B3610 *out, float s) { float k = 1.0f / s; out->set3(x * k, y * k, z * k); return (int)out; }
#else
void V3_5B3610::divk(V3_5B3610 *out, float s) { float k = 1.0f / s; out->set3(x * k, y * k, z * k); }
#endif

/* ActivitySitInChair: fun_0040a970, fun_0040a980, fun_0040ae20, fun_0040aef0 (Z28c_sonnet) */
// 5B39B0 Vector3::Divide: Divides this vector by a number.
V3c_SitInChair &V3c_SitInChair::div(float k) {
    x /= k;
    y /= k;
    z /= k;
    return *this;
}

inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
struct V3g { float x, y, z; int EqualsRounded(const V3g *o); };
// 5B39E0 Vector3::EqualsRounded: Returns 1 if two vectors are equal after x, y and z are cut to 1/100.
int V3g::EqualsRounded(const V3g *o)
{
    int a = ftoi(x * 100.0f);
    int b = ftoi(y * 100.0f);
    int c = ftoi(z * 100.0f);
    int d = ftoi(o->x * 100.0f);
    int e = ftoi(o->y * 100.0f);
    int g = ftoi(o->z * 100.0f);
    if (a == d && b == e && c == g) return 1;
    return 0;
}

inline V3_5B4130 crs(const V3_5B4130 &a, const V3_5B4130 &b)
{
    V3_5B4130 r;
    r.y = b.x * a.z - a.x * b.z;
    r.x = a.y * b.z - b.y * a.z;
    r.z = a.x * b.y - b.x * a.y;
    return r;
}
// 5B3B10 Vector3::Cross: Returns the cross product of two vectors.
V3_5B4130 V3_5B4130::cross(const V3_5B4130 &b) const { return crs(*this, b); }
// 5B4130 Vector3::RotatedBy: Returns the vector turned by a rotation (quaternion).
V3_5B4130 V3_5B4130::RotatedBy(const Q_5B4130 &q) const
{
    M_5B4130 m;
    V3_5B4130 t;
    q.ToMatrixTransposed(&m);
    m.TransformPointTo(this, &t);
    return V3_5B4130(t.x, t.y, t.z);
}
// 5B42D0 Vector3::GetYaw: Returns the compass direction of the vector as an angle, 0 = along y.
float V3_5B4130::GetYaw() const
{
    V3_5B4130 t(*this);
    t.norm();
    return (float)atan2(-t.x, t.y);
}

/* 5B3B70: dot product (O12e) */
typedef int zp0;
typedef int zp1;
// 5B3B70 Vector3::Dot: Returns the dot product of two vectors.
float V3_5B38A0::Dot(const V3_5B38A0 &o) const
{
    return x * o.x + y * o.y + z * o.z;
}

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct V3f { float x, y, z; float GetLength(); };
// 5B3BA0 Vector3::GetLength: Returns the length.
float V3f::GetLength() { return (float)sqrt(x * x + y * y + z * z); }
