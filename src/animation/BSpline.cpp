/* declaration count (65421 names): operand order only, no code */
#define Q1(n) typedef int n;
#define Q8(n) Q1(n##0) Q1(n##1) Q1(n##2) Q1(n##3) Q1(n##4) Q1(n##5) Q1(n##6) Q1(n##7)
#define Q64(n) Q8(n##0) Q8(n##1) Q8(n##2) Q8(n##3) Q8(n##4) Q8(n##5) Q8(n##6) Q8(n##7)
#define Q512(n) Q64(n##0) Q64(n##1) Q64(n##2) Q64(n##3) Q64(n##4) Q64(n##5) Q64(n##6) Q64(n##7)
#define Q4096(n) Q512(n##0) Q512(n##1) Q512(n##2) Q512(n##3) Q512(n##4) Q512(n##5) Q512(n##6) Q512(n##7)
#define Q32768(n) Q4096(n##0) Q4096(n##1) Q4096(n##2) Q4096(n##3) Q4096(n##4) Q4096(n##5) Q4096(n##6) Q4096(n##7)
Q32768(Pd0_) Q4096(Pd1_) Q4096(Pd2_) Q4096(Pd3_) Q4096(Pd4_) Q4096(Pd5_) Q4096(Pd6_) Q4096(Pd7_) Q512(Pd8_) Q512(Pd9_) Q512(Pd10_) Q512(Pd11_) Q512(Pd12_) Q512(Pd13_) Q512(Pd14_) Q64(Pd15_) Q64(Pd16_) Q64(Pd17_) Q64(Pd18_) Q64(Pd19_) Q64(Pd20_) Q8(Pd21_) Q1(Pd22_) Q1(Pd23_) Q1(Pd24_) Q1(Pd25_) Q1(Pd26_)
#include "animation/BSpline_430240.h"
#include "animation/BSpline_430540.h"
/* knot vector of the B-spline (compute_intervals of bspline.c) */
// 430540 BSpline_ComputeIntervals: Fills the knot values of the curve. Unused copy, inlined above.
void __fastcall BSpline_ComputeIntervals(int *u, int n, int t) {
    for (int j = 0; j <= t + n; j++) {
        if (j < t) u[j] = 0;
        else if ((t <= j) && (j <= n)) u[j] = j - t + 1;
        else if (j > n) u[j] = n - t + 2;
    }
}
/* one point of the curve (compute_point of bspline.c) */
// 430580 BSpline_ComputePoint: Computes one point of the curve. Unused copy, inlined above.
void __fastcall BSpline_ComputePoint(int *u, int n, int t, float v, P3_D1b *control, P3_D1b *output) {
    float temp;
    output->x = 0; output->y = 0; output->z = 0;
    for (int k = 0; k <= n; k++) {
        temp = BSpline_Blend(k, t, u, v);
        output->x = output->x + control[k].x * temp;
        output->y = output->y + control[k].y * temp;
        output->z = output->z + control[k].z * temp;
    }
}
