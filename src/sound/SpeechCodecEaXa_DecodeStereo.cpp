/* declaration count (400 names): operand order only, no code */
#define Q1(n) typedef int n;
#define Q8(n) Q1(n##0) Q1(n##1) Q1(n##2) Q1(n##3) Q1(n##4) Q1(n##5) Q1(n##6) Q1(n##7)
#define Q64(n) Q8(n##0) Q8(n##1) Q8(n##2) Q8(n##3) Q8(n##4) Q8(n##5) Q8(n##6) Q8(n##7)
Q64(Pd0_) Q64(Pd1_) Q64(Pd2_) Q64(Pd3_) Q64(Pd4_) Q64(Pd5_) Q8(Pd6_) Q8(Pd7_)
#include "sound/SpeechCodecEaXa_43B670.h"
/* EA-XA ADPCM, stereo: blocks of 28 sample pairs in 30 bytes */
// 43B670 SpeechCodecEaXa::DecodeStereo: Decodes stereo blocks of 28 sample pairs.
void SpeechCodecEaXa::DecodeStereo(int n, unsigned char *src, short *dst) {
    short *d = dst;
    int l1 = m_38;
    int l2 = m_40;
    int r1 = m_3c;
    int r2 = m_44;
    if (n > 0) {
        unsigned blocks = (unsigned)(n + 27) / 28;
        do {
            int f = src[0] >> 4;
            int g = src[0] & 0xf;
            int cl1 = c1[f];
            int cl2 = c2[f];
            int cr1 = c1[g];
            int cr2 = c2[g];
            int sl = (src[1] >> 4) + 8;
            int sr = (src[1] & 0xf) + 8;
            src += 2;
            short *end = d + 56;
            while (d < end) {
                int v = (((int)((src[0] & 0xf0) << 24) >> sl) + cl1 * l1 + cl2 * l2 + 0x80) >> 8;
                int w = (((int)(src[0] << 28) >> sr) + cr2 * r2 + cr1 * r1 + 0x80) >> 8;
                if (v < -0x8000) v = -0x8000; else if (v > 0x7fff) v = 0x7fff;
                if (w < -0x8000) w = -0x8000; else if (w > 0x7fff) w = 0x7fff;
                l2 = v;
                r2 = w;
                d[0] = v;
                d[1] = w;
                v = (((int)((src[1] & 0xf0) << 24) >> sl) + l2 * cl1 + cl2 * l1 + 0x80) >> 8;
                w = (((int)(src[1] << 28) >> sr) + r2 * cr1 + cr2 * r1 + 0x80) >> 8;
                if (v < -0x8000) v = -0x8000; else if (v > 0x7fff) v = 0x7fff;
                if (w < -0x8000) w = -0x8000; else if (w > 0x7fff) w = 0x7fff;
                l1 = v;
                r1 = w;
                d[2] = v;
                d[3] = w;
                d += 4;
                src += 2;
            }
        } while (--blocks);
    }
    m_40 = l2;
    m_38 = l1;
    m_3c = r1;
    m_44 = r2;
}
