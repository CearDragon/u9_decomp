

#define WANT_Q_5003A0
#include "u9port.h"
#include "math/Quaternion_4FF600.h"
extern "C" double sin(double); extern "C" double cos(double);
#pragma intrinsic(sin, cos)
struct Qe_4FFA70 {
    float w;
    V3_4FF5A0 v;
    Qe_4FFA70() { w = 1.0f; v.Set(0, 0, 0); }
    Qe_4FFA70(const V3_4FF5A0 &ax, float ang) {
        double h = ang * 0.5;
        double s = sin(h);
        w = (float)cos(h);
        v.x = ax.x * s;
        v.y = ax.y * s;
        v.z = ax.z * s;
        ((Quat_4FF5A0 *)this)->Normalize();
    }
    Qe_4FFA70(const Qe_4FFA70 &o) : w(o.w), v(o.v) {}
    Qe_4FFA70 mulA(Qe_4FFA70 &b) {
        Qe_4FFA70 r;
        float d = (v.Dot(b.v));
        float x = w; r.w = x * b.w - d;
        V3_4FF5A0 c = v.cross(b.v);
        r.v = b.v.Times(w).add2(v.Times(b.w)).add2(c);
        return r;
    }
    Qe_4FFA70 mulB(Qe_4FFA70 &b) {
        Qe_4FFA70 r;
        float d = (v.Dot(b.v));
        r.w = (1.0f * b.w) * w - d;
        V3_4FF5A0 c = v.cross(b.v);
        r.v = b.v.Times(w).add2(v.Times(b.w)).add2(c);
        return r;
    }
};
// 4FFA70 Quaternion::SetFromEulerVector: Sets the rotation from three angles in a vector.
void Quat_4FF5A0::fromeuler(const float *a) {
    Qe_4FFA70 qz(V3_4FF5A0(0, 0, 1), a[2]);
    Qe_4FFA70 qx(V3_4FF5A0(1, 0, 0), a[0]);
    Qe_4FFA70 qy(V3_4FF5A0(0, 1, 0), a[1]);
    *(Qe_4FFA70 *)this = qz.mulA(qx).mulB(qy);
}

#define WANT_Q_5003A0
#include "math/Quaternion_4FF600.h"
extern "C" double sin(double); extern "C" double cos(double);
#pragma intrinsic(sin, cos)
struct Qe_4FFD10 {
    float w;
    V3_4FF5A0 v;
    Qe_4FFD10(const V3_4FF5A0 &ax, float ang) {
        double h = ang * 0.5;
        float s = (float)sin(h);
        w = (float)cos(h);
        v.x = ax.x * s;
        v.y = ax.y * s;
        v.z = ax.z * s;
        ((Quat_4FF5A0 *)this)->Normalize();
    }
};
static inline Quat_4FF5A0 mulA(Quat_4FF5A0 &a, Quat_4FF5A0 &b) {
    QI_4FF5A0b r;
    float d = (a.v.Dot(b.v));
    r.w = (1.0f * a.w) * b.w - d;
    V3_4FF5A0 c = a.v.cross(b.v);
    r.v = b.v.Times(a.w).add2(a.v.Times(b.w)).add2(c);
    return *(Quat_4FF5A0 *)&r;
}
static inline Quat_4FF5A0 mulB(Quat_4FF5A0 &a, Quat_4FF5A0 &b) {
    Quat_4FF5A0 r;
    float d = (a.v.Dot(b.v));
    r.w = (1.0f * b.w) * a.w - d;
    V3_4FF5A0 c = a.v.cross(b.v);
    r.v = b.v.Times(a.w).add2(a.v.Times(b.w)).add2(c);
    return r;
}
// 4FFD10 Quaternion::SetFromEuler: Sets the rotation from three angles.
void Quat_4FF5A0::fromeuler3(float x, float y, float z) {
    V3_4FF5A0 ang(x, y, z);
    Qe_4FFD10 qz(V3_4FF5A0(0, 0, 1), ang.z);
    Qe_4FFD10 qx(V3_4FF5A0(1, 0, 0), ang.x);
    Qe_4FFD10 qy(V3_4FF5A0(0, 1, 0), ang.y);
    *this = mulB(U9_LV(mulA(*(Quat_4FF5A0 *)&qz, *(Quat_4FF5A0 *)&qx)), *(Quat_4FF5A0 *)&qy);
}
