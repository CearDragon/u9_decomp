#define P1_(a) typedef int pz##a;
#define P4_(a) P1_(a##0) P1_(a##1) P1_(a##2) P1_(a##3)
#define P16_(a) P4_(a##0) P4_(a##1) P4_(a##2) P4_(a##3)
#define P64_(a) P16_(a##0) P16_(a##1) P16_(a##2) P16_(a##3)
#define P256_(a) P64_(a##0) P64_(a##1) P64_(a##2) P64_(a##3)
#define P1024_(a) P256_(a##0) P256_(a##1) P256_(a##2) P256_(a##3)
#define P4096_(a) P1024_(a##0) P1024_(a##1) P1024_(a##2) P1024_(a##3)
#define P16384_(a) P4096_(a##0) P4096_(a##1) P4096_(a##2) P4096_(a##3)
P16384_(x0_)
P16384_(x1_)
P16384_(x2_)
P4096_(x3_)
P4096_(x4_)
P4096_(x5_)
P1024_(x6_)
P1024_(x7_)
P1024_(x8_)
P256_(x9_)
P256_(x10_)
P256_(x11_)
P16_(x12_)
P4_(x13_)

#include "render/directx6/DirectX6TextureCache_5A9D50.h"
// 5A9FE0 TextureConvert_Alpha8To4444: Expands 8 bit alpha values to white with 4 bits of alpha.
void __fastcall TextureConvert_Alpha8To4444_5A9FE0(const unsigned char *src, unsigned char *dst, int w, int spitch, int dpitch, int h)
{
    unsigned short *d = (unsigned short *)dst;
    if (dpitch != spitch * 2)
        memset(dst, 0xff, dpitch * h);
    for (int y = 0; y < h; y++) {
        int step = dpitch >> 1;
        for (int x = 0; x < w; x++)
            d[x] = (src[x] << 8) | 0xfff;
        src += spitch;
        d += step;
    }
}
