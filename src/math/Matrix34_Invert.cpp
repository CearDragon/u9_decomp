#include "math/Matrix34_4E2F40.h"
extern "C" double fabs(double);
#pragma intrinsic(fabs)

// inverse of a 3 x 4 matrix (rotation part by cofactors, then the translation)
// 4E2F40 Matrix34::Invert: Replaces the matrix by its inverse.
bool Mat_O12c2F40::Invert(Mat_O12c2F40 *out) const
{
    M_O12c2F40 r(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
    M_O12c2F40 b = *this;
    M_O12c2F40 c = *this;
    c.m[1] = *(volatile float *)&b.m[4];
    c.m[2] = *(volatile float *)&b.m[8];
    c.m[4] = *(volatile float *)&b.m[1];
    *(int *)&c.m[6] = *(int *)&b.m[9];
    *(int *)&c.m[8] = *(int *)&b.m[2];
    *(int *)&c.m[9] = *(int *)&b.m[6];
    V_O12c2F40 t(0,0,0);
    t.x = m[3];
    t.y = m[7];
    t.z = m[11];
    if (fabs(0.0) > 0.001f)
        return false;
    V_O12c2F40 k(0,0,0);
    k.z = c.m[5] * c.m[10] - c.m[6] * c.m[9];
    k.x = c.m[4] * c.m[10] - c.m[6] * c.m[8];
    k.y = c.m[4] * c.m[9] - c.m[5] * c.m[8];
    float inv = 1.0f / (k.z * c.m[0] - k.x * c.m[1] + k.y * c.m[2]);
    r.m[0] = (k.z) * inv;
    r.m[1] = -(c.m[1] * c.m[10] - c.m[2] * c.m[9]) * inv;
    r.m[2] = (c.m[1] * c.m[6] - c.m[2] * c.m[5]) * inv;
    r.m[3] = 0.0f;
    r.m[4] = -(k.x) * inv;
    r.m[5] = (c.m[0] * c.m[10] - c.m[2] * c.m[8]) * inv;
    r.m[6] = -(c.m[0] * c.m[6] - c.m[2] * c.m[4]) * inv;
    r.m[7] = 0.0f;
    r.m[8] = (k.y) * inv;
    r.m[9] = -(c.m[0] * c.m[9] - c.m[1] * c.m[8]) * inv;
    r.m[10] = (c.m[0] * c.m[5] - c.m[1] * c.m[4]) * inv;
    r.m[11] = 0.0f;
    c = r;
    c.m[1] = r.m[4];
    c.m[2] = r.m[8];
    c.m[4] = r.m[1];
    c.m[6] = r.m[9];
    c.m[8] = r.m[2];
    c.m[9] = r.m[6];
    *(M_O12c2F40 *)out = c;
    out->m[3] = -(t.y * r.m[4] + t.z * r.m[8] + t.x * r.m[0]);
    out->m[7] = -(t.y * r.m[5] + t.z * r.m[9] + t.x * r.m[1]);
    out->m[11] = -(t.y * r.m[6] + t.z * r.m[10] + t.x * r.m[2]);
    return true;
}
