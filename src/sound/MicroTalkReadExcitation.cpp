/* declaration count (65279 names, as in 0x439C50; 65274-65305 work): operand order only, no code */
#define Q1(n) typedef int n;
#define Q8(n) Q1(n##0) Q1(n##1) Q1(n##2) Q1(n##3) Q1(n##4) Q1(n##5) Q1(n##6) Q1(n##7)
#define Q64(n) Q8(n##0) Q8(n##1) Q8(n##2) Q8(n##3) Q8(n##4) Q8(n##5) Q8(n##6) Q8(n##7)
#define Q512(n) Q64(n##0) Q64(n##1) Q64(n##2) Q64(n##3) Q64(n##4) Q64(n##5) Q64(n##6) Q64(n##7)
#define Q4096(n) Q512(n##0) Q512(n##1) Q512(n##2) Q512(n##3) Q512(n##4) Q512(n##5) Q512(n##6) Q512(n##7)
#define Q32768(n) Q4096(n##0) Q4096(n##1) Q4096(n##2) Q4096(n##3) Q4096(n##4) Q4096(n##5) Q4096(n##6) Q4096(n##7)
#if U9_VER >= 107
Q32768(Pd0_) Q4096(Pd1_) Q4096(Pd2_) Q4096(Pd3_) Q4096(Pd4_) Q4096(Pd5_) Q4096(Pd6_) Q4096(Pd7_) Q512(Pd8_) Q512(Pd9_) Q512(Pd10_) Q512(Pd11_) Q512(Pd12_) Q512(Pd13_) Q512(Pd14_) Q64(Pd15_) Q64(Pd16_) Q64(Pd17_) Q8(Pd18_) Q8(Pd19_) Q8(Pd20_) Q8(Pd21_) Q8(Pd22_) Q8(Pd23_) Q8(Pd24_) Q1(Pd25_) Q1(Pd26_) Q1(Pd27_) Q1(Pd28_) Q1(Pd29_) Q1(Pd30_) Q1(Pd31_)
#else    // 1.05: 512 names (up to 49152 work too)
Q512(Pd0_)
#endif
#include "sound/MicroTalk_43A150.h"
/* MicroTalk: decode the excitation of one subframe (108 samples, every step-th one) */
// 43A150 MicroTalk_ReadExcitation: Reads the excitation of one subframe of 108 samples, every sample or every second one.
void __fastcall MicroTalk_ReadExcitation(Mt_439C50 *s0, int multipulse, float *out, int step) {
    Bits_43A150 *s = (Bits_43A150 *)s0;
    int i;
    if (multipulse) {
        int model = 0;
        i = 0;
        do {
            unsigned *pb = (unsigned *)&s->bits;            // 32-bit window of the bit stream
            int c = g_Book_43A150[model][*pb & 0xff];
            model = g_Cmd_43A150[c].next;
            s->drop(g_Cmd_43A150[c].size);
            if (c > 3) {
                out[i] = g_Cmd_43A150[c].value;
                i += step;
            } else if (c > 1) {                       /* run of zeros */
                int k = s->get(6) + 7;
                if (k * step + i > 108) k = (108 - i) / step;
                while (k > 0) {
                    out[i] = 0;
                    i += step;
                    k--;
                }
            } else {                                  /* large pulse, unary coded */
                int k = 7;
                while (s->get(1) == 1) k++;
                if (s->get(1) == 1) out[i] = k; else out[i] = -k;
                i += step;
            }
        } while (i < 108);
    } else {
        i = 0;
        do {
            switch (s->bits & 3) {
            case 0: case 2: out[i] = 0; s->drop(1); break;
            case 1: out[i] = -2.0f; s->drop(2); break;
            case 3: out[i] = 2.0f; s->drop(2); break;
            }
            i += step;
        } while (i < 108);
    }
}
