#include "ui/MonoConsole_4E2600.h"
extern "C" double __cdecl acos(double);
#pragma intrinsic(acos)
#define ZT1(n) typedef int zt##n;
#define ZT10(n) ZT1(n##0) ZT1(n##1) ZT1(n##2) ZT1(n##3) ZT1(n##4) ZT1(n##5) ZT1(n##6) ZT1(n##7) ZT1(n##8) ZT1(n##9)
#define ZT100(n) ZT10(n##0) ZT10(n##1) ZT10(n##2) ZT10(n##3) ZT10(n##4) ZT10(n##5) ZT10(n##6) ZT10(n##7) ZT10(n##8) ZT10(n##9)
#define ZT1000(n) ZT100(n##0) ZT100(n##1) ZT100(n##2) ZT100(n##3) ZT100(n##4) ZT100(n##5) ZT100(n##6) ZT100(n##7) ZT100(n##8) ZT100(n##9)
#define ZT10000(n) ZT1000(n##0) ZT1000(n##1) ZT1000(n##2) ZT1000(n##3) ZT1000(n##4) ZT1000(n##5) ZT1000(n##6) ZT1000(n##7) ZT1000(n##8) ZT1000(n##9)
ZT100(q0_) ZT100(q1_) ZT100(q2_) ZT100(q3_) ZT10(q4_) ZT10(q5_) ZT10(q6_) ZT10(q7_)
ZT10(q8_) ZT1(q9_) ZT1(q10_) ZT1(q11_) ZT1(q12_) ZT1(q13_) ZT1(q14_) ZT1(q15_)
ZT1(q16_)
// 501700 Quaternion_Slerp: Interpolates between two rotations on the short way.
Q_501470 __fastcall Quaternion_Slerp(const Q_501470 &a, const Q_501470 &b, float t)
{
    Q_501470 r;
    // the parentheses are needed (scheduler nodes)
    float d = (((a.w * b.w))) + (a.v.y * b.v.y + (a.v.x * b.v.x + a.v.z * b.v.z));
    char neg = 0;
    if (d < 0.0f) { d = -d; neg = 1; }
    float s0;
    if (1.0f - d < 1e-05f) {
        s0 = 1.0f - t;
    } else {
        float th = (float)acos(d);
        float sn = (float)sin(th);
        float s1 = (float)sin(th * t);
        s0 = (float)sin(th - th * t);
        s0 = s0 / sn;
        t = s1 / sn;
    }
    if (neg) t = -t;
    r.v.x = s0 * a.v.x + t * b.v.x;
    r.v.y = s0 * a.v.y + t * b.v.y;
    r.v.z = s0 * a.v.z + t * b.v.z;
    r.w = s0 * a.w + t * b.w;
    return r;
}
