// 65451 typedefs in front (symbol numbers decide the operand order)
#define ZP1(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3; typedef int a##4; typedef int a##5; typedef int a##6; typedef int a##7; typedef int a##8; typedef int a##9;
#define ZP2(a) ZP1(a##0) ZP1(a##1) ZP1(a##2) ZP1(a##3) ZP1(a##4) ZP1(a##5) ZP1(a##6) ZP1(a##7) ZP1(a##8) ZP1(a##9)
#define ZP3(a) ZP2(a##0) ZP2(a##1) ZP2(a##2) ZP2(a##3) ZP2(a##4) ZP2(a##5) ZP2(a##6) ZP2(a##7) ZP2(a##8) ZP2(a##9)
#define ZP4(a) ZP3(a##0) ZP3(a##1) ZP3(a##2) ZP3(a##3) ZP3(a##4) ZP3(a##5) ZP3(a##6) ZP3(a##7) ZP3(a##8) ZP3(a##9)
ZP4(zz_0_)
ZP4(zz_1_)
ZP4(zz_2_)
ZP4(zz_3_)
ZP4(zz_4_)
ZP4(zz_5_)
ZP3(zz_6_)
ZP3(zz_7_)
ZP3(zz_8_)
ZP3(zz_9_)
ZP3(zz_10_)
ZP2(zz_11_)
ZP2(zz_12_)
ZP2(zz_13_)
ZP2(zz_14_)
ZP1(zz_15_)
ZP1(zz_16_)
ZP1(zz_17_)
ZP1(zz_18_)
ZP1(zz_19_)
typedef int zz_u0;
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 5AA070 TextureConvert_Alpha8To8888: Expands 8 bit alpha values to white with 8 bits of alpha.
void __fastcall TextureConvert_Alpha8To8888(const unsigned char *src, unsigned char *dst, int w, int spitch, int dpitch, int h)
{
    memset(dst, 0xff, dpitch * h);
    unsigned char *p = dst;
    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++)
            p[x * 4 + 3] = src[x];
        src += spitch;
        p += dpitch;
    }
}
