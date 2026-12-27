/* D1c_444CC0: Direct3D math helpers of the DirectX 6 SDK sample code (d3dmath, 0x444CC0 .. 0x445600) */
#pragma once
struct QuatPair_D1c { float ax, ay, az, aw, bx, by, bz, bw; };   // the two quaternions of the SDK calls, as ONE by-value argument (operand order)
struct Mat_D1c { float _11, _12, _13, _14, _21, _22, _23, _24, _31, _32, _33, _34, _41, _42, _43, _44; };
struct Vec_D1c { float x, y, z; };
struct Vtx_D1c { float x, y, z, nx, ny, nz, tu, tv; };
extern "C" {
double __cdecl sin(double); double __cdecl cos(double); double __cdecl acos(double); double __cdecl sqrt(double);
void *memset(void *, int, unsigned);
void *memcpy(void *, const void *, unsigned);
}
#pragma intrinsic(sin, cos, acos, sqrt, memset, memcpy)
inline float fabs_D1c(float x) { return x < 0.0f ? -x : x; }
void __fastcall D3DMath_MatrixMultiply(Mat_D1c &q, Mat_D1c &a, Mat_D1c &b);
long __fastcall D3DMath_MatrixInvert(Mat_D1c &q, Mat_D1c &a);
long __fastcall D3DMath_VectorMatrixMultiply(Vec_D1c &dst, Vec_D1c &src, Mat_D1c &m);
long __fastcall D3DMath_VertexMatrixMultiply(Vtx_D1c &dst, Vtx_D1c &src, Mat_D1c &m);
void __fastcall D3DMath_QuaternionFromRotation(float &x, float &y, float &z, float &w, Vec_D1c &v, float theta);
void __fastcall D3DMath_RotationFromQuaternion(Vec_D1c &v, float &theta, float x, float y, float z, float w);
void __fastcall D3DMath_QuaternionFromAngles(float &x, float &y, float &z, float &w, float yaw, float pitch, float roll);
void __fastcall D3DMath_QuaternionMultiply(float &qx, float &qy, float &qz, float &qw, QuatPair_D1c p);
void __fastcall D3DMath_QuaternionSlerp(float &qx, float &qy, float &qz, float &qw, QuatPair_D1c p, float alpha);
