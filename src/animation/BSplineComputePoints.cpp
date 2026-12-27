/* declaration count (65300 names, even): operand order only, no code */
#define Q1(n) typedef int n;
#define Q8(n) Q1(n##0) Q1(n##1) Q1(n##2) Q1(n##3) Q1(n##4) Q1(n##5) Q1(n##6) Q1(n##7)
#define Q64(n) Q8(n##0) Q8(n##1) Q8(n##2) Q8(n##3) Q8(n##4) Q8(n##5) Q8(n##6) Q8(n##7)
#define Q512(n) Q64(n##0) Q64(n##1) Q64(n##2) Q64(n##3) Q64(n##4) Q64(n##5) Q64(n##6) Q64(n##7)
#define Q4096(n) Q512(n##0) Q512(n##1) Q512(n##2) Q512(n##3) Q512(n##4) Q512(n##5) Q512(n##6) Q512(n##7)
#define Q32768(n) Q4096(n##0) Q4096(n##1) Q4096(n##2) Q4096(n##3) Q4096(n##4) Q4096(n##5) Q4096(n##6) Q4096(n##7)
Q32768(Pd0_) Q4096(Pd1_) Q4096(Pd2_) Q4096(Pd3_) Q4096(Pd4_) Q4096(Pd5_) Q4096(Pd6_) Q4096(Pd7_) Q512(Pd8_) Q512(Pd9_) Q512(Pd10_) Q512(Pd11_) Q512(Pd12_) Q512(Pd13_) Q512(Pd14_) Q64(Pd15_) Q64(Pd16_) Q64(Pd17_) Q64(Pd18_) Q8(Pd19_) Q8(Pd20_) Q1(Pd21_) Q1(Pd22_) Q1(Pd23_) Q1(Pd24_)
#include "activity/MarkerPath_505320.h"
#include "animation/BSpline_430240.h"
static inline void compute_intervals(int *u, int n, int t) {
    for (int j = 0; j <= n + t; j++) {
        if (j < t) u[j] = 0;
        else if ((t <= j) && (j <= n)) u[j] = j - t + 1;
        else if (j > n) u[j] = n - t + 2;
    }
}
/* one point of the curve */
static inline void compute_point(int *u, int n, int t, float v, V3_505700 *control, V3_505700 *output) {
    int k;
    float temp;
    output->x = 0;
    output->y = 0;
    output->z = 0;
    for (k = 0; k <= n; k++) {
        temp = BSpline_Blend(k, t, u, v);
        output->x = output->x + control[k].x * temp;
        output->y = output->y + control[k].y * temp;
        output->z = output->z + control[k].z * temp;
    }
}
/* n + 1 control points, degree t - 1, num_output points of the curve */
// 430240 BSpline_ComputePoints: Computes points of a B-spline curve through control points.
void __fastcall BSpline_ComputePoints(int n, int t, V3_505700 *control, V3_505700 *output, int num_output) {
    int *u;
    float increment, interval;
    V3_505700 calcxyz;
    int output_index;
    u = new int[n + t + 1];
    compute_intervals(u, n, t);
    increment = (float)(n - t + 2) / (num_output - 1);
    interval = 0;
    for (output_index = 0; output_index < num_output - 1; output_index++) {
        compute_point(u, n, t, interval, control, &calcxyz);
        output[output_index].x = calcxyz.x;
        output[output_index].y = calcxyz.y;
        output[output_index].z = calcxyz.z;
        interval = interval + increment;
    }
    output[num_output - 1].x = control[n].x;           /* put in the last point */
    output[num_output - 1].y = control[n].y;
    output[num_output - 1].z = control[n].z;
    delete u;
}
