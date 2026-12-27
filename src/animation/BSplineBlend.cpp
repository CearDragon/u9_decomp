/* declaration count (65450 names, even): operand order only, no code */
#define Q1(n) typedef int n;
#define Q8(n) Q1(n##0) Q1(n##1) Q1(n##2) Q1(n##3) Q1(n##4) Q1(n##5) Q1(n##6) Q1(n##7)
#define Q64(n) Q8(n##0) Q8(n##1) Q8(n##2) Q8(n##3) Q8(n##4) Q8(n##5) Q8(n##6) Q8(n##7)
#define Q512(n) Q64(n##0) Q64(n##1) Q64(n##2) Q64(n##3) Q64(n##4) Q64(n##5) Q64(n##6) Q64(n##7)
#define Q4096(n) Q512(n##0) Q512(n##1) Q512(n##2) Q512(n##3) Q512(n##4) Q512(n##5) Q512(n##6) Q512(n##7)
#define Q32768(n) Q4096(n##0) Q4096(n##1) Q4096(n##2) Q4096(n##3) Q4096(n##4) Q4096(n##5) Q4096(n##6) Q4096(n##7)
Q32768(Pd0_) Q4096(Pd1_) Q4096(Pd2_) Q4096(Pd3_) Q4096(Pd4_) Q4096(Pd5_) Q4096(Pd6_) Q4096(Pd7_) Q512(Pd8_) Q512(Pd9_) Q512(Pd10_) Q512(Pd11_) Q512(Pd12_) Q512(Pd13_) Q512(Pd14_) Q64(Pd15_) Q64(Pd16_) Q64(Pd17_) Q64(Pd18_) Q64(Pd19_) Q64(Pd20_) Q8(Pd21_) Q8(Pd22_) Q8(Pd23_) Q8(Pd24_) Q8(Pd25_) Q1(Pd26_) Q1(Pd27_)
#include "animation/BSpline_430240.h"
/* B-spline blending value (Cox - de Boor), u = knots */
// 4303E0 BSpline_Blend: Blending weight of one control point, computed recursively.
float __fastcall BSpline_Blend(int k, int t, int *u, float v) {
    float value;
    if (t == 1) {
        if ((u[k] <= v) && (v < u[k + 1])) value = 1; else value = 0;
    } else {
        if ((u[k + t - 1] == u[k]) && (u[k + t] == u[k + 1])) value = 0;
        else if (u[k + t - 1] == u[k]) value = (u[k + t] - v) / (u[k + t] - u[k + 1]) * BSpline_Blend(k + 1, t - 1, u, v);
        else if (u[k + t] == u[k + 1]) value = (v - u[k]) / (u[k + t - 1] - u[k]) * BSpline_Blend(k, t - 1, u, v);
        else value = (v - u[k]) / (u[k + t - 1] - u[k]) * BSpline_Blend(k, t - 1, u, v) + (u[k + t] - v) / (u[k + t] - u[k + 1]) * BSpline_Blend(k + 1, t - 1, u, v);
    }
    return value;
}
