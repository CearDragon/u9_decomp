#include "sound/MicroTalk_43A410.h"
/* The order of the terms in the twelve long sums is C2's sort by symbol number. In the original, `a` has a number far above the other
   locals (why is not known). The typedefs below only move these numbers: K = 20 names before the function (s = 0 mod 64)
   and 1323 names between the other locals and `a`. They make no code. */
#define Y10(n) typedef int n##0; typedef int n##1; typedef int n##2; typedef int n##3; typedef int n##4; \
               typedef int n##5; typedef int n##6; typedef int n##7; typedef int n##8; typedef int n##9;
#define Y100(n) Y10(n##0) Y10(n##1) Y10(n##2) Y10(n##3) Y10(n##4) Y10(n##5) Y10(n##6) Y10(n##7) Y10(n##8) Y10(n##9)
#define Y1000(n) Y100(n##0) Y100(n##1) Y100(n##2) Y100(n##3) Y100(n##4) Y100(n##5) Y100(n##6) Y100(n##7) Y100(n##8) Y100(n##9)
Y10(Ka) Y10(Kb)
/* MicroTalk: reflection coefficients to LPC, then the 12-pole synthesis filter, unrolled 12 times */
// 43A410 MicroTalk_Synthesize: Turns 12 reflection coefficients into a filter and runs it over a part of the frame.
void __fastcall MicroTalk_Synthesize(Mt_43A410 *s, int off, int n, int rnd) {
    float *p;
    int i;
    int j;
    float x;
    int c;
    float *rc;
    float tmp1[12];
    float tmp2[12];
    Y1000(La) Y100(Lb) Y100(Lc) Y100(Ld) Y10(Le) Y10(Lf) typedef int Lg0; typedef int Lg1; typedef int Lg2;
    float a[12];
    c = 0x4b400000;
    if (rnd == 0) c = 0;
    rc = s->rc;
    for (i = 10; i >= 0; i--)
        tmp2[i + 1] = rc[i];
    tmp2[0] = 1.0f;
    for (i = 0; i < 12; i++) {
        x = -rc[11] * tmp2[11];
        for (j = 10; j >= 0; j--) {
            x -= tmp2[j] * rc[j];
            tmp2[j + 1] = x * rc[j] + tmp2[j];
        }
        tmp1[i] = tmp2[0] = x;
        for (j = 0; j < i; j++)
            x -= tmp1[i - 1 - j] * a[j];
        a[i] = x;
    }
    p = &s->out[off];
    for (i = 0; i < n; i++) {
        x = a[0] * s->h[0] + a[1] * s->h[1] + a[2] * s->h[2] + a[3] * s->h[3] + a[4] * s->h[4] + a[5] * s->h[5] + a[6] * s->h[6] + a[7] * s->h[7] + a[8] * s->h[8] + a[9] * s->h[9] + a[10] * s->h[10] + a[11] * s->h[11] + p[0]; s->h[11] = x; p[0] = *(float *)&c + x;
        x = a[1] * s->h[0] + a[2] * s->h[1] + a[3] * s->h[2] + a[4] * s->h[3] + a[5] * s->h[4] + a[6] * s->h[5] + a[7] * s->h[6] + a[8] * s->h[7] + a[9] * s->h[8] + a[10] * s->h[9] + a[11] * s->h[10] + a[0] * s->h[11] + p[1]; s->h[10] = x; p[1] = *(float *)&c + x;
        x = a[2] * s->h[0] + a[3] * s->h[1] + a[4] * s->h[2] + a[5] * s->h[3] + a[6] * s->h[4] + a[7] * s->h[5] + a[8] * s->h[6] + a[9] * s->h[7] + a[10] * s->h[8] + a[11] * s->h[9] + a[0] * s->h[10] + a[1] * s->h[11] + p[2]; s->h[9] = x; p[2] = *(float *)&c + x;
        x = a[3] * s->h[0] + a[4] * s->h[1] + a[5] * s->h[2] + a[6] * s->h[3] + a[7] * s->h[4] + a[8] * s->h[5] + a[9] * s->h[6] + a[10] * s->h[7] + a[11] * s->h[8] + a[0] * s->h[9] + a[1] * s->h[10] + a[2] * s->h[11] + p[3]; s->h[8] = x; p[3] = *(float *)&c + x;
        x = a[4] * s->h[0] + a[5] * s->h[1] + a[6] * s->h[2] + a[7] * s->h[3] + a[8] * s->h[4] + a[9] * s->h[5] + a[10] * s->h[6] + a[11] * s->h[7] + a[0] * s->h[8] + a[1] * s->h[9] + a[2] * s->h[10] + a[3] * s->h[11] + p[4]; s->h[7] = x; p[4] = *(float *)&c + x;
        x = a[5] * s->h[0] + a[6] * s->h[1] + a[7] * s->h[2] + a[8] * s->h[3] + a[9] * s->h[4] + a[10] * s->h[5] + a[11] * s->h[6] + a[0] * s->h[7] + a[1] * s->h[8] + a[2] * s->h[9] + a[3] * s->h[10] + a[4] * s->h[11] + p[5]; s->h[6] = x; p[5] = *(float *)&c + x;
        x = a[6] * s->h[0] + a[7] * s->h[1] + a[8] * s->h[2] + a[9] * s->h[3] + a[10] * s->h[4] + a[11] * s->h[5] + a[0] * s->h[6] + a[1] * s->h[7] + a[2] * s->h[8] + a[3] * s->h[9] + a[4] * s->h[10] + a[5] * s->h[11] + p[6]; s->h[5] = x; p[6] = *(float *)&c + x;
        x = a[7] * s->h[0] + a[8] * s->h[1] + a[9] * s->h[2] + a[10] * s->h[3] + a[11] * s->h[4] + a[0] * s->h[5] + a[1] * s->h[6] + a[2] * s->h[7] + a[3] * s->h[8] + a[4] * s->h[9] + a[5] * s->h[10] + a[6] * s->h[11] + p[7]; s->h[4] = x; p[7] = *(float *)&c + x;
        x = a[8] * s->h[0] + a[9] * s->h[1] + a[10] * s->h[2] + a[11] * s->h[3] + a[0] * s->h[4] + a[1] * s->h[5] + a[2] * s->h[6] + a[3] * s->h[7] + a[4] * s->h[8] + a[5] * s->h[9] + a[6] * s->h[10] + a[7] * s->h[11] + p[8]; s->h[3] = x; p[8] = *(float *)&c + x;
        x = a[9] * s->h[0] + a[10] * s->h[1] + a[11] * s->h[2] + a[0] * s->h[3] + a[1] * s->h[4] + a[2] * s->h[5] + a[3] * s->h[6] + a[4] * s->h[7] + a[5] * s->h[8] + a[6] * s->h[9] + a[7] * s->h[10] + a[8] * s->h[11] + p[9]; s->h[2] = x; p[9] = *(float *)&c + x;
        x = a[10] * s->h[0] + a[11] * s->h[1] + a[0] * s->h[2] + a[1] * s->h[3] + a[2] * s->h[4] + a[3] * s->h[5] + a[4] * s->h[6] + a[5] * s->h[7] + a[6] * s->h[8] + a[7] * s->h[9] + a[8] * s->h[10] + a[9] * s->h[11] + p[10]; s->h[1] = x; p[10] = *(float *)&c + x;
        x = a[11] * s->h[0] + a[0] * s->h[1] + a[1] * s->h[2] + a[2] * s->h[3] + a[3] * s->h[4] + a[4] * s->h[5] + a[5] * s->h[6] + a[6] * s->h[7] + a[7] * s->h[8] + a[8] * s->h[9] + a[9] * s->h[10] + a[10] * s->h[11] + p[11]; s->h[0] = x; p[11] = *(float *)&c + x;
        p += 12;
    }
}
