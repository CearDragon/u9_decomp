#include "math/Quaternion_500C80.h"
#include "math/Quaternion_4FF600.h"
#include "math/Quaternion_5012B0.h"

// 500FF0 Quaternion::ToMatrixTransposed: Fills a 4x4 matrix with the reversed rotation.
void Quat_500FF0::ToMatrixTransposed(float *m) {
    double x2 = x + x, y2 = y + y, z2 = z + z;
    double xx = x * x2, yy = y * y2, zz = z * z2;
    double wx = w * x2, wy = w * y2, wz = w * z2;
    double xy = x * y2, xz = x * z2, yz = y * z2;
    m[0] = 1.0 - (yy + zz); m[4] = xy + wz; m[8] = xz - wy; m[3] = 0; 
    m[1] = xy - wz; m[5] = 1.0 - (xx + zz); m[9] = yz + wx; m[7] = 0;
    m[2] = xz + wy; m[6] = yz - wx; m[10] = 1.0 - (xx + yy); m[11] = 0;
}

// 501120 Quaternion::ToMatrix: Fills a 4x4 matrix with the rotation.
void Quat_4FF5A0::ToMatrix(float *m) {
    double x2 = v.x + v.x, y2 = v.y + v.y, z2 = v.z + v.z;
    double xx = v.x * x2, yy = v.y * y2, zz = v.z * z2;
    double wx = w * x2, wy = w * y2, wz = w * z2;
    double xy = v.x * y2, xz = v.x * z2, yz = v.y * z2;
    m[3] = 0;
    m[7] = 0;
    m[0] = 1.0 - (yy + zz);
    m[1] = xy + wz;
    m[2] = xz - wy;
    m[4] = xy - wz;
    m[5] = 1.0 - (xx + zz);
    m[6] = yz + wx;
    m[8] = xz + wy;
    m[9] = yz - wx;
    m[10] = 1.0 - (xx + yy);
    m[11] = 0;
}

// 5012D0 Quaternion::MultiplyBy: Multiplies with another rotation in place.
void Q_5012B0::mulq(const Q_5012B0 &o) {
    float t = w;
    float d = (v.Dot(o.v));
    float a = o.w;
    w = a * w - d;
    V3_5012B0 c = v.cross((const V3a_5012B0 &)o.v);
    v = ((V3_5012B0 &)o.v).Times(t).Plus(v.Times(o.w)).Plus(c);
}

// 501380 Quaternion::EqualsRounded: Compares two quaternions; returns 1 if they are equal.
int Q_5012B0::EqualsRounded(const Q_5012B0 &o) { if (w == o.w) { if (v.EqualsRounded(o.v)) return 1; } return 0; }
