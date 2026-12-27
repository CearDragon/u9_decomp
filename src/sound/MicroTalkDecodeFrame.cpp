/* declaration count (65279 names): decides operand order only, no code */
#define Q1(n) typedef int n;
#define Q8(n) Q1(n##0) Q1(n##1) Q1(n##2) Q1(n##3) Q1(n##4) Q1(n##5) Q1(n##6) Q1(n##7)
#define Q64(n) Q8(n##0) Q8(n##1) Q8(n##2) Q8(n##3) Q8(n##4) Q8(n##5) Q8(n##6) Q8(n##7)
#define Q512(n) Q64(n##0) Q64(n##1) Q64(n##2) Q64(n##3) Q64(n##4) Q64(n##5) Q64(n##6) Q64(n##7)
#define Q4096(n) Q512(n##0) Q512(n##1) Q512(n##2) Q512(n##3) Q512(n##4) Q512(n##5) Q512(n##6) Q512(n##7)
#define Q32768(n) Q4096(n##0) Q4096(n##1) Q4096(n##2) Q4096(n##3) Q4096(n##4) Q4096(n##5) Q4096(n##6) Q4096(n##7)
#if U9_VER >= 118
Q32768(Pd0_) Q4096(Pd1_) Q4096(Pd2_) Q4096(Pd3_) Q4096(Pd4_) Q4096(Pd5_) Q4096(Pd6_) Q4096(Pd7_) Q512(Pd8_) Q512(Pd9_) Q512(Pd10_) Q512(Pd11_) Q512(Pd12_) Q512(Pd13_) Q512(Pd14_) Q64(Pd15_) Q64(Pd16_) Q64(Pd17_) Q8(Pd18_) Q8(Pd19_) Q8(Pd20_) Q8(Pd21_) Q8(Pd22_) Q8(Pd23_) Q8(Pd24_) Q1(Pd25_) Q1(Pd26_) Q1(Pd27_) Q1(Pd28_) Q1(Pd29_) Q1(Pd30_) Q1(Pd31_)
#else
// Up to 1.07: 65210 names (with the 24 below; 65206 and 65213 match too)
Q32768(Pz0_) Q4096(Pz1_) Q4096(Pz2_) Q4096(Pz3_) Q4096(Pz4_) Q4096(Pz5_) Q4096(Pz6_) Q4096(Pz7_) Q512(Pz8_) Q512(Pz9_) Q512(Pz10_) Q512(Pz11_) Q512(Pz12_) Q512(Pz13_) Q512(Pz14_) Q64(Pz15_) Q64(Pz16_) Q8(Pz17_) Q8(Pz18_) Q8(Pz19_) Q8(Pz20_) Q8(Pz21_) Q8(Pz22_) Q8(Pz23_) Q1(Pz24_) Q1(Pz25_)
#endif
#include "sound/MicroTalk_439C50.h"
static inline void interpolate_439C50(float *p) {
    for (int i = 0; i < 108; i += 2)
        p[i] = (p[i - 3] + p[i + 3]) * -0.11459156 + (p[i - 5] + p[i + 5]) * 0.01803268 + (p[i - 1] + p[i + 1]) * 0.59738597;
}
/* MicroTalk: decode one frame of 432 samples */
// 439C50 MicroTalk_DecodeFrame: Decodes one frame of 432 samples: reflection coefficients, pitch and excitation, then the synthesis filter.
void __fastcall MicroTalk_DecodeFrame(Mt_439C50 *s, int rnd) {
    float delta[12];
    float exc[118];
    int i, j;
    unsigned x = s->get(6);
    int multi = x < s->thresh;
    delta[0] = (g_Rc_439C50[x] - s->rc[0]) * 0.25;
    for (i = 1; i < 4; i++) {
        x = s->get(6);
        delta[i] = (g_Rc_439C50[x] - s->rc[i]) * 0.25;
    }
    for (i = 4; i < 12; i++) {
        x = s->get(5);
        delta[i] = (g_Rc_439C50[16 + x] - s->rc[i]) * 0.25;
    }
    int pos = 216;
    for (i = 0; i < 4; i++, pos += 108) {
        int lag = pos - s->get(8);
        float pitch = s->get(4) * 0.06666666666666667;
        float fixed = s->gain[s->get(6)];
        if (!s->halved) {
            MicroTalk_ReadExcitation(s, multi, &exc[5], 1);
        } else {
            int align = s->get(1);
            int zero = s->get(1);
            MicroTalk_ReadExcitation(s, multi, &exc[5 + align], 2);
            if (zero) {
                for (j = 0; j < 54; j++)
                    exc[6 - align + 2 * j] = 0;
            } else {
                for (j = 0; j < 5; j++) exc[j] = 0;
                for (j = 0; j < 5; j++) exc[113 + j] = 0;
                interpolate_439C50(&exc[6 - align]);
                fixed *= 0.5;
            }
        }
#if U9_VER < 118
        // 24 more names in front of k, no code: they set the numbers of k and of what follows apart from those of the variables above,
        // so that the two loads of interpolate and this sum both come out in the original order (12 are too few)
        Q8(Py0_) Q8(Py1_) Q8(Py2_)
#endif
        int k = 108 * i + 324;                        /* adapt[324..755] = out[] */
        for (j = 0; j < 108; j++)
            s->adapt[k + j] = pitch * s->adapt[lag + j] + fixed * exc[5 + j];
    }
    for (i = 0; i < 324; i++)
        s->adapt[i] = s->adapt[432 + i];
    for (j = 0; j < 12; j++) s->rc[j] += delta[j];
    MicroTalk_Synthesize(s, 0, 1, rnd);
    for (j = 0; j < 12; j++) s->rc[j] += delta[j];
    MicroTalk_Synthesize(s, 12, 1, rnd);
    for (j = 0; j < 12; j++) s->rc[j] += delta[j];
    MicroTalk_Synthesize(s, 24, 1, rnd);
    for (j = 0; j < 12; j++) s->rc[j] += delta[j];
    MicroTalk_Synthesize(s, 36, 33, rnd);
}
