

/* D1c: DirectX 6 SDK sample math (unused functions). 196609 unused typedefs through macros: operand order */
#define T0(x) typedef int x;
#define T1(x) T0(x##0) T0(x##1) T0(x##2) T0(x##3) T0(x##4) T0(x##5) T0(x##6) T0(x##7) T0(x##8) T0(x##9)
#define T2(x) T1(x##0) T1(x##1) T1(x##2) T1(x##3) T1(x##4) T1(x##5) T1(x##6) T1(x##7) T1(x##8) T1(x##9)
#define T3(x) T2(x##0) T2(x##1) T2(x##2) T2(x##3) T2(x##4) T2(x##5) T2(x##6) T2(x##7) T2(x##8) T2(x##9)
#define T4(x) T3(x##0) T3(x##1) T3(x##2) T3(x##3) T3(x##4) T3(x##5) T3(x##6) T3(x##7) T3(x##8) T3(x##9)
#define T5(x) T4(x##0) T4(x##1) T4(x##2) T4(x##3) T4(x##4) T4(x##5) T4(x##6) T4(x##7) T4(x##8) T4(x##9)
T5(qf0_)
T4(qe0_)
T4(qe1_)
T4(qe2_)
T4(qe3_)
T4(qe4_)
T4(qe5_)
T4(qe6_)
T4(qe7_)
T4(qe8_)
T3(qd0_)
T3(qd1_)
T3(qd2_)
T3(qd3_)
T3(qd4_)
T3(qd5_)
T2(qc0_)
T2(qc1_)
T2(qc2_)
T2(qc3_)
T2(qc4_)
T2(qc5_)
T0(qa0_)
T0(qa1_)
T0(qa2_)
T0(qa3_)
T0(qa4_)
T0(qa5_)
T0(qa6_)
T0(qa7_)
T0(qa8_)
#include "render/directx6/D3DMath.h"
// 445260 D3DMath_MatrixFromQuaternion: Makes a rotation matrix from a quaternion.
void __fastcall D3DMath_MatrixFromQuaternion(Mat_D1c &m, float x, float y, float z, float w)
{
    float yy, xx, yz, xz, xy, zz, wz, wy, wx;
    xx = x * x; yy = y * y; zz = z * z;
    xy = x * y; xz = x * z; yz = y * z;
    wx = w * x; wy = w * y; wz = w * z;
    m._11 = 1 - 2 * (yy + zz);
    m._12 = 2 * (xy - wz);
    m._13 = 2 * (xz + wy);
    m._21 = 2 * (xy + wz);
    m._22 = 1 - 2 * (xx + zz);
    m._23 = 2 * (yz - wx);
    m._31 = 2 * (xz - wy);
    m._32 = 2 * (yz + wx);
    m._33 = 1 - 2 * (xx + yy);
    m._14 = m._24 = m._34 = 0.0f;
    m._41 = m._42 = m._43 = 0.0f;
    m._44 = 1.0f;
}

/* D1c: DirectX 6 SDK sample math (unused functions). 197209 unused typedefs through macros: operand order */
#define T0(x) typedef int x;
#define T1(x) T0(x##0) T0(x##1) T0(x##2) T0(x##3) T0(x##4) T0(x##5) T0(x##6) T0(x##7) T0(x##8) T0(x##9)
#define T2(x) T1(x##0) T1(x##1) T1(x##2) T1(x##3) T1(x##4) T1(x##5) T1(x##6) T1(x##7) T1(x##8) T1(x##9)
#define T3(x) T2(x##0) T2(x##1) T2(x##2) T2(x##3) T2(x##4) T2(x##5) T2(x##6) T2(x##7) T2(x##8) T2(x##9)
#define T4(x) T3(x##0) T3(x##1) T3(x##2) T3(x##3) T3(x##4) T3(x##5) T3(x##6) T3(x##7) T3(x##8) T3(x##9)
#define T5(x) T4(x##0) T4(x##1) T4(x##2) T4(x##3) T4(x##4) T4(x##5) T4(x##6) T4(x##7) T4(x##8) T4(x##9)
T5(qf0_)
T4(qe0_)
T4(qe1_)
T4(qe2_)
T4(qe3_)
T4(qe4_)
T4(qe5_)
T4(qe6_)
T4(qe7_)
T4(qe8_)
T3(qd0_)
T3(qd1_)
T3(qd2_)
T3(qd3_)
T3(qd4_)
T3(qd5_)
T3(qd6_)
T2(qc0_)
T2(qc1_)
T0(qa0_)
T0(qa1_)
T0(qa2_)
T0(qa3_)
T0(qa4_)
T0(qa5_)
T0(qa6_)
T0(qa7_)
T0(qa8_)
#include "render/directx6/D3DMath.h"
// 445390 D3DMath_QuaternionFromMatrix: Makes a quaternion from a rotation matrix, and then overwrites the matrix.
void __fastcall D3DMath_QuaternionFromMatrix(float &x, float &y, float &z, float &w, Mat_D1c &m)
{
    if ((m._11 + m._22) + m._33 > 0.0f) {
        float s = (float)sqrt(((m._44 + m._11) + m._22) + m._33);
        x = (m._23 - m._32) / (2 * s);
        y = (m._31 - m._13) / (2 * s);
        z = (m._12 - m._21) / (2 * s);
        w = 0.5f * s;
    }
    float zz, yy, xx, wx, yz, xz, xy, wz, wy;
    xx = x * x; yy = y * y; zz = z * z;
    xy = x * y; xz = x * z; yz = y * z;
    wx = w * x; wy = w * y; wz = w * z;
    m._11 = 1 - 2 * (yy + zz);
    m._12 = 2 * (xy - wz);
    m._13 = 2 * (xz + wy);
    m._21 = 2 * (xy + wz);
    m._22 = 1 - 2 * (xx + zz);
    m._23 = 2 * (yz - wx);
    m._31 = 2 * (xz - wy);
    m._32 = 2 * (yz + wx);
    m._33 = 1 - 2 * (xx + yy);
    m._14 = m._24 = m._34 = 0.0f;
    m._41 = m._42 = m._43 = 0.0f;
    m._44 = 1.0f;
}
