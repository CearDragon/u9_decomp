// The original .cpp probably had this many declarations from its headers (not proven; accepted by the user 2026-12-23).
// symbol-number padding (65300 typedefs; 65221-65428 all match): C2 orders [base+index] of the vtordisp store by symbol number mod 65536 (as in 41D0C0)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZB(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZA(a) ZB(a##0) ZB(a##1) ZB(a##2) ZB(a##3) ZB(a##4) ZB(a##5) ZB(a##6) ZB(a##7) ZB(a##8) ZB(a##9)
ZA(zp1) ZA(zp2) ZA(zp3) ZA(zp4) ZA(zp5) ZA(zp6) ZB(zp7) ZB(zp8) ZB(zp9) ZB(zpa) ZB(zpb) ZC(zpc) ZC(zpd) ZC(zpe)
#include "world/TypeNames_5535B0.h"
// 5535B0 TypeNames::Open: Opens static/typename.flx, for writing too if the argument is not 0.
void __fastcall Open_5535B0(char w)
{
    char *fn = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19(g_res_5535B0j, g_static_5535B0j, g_name_5535B0j, 0);
    if (g_Strm_5535B0j) delete g_Strm_5535B0j;
    g_Strm_5535B0j = 0;
    g_Strm_5535B0j = new Strm_5535B0j;
    g_Strm_5535B0j->vf004(fn, w ? 0xC0000000 : 0x80000000, -1, 1);
}
