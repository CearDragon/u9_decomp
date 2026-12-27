#include "render/Bitmap.h"
// 600 unused names: with fewer the log loops keep their copies in other registers
#define ZT1(n) typedef int zt##n;
#define ZT10(n) ZT1(n##0) ZT1(n##1) ZT1(n##2) ZT1(n##3) ZT1(n##4) ZT1(n##5) ZT1(n##6) ZT1(n##7) ZT1(n##8) ZT1(n##9)
#define ZT100(n) ZT10(n##0) ZT10(n##1) ZT10(n##2) ZT10(n##3) ZT10(n##4) ZT10(n##5) ZT10(n##6) ZT10(n##7) ZT10(n##8) ZT10(n##9)
#define ZT1000(n) ZT100(n##0) ZT100(n##1) ZT100(n##2) ZT100(n##3) ZT100(n##4) ZT100(n##5) ZT100(n##6) ZT100(n##7) ZT100(n##8) ZT100(n##9)
#define ZT10000(n) ZT1000(n##0) ZT1000(n##1) ZT1000(n##2) ZT1000(n##3) ZT1000(n##4) ZT1000(n##5) ZT1000(n##6) ZT1000(n##7) ZT1000(n##8) ZT1000(n##9)
ZT100(t0_) ZT100(t1_) ZT100(t2_) ZT100(t3_) ZT100(t4_) ZT100(t5_)
inline int log2_563860(int n)
{
    int k = 0;
    while ((1 << k) < n) k++;
    return k;
}
// 563860 Bitmap_ScaleDown16: Returns a new 16-bit picture of the given size by averaging the source pixels.
Out_563860 *__fastcall Bitmap_ScaleDown16(Out_563860 *src, int w, int h)
{
    int k;
    unsigned *A = new unsigned[w];
    unsigned *B = new unsigned[w];
    unsigned *C = new unsigned[w];
    unsigned *D = new unsigned[w];
    memset(A, 0, w * 4);
    memset(B, 0, w * 4);
    memset(C, 0, w * 4);
    memset(D, 0, w * 4);
    int sw = src->w;
    int sh = src->h;
    unsigned short *pix = (unsigned short *)((char *)src + 0x24 + (src->h + src->n * 2) * 4);
    int size = h * (w + 2);
    Out_563860 *o = (Out_563860 *)new char[size * 2 + 0x2c];
    Sub_563860 *s = (Sub_563860 *)((char *)o + 0x18);
    unsigned short *op = (unsigned short *)o;
    op += 12;                       // image header
    op += 10;                       // frame header
    int *tab = (int *)op;
    op += h * 2;
    int i;
    int lw = log2_563860(w);
    int lh = log2_563860(h);
    o->h = h;
    o->w = w;
    o->n = 1;
    o->b2 = 0;
    o->x6 = 0;
    lh &= 15;
    lh = (lh << 4) | (lw & 15);
    o->ic = lh << 12;
    o->b3 = 0;
    o->i10 = 0x18;
    o->i14 = size * 2 + 0x14;
    s->w = w;
    s->h = h;
    s->x = 0;
    s->y = 0;
    s->fl = 0x60000400;
    int stride = w * 2;
    int off = h * 4 + 0x14;
    for (i = 0; i < h; i++, off += stride) *tab++ = off;
    float fx = (float)w / (float)sw;
    float fy = (float)h / (float)sh;
    int prev = 0;
    unsigned short *p = pix;
    for (int y = 0; y < sh; y++) {
        for (int x = 0; x < sw; x++) {
            k = (int)((float)x * fx);
            A[k] += *p & 0xf800;
            B[k] += *p & 0x7e0;
            C[k] += *p & 0x1f;
            D[k]++;
            p++;
        }
        int yd = (int)(((float)y - -1.0f) * fy);
        if (yd > prev) {
            for (i = 0; i < w; i++) {
                A[i] /= D[i];
                A[i] &= 0xf800;
                B[i] /= D[i];
                B[i] &= 0x7e0;
                C[i] /= D[i];
                C[i] &= 0x1f;
                *op++ = (unsigned short)A[i] | (unsigned short)B[i] | (unsigned short)C[i];
                A[i] = B[i] = C[i] = D[i] = 0;
            }
            prev = yd;
        }
    }
    delete A;
    delete B;
    delete C;
    delete D;
    return o;
}
