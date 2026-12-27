#include "math/Quaternion_4FF600.h"

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
// 5007B0 Quaternion::Normalize: Brings the length to 1.
void Quat_4FF5A0::Normalize() {
    float n = w * w + v.Dot(v);
    n = 1.0f / (float)sqrt(n);
    w = w * n;
    v.Scale(n);
}

extern "C" double sqrt(double); extern "C" double asin(double); extern "C" double acos(double); extern "C" double atan2(double, double);
#pragma intrinsic(sqrt, asin, acos, atan2)
struct Hmtx { float m[12]; Hmtx(); };
void __fastcall Matrix34_MultiplyReversed(Hmtx *, Hmtx *, Hmtx *);
struct Qa_500910 { float w; V3_4FF5A0 v; void SetAxisAngle_Copy2(const V3_4FF5A0 &, float); Qa_500910(const V3_4FF5A0 &x, float a) { SetAxisAngle_Copy2(x, a); } };
struct Qn_500910 { float w; V3_4FF5A0 v; void SetAxisAngle(const V3_4FF5A0 &, float); };
Quat_4FF5A0 __fastcall Quaternion_Multiply(const Quat_4FF5A0 &, const Quat_4FF5A0 &);
struct QI_500910 { float w; V3_4FF5A0 v; QI_500910() { w = 1.0f; v.Set(0, 0, 0); } };
// 500910 Quaternion::GetEuler: Gives the three angles yaw, pitch and roll in radians.
void Quat_4FF5A0::GetEuler(float *a, float *b, float *c) {
    Hmtx A, B, C;
    ToMatrix(A.m);
    QI_500910 q;
    if (A.m[8] == 0.0f && A.m[10] == 0.0f) {
        *c = 0;
    } else {
        float d = (float)sqrt(A.m[8] * A.m[8] + A.m[10] * A.m[10]);
        float an = (float)acos(A.m[10] / d);
        *c = an;
        if (!(A.m[8] < 0.0f)) *c = -an;
    }
    { float t; float *p = &t; *p = *c; V3_4FF5A0 v(0, *p, 0);
        Qa_500910 qz(V3_4FF5A0(0, 0, 1), v.z);
        Qn_500910 qx;
        qx.SetAxisAngle(V3_4FF5A0(1, 0, 0), v.x);
        Qn_500910 qy;
        qy.SetAxisAngle(V3_4FF5A0(0, 1, 0), v.y);
        *(Quat_4FF5A0 *)&q = Quaternion_Multiply(Quaternion_Multiply(*(Quat_4FF5A0 *)&qz, *(Quat_4FF5A0 *)&qx), *(Quat_4FF5A0 *)&qy);
    }
    ((Quat_4FF5A0 *)&q)->ToMatrix(B.m);
    Matrix34_MultiplyReversed(&B, &A, &C);
    A = C;
    if (C.m[10] == 0.0f && C.m[9] == 0.0f) {
        *b = 0;
    } else {
        float d = (float)sqrt(C.m[10] * C.m[10] + C.m[9] * C.m[9]);
        float an = (float)acos(C.m[10] / d);
        *b = an;
        if (!(C.m[9] > 0.0f)) *b = -an;
    }
    { float t; float *p = &t; *p = *b; V3_4FF5A0 v(*p, 0, 0);
        Qa_500910 qz(V3_4FF5A0(0, 0, 1), v.z);
        Qa_500910 qx(V3_4FF5A0(1, 0, 0), v.x);
        Qa_500910 qy(V3_4FF5A0(0, 1, 0), v.y);
        *(Quat_4FF5A0 *)&q = Quaternion_Multiply(Quaternion_Multiply(*(Quat_4FF5A0 *)&qz, *(Quat_4FF5A0 *)&qx), *(Quat_4FF5A0 *)&qy);
    }
    ((Quat_4FF5A0 *)&q)->ToMatrix(B.m);
    Matrix34_MultiplyReversed(&B, &A, &C);
    *a = (float)atan2(C.m[1], C.m[0]);
    *c = -*c;
    *b = -*b;
}
#include "math/Quaternion_4FF450.h"
#include "math/Quaternion_4FF450_2.h"
V3_4FF5A0 &V3_4FF5A0::operator=(const V3_4FF5A0 &) { return *this; }
extern "C" double f713dc0_4FF450(double) { return 0; }
CfgEnt_4FF450 g_CfgTab_4FF450[110];
unsigned (__stdcall *g_GetPrivateProfileIntA)(const char *, const char *, int, const char *);
unsigned (__stdcall *g_GetPrivateProfileStringA)(const char *, const char *, const char *, char *, unsigned, const char *);
int (__stdcall *g_WritePrivateProfileStringA)(const char *, const char *, const char *, const char *);
unsigned (__stdcall *g_GetLastError)(void);
char s_undef1_4FF450[] = "undefined", s_undef2_4FF450[] = "undefined";
extern "C" int f711c10_4FF450(const char *, const char *) { return 0; }
char g_CfgEnd_4FF450[4];
void V3_4FF5A0::Add(struct V3_4FF5A0 const &) {}
void V3_4FF5A0::Scale(float) {}
float V3_4FF5A0::Dot(struct V3_4FF5A0 const &) { return 0; }
V3_4FF5A0::V3_4FF5A0(float, float, float) {}
void V3_4FF5A0::Set(float, float, float) {}
// linkfix: unresolved, placeholder
V3_4FF5A0::V3_4FF5A0(struct V3_4FF5A0 const &) {}
