/* 4D61C0: types for this one function (run O11h) */
#pragma once
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" double sin(double);
#pragma intrinsic(sin)
extern "C" int rand(void);
class Col_4D61C0 {
public:
    unsigned char m0; char _p1[0x7];
    unsigned char c8, c9, ca; char _pb[0x19];
    float m24, m28;
    unsigned char c2c, c2d, c2e;
    float m30, m34; int m38; float m3c; unsigned int m40, m44;
    int UpdateFlicker(int);
};
inline float lerp(float a, float b, float t) { return ((b - a) * t) + a; }
inline float Sin(float x) { return (float)sin(x); }
inline float Add(float a, float b) { return a + b; }
inline float lerp2(float a, float b, float t) { return (b - a) * t - a * -0.5f; }
