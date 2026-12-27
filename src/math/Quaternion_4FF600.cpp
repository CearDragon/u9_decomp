/* Pk_S1d: fun_004ff600 (S1d_sonnet) */
#include "math/Quaternion_4FF600.h"
extern "C" double sin(double); extern "C" double cos(double); extern "C" double sqrt(double);
#pragma intrinsic(sin, cos, sqrt)
inline void Quat_4FF5A0::Normalize() {
    float n = w * w + v.Dot(v);
    n = 1.0f / (float)sqrt(n);
    w = w * n;
    v.Scale(n);
}
// 4FF600 Quaternion::SetAxisAngle: Sets the rotation around an axis by an angle.
Quat_4FF5A0 *Quat_4FF5A0::SetAxisAngle(const V3_4FF5A0 *ax, float ang) {
    double h = ang * 0.5; double s = sin(h);
    w = (float)cos(h); v.x = ax->x * s; v.y = ax->y * s; v.z = ax->z * s; Normalize();
    return this;
}

extern "C" double asin(double);
#pragma intrinsic(asin)
// 500800 Quaternion::GetYaw: Returns the turn around the vertical axis.
float Quat_4FF5A0::angle() {
    float a = (float)asin(v.z);
    a = a + a;
    if (w < 0.0f) a = -a;
    return a;
}

