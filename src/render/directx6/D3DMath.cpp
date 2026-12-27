/* D1c: DirectX 6 SDK sample math (unused functions). 3044 unused typedefs through macros: operand order */
#define T0(x) typedef int x;
#define T1(x) T0(x##0) T0(x##1) T0(x##2) T0(x##3) T0(x##4) T0(x##5) T0(x##6) T0(x##7) T0(x##8) T0(x##9)
#define T2(x) T1(x##0) T1(x##1) T1(x##2) T1(x##3) T1(x##4) T1(x##5) T1(x##6) T1(x##7) T1(x##8) T1(x##9)
#define T3(x) T2(x##0) T2(x##1) T2(x##2) T2(x##3) T2(x##4) T2(x##5) T2(x##6) T2(x##7) T2(x##8) T2(x##9)
#define T4(x) T3(x##0) T3(x##1) T3(x##2) T3(x##3) T3(x##4) T3(x##5) T3(x##6) T3(x##7) T3(x##8) T3(x##9)
#define T5(x) T4(x##0) T4(x##1) T4(x##2) T4(x##3) T4(x##4) T4(x##5) T4(x##6) T4(x##7) T4(x##8) T4(x##9)
T3(qd0_)
T3(qd1_)
T3(qd2_)
T1(qb0_)
T1(qb1_)
T1(qb2_)
T1(qb3_)
T0(qa0_)
T0(qa1_)
T0(qa2_)
T0(qa3_)
#include "render/directx6/D3DMath.h"
// 444CC0 D3DMath_MatrixMultiply: Multiplies two 4 x 4 matrices.
void __fastcall D3DMath_MatrixMultiply(Mat_D1c &q, Mat_D1c &a, Mat_D1c &b)
{
    float *pa = (float *)&a;
    float *pb = (float *)&b;
    float pm[16];
    memset(pm, 0, sizeof(Mat_D1c));
    for (unsigned short i = 0; i < 4; i++)
        for (unsigned short j = 0; j < 4; j++)
            for (unsigned short k = 0; k < 4; k++)
                pm[4 * i + j] += pa[4 * k + j] * pb[4 * i + k];
    memcpy(&q, pm, sizeof(Mat_D1c));
}
// 444D50 D3DMath_MatrixInvert: Inverts an affine 4 x 4 matrix; error if the last column is not 0,0,0,1.
long __fastcall D3DMath_MatrixInvert(Mat_D1c &q, Mat_D1c &a)
{
    if (fabs_D1c(a._44 - 1.0f) > .001f)
        return 0x80070057;
    if (fabs_D1c(a._14) > .001f || fabs_D1c(a._24) > .001f || fabs_D1c(a._34) > .001f)
        return 0x80070057;
    float det = 1.0f / (a._11 * (a._22 * a._33 - a._23 * a._32) -
                        a._12 * (a._21 * a._33 - a._23 * a._31) +
                        a._13 * (a._21 * a._32 - a._22 * a._31));
    q._11 = det * (a._22 * a._33 - a._23 * a._32);
    q._12 = -det * (a._12 * a._33 - a._13 * a._32);
    q._13 = det * (a._12 * a._23 - *(volatile float *)&a._13 * a._22);
    q._14 = 0.0f;
    q._21 = -det * (a._21 * a._33 - a._23 * a._31);
    q._22 = det * (a._11 * a._33 - a._13 * a._31);
    q._23 = -det * (a._11 * a._23 - a._13 * a._21);
    q._24 = 0.0f;
    q._31 = det * (a._21 * a._32 - a._22 * a._31);
    q._32 = -det * (a._11 * a._32 - a._12 * a._31);
    q._33 = det * (a._11 * a._22 - a._12 * a._21);
    q._34 = 0.0f;
    q._41 = -(a._41 * q._11 + a._42 * q._21 + a._43 * q._31);
    q._42 = -(a._41 * q._12 + a._42 * q._22 + a._43 * q._32);
    q._43 = -((a._41 * q._13 + a._42 * q._23) + a._43 * q._33);
    q._44 = 1.0f;
    return 0;
}
typedef int pf_0;
typedef int pf_1;
typedef int pf_2;
// 444F90 D3DMath_VectorMatrixMultiply: Transforms a point by a matrix; error if w is 0.
long __fastcall D3DMath_VectorMatrixMultiply(Vec_D1c &dst, Vec_D1c &src, Mat_D1c &m)
{
    float x = src.x * m._11 + src.y * m._21 + src.z * m._31 + m._41;
    float y = src.x * m._12 + src.y * m._22 + src.z * m._32 + m._42;
    float z = src.x * m._13 + src.y * m._23 + src.z * m._33 + m._43;
    float w = src.x * m._14 + src.y * m._24 + src.z * m._34 + m._44;
    if (fabs_D1c(w) < 1.0e-5f)
        return 0x80070057;
    dst.x = x / w;
    dst.y = y / w;
    dst.z = z / w;
    return 0;
}
// 445080 D3DMath_VertexMatrixMultiply: Transforms position and normal of a vertex.
long __fastcall D3DMath_VertexMatrixMultiply(Vtx_D1c &dst, Vtx_D1c &src, Mat_D1c &m)
{
    long hr;
    if ((hr = D3DMath_VectorMatrixMultiply(*(Vec_D1c *)&dst.x, *(Vec_D1c *)&src.x, m)) >= 0)
        hr = D3DMath_VectorMatrixMultiply(*(Vec_D1c *)&dst.nx, *(Vec_D1c *)&src.nx, m);
    return hr;
}
// 4450B0 D3DMath_QuaternionFromRotation: Makes a quaternion from an axis and an angle.
void __fastcall D3DMath_QuaternionFromRotation(float &x, float &y, float &z, float &w, Vec_D1c &v, float theta)
{
    x = (float)sin(theta / 2.0f) * v.x;
    y = (float)sin(theta / 2.0f) * v.y;
    z = (float)sin(theta / 2.0f) * v.z;
    w = (float)cos(theta / 2.0f);
}
// 445100 D3DMath_RotationFromQuaternion: Gets axis and angle back from a quaternion.
void __fastcall D3DMath_RotationFromQuaternion(Vec_D1c &v, float &theta, float x, float y, float z, float w)
{
    theta = (float)(2.0f * acos(w));
    v.x = (float)(x / sin(theta / 2.0f));
    v.y = (float)(y / sin(theta / 2.0f));
    v.z = (float)(z / sin(theta / 2.0f));
}
typedef int pg_0;
typedef int pg_1;
typedef int pg_2;
typedef int pg_3;
typedef int pg_4;
typedef int pg_5;
typedef int pg_6;
typedef int pg_7;
typedef int pg_8;
void __fastcall D3DMath_QuaternionFromAngles(float &x, float &y, float &z, float &w, float yaw, float pitch, float roll)
{
    float sy = (float)sin(yaw / 2.0f);
    float sp = (float)sin(pitch / 2.0f);
    float sr = (float)sin(roll / 2.0f);
    float cy = (float)cos(yaw / 2.0f);
    float cp = (float)cos(pitch / 2.0f);
    float cr = (float)cos(roll / 2.0f);
    x = sr * cp * cy - cr * sp * sy;
    y = cr * sp * cy + sr * cp * sy;
    z = cr * cp * sy - sr * sp * cy;
    w = cr * cp * cy + sr * sp * sy;
}
// 445520 D3DMath_QuaternionMultiply: Multiplies two quaternions (with wrong signs).
void __fastcall D3DMath_QuaternionMultiply(float &qx, float &qy, float &qz, float &qw, QuatPair_D1c p)
{
    float dx = p.ax * p.bw + p.aw * p.bx + p.az * p.by + p.ay * p.bz;
    float dy = p.ay * p.bw + p.aw * p.by + p.ax * p.bz + p.az * p.bx;
    float dz = p.az * p.bw + p.aw * p.bz + p.ay * p.bx + p.ax * p.by;
    float dw = p.aw * p.bw + p.ax * p.bx + p.ay * p.by + p.az * p.bz;
    qx = dx; qy = dy; qz = dz; qw = dw;
}
// 445600 D3DMath_QuaternionSlerp: Interpolates between two quaternions.
void __fastcall D3DMath_QuaternionSlerp(float &qx, float &qy, float &qz, float &qw, QuatPair_D1c p, float alpha)
{
    float c = p.ax * p.bx + p.ay * p.by + p.az * p.bz + p.aw * p.bw;
    if (c < 0.0f) {
        p.ax = -p.ax; p.ay = -p.ay; p.ax = -p.az; p.aw = -p.aw;
        c = -c;
    }
    float a, b;
    if (c + 1.0f > 0.05f) {
        if (1.0f - c < 0.05f) {
            a = 1.0f - alpha;
            b = alpha;
        } else {
            float th = (float)acos(c);
            float s = (float)sin(th);
            a = (float)sin(th * (1.0f - alpha)) / s;
            b = (float)sin(th * alpha) / s;
        }
    } else {
        p.bx = -p.ay; p.by = p.ax; p.bz = -p.aw; p.bw = p.az;
        a = (float)sin(3.1415926535f * (0.5f - alpha));
        b = (float)sin(3.1415926535f * alpha);
    }
    qx = a * p.ax + b * p.bx;
    qy = a * p.ay + b * p.by;
    qz = a * p.az + b * p.bz;
    qw = a * p.aw + b * p.bw;
}
