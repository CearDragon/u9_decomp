// 5A3980: gradient setup of a triangle. The typedef counts (3 after each matrix float, 65500 before the function) only
// set the symbol numbers: they decide the operand order of the float sums.
extern float g_afc398_5A3980;
typedef int sp980;
typedef int sp981;
typedef int sp982;
extern float g_afc39c_5A3980;
typedef int sp9c0;
typedef int sp9c1;
typedef int sp9c2;
extern float g_afc3a4_5A3980;
typedef int spa40;
typedef int spa41;
typedef int spa42;
extern float g_afc3a0_5A3980;
typedef int spa00;
typedef int spa01;
typedef int spa02;
#include "render/software/SoftPolygon_5A3980.h"
#define P1_(a) typedef int t##a;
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
#if U9_VER < 107   // padding: another count for 1.03 and 1.05
P64_(v0_)
P64_(v1_)
P64_(v2_)
P16_(v3_)
P1_(v4_)
#else
P64_(x12_)
P64_(x13_)
P64_(x14_)
P16_(x15_)
P4_(x16_)
P4_(x17_)
P4_(x18_)
#if U9_VER < 119   // padding: 29 more for 1.18
P16_(y0_)
P4_(y1_)
P4_(y2_)
P4_(y3_)
P1_(y4_)
#endif
#endif
// 5A3980 SoftPolygon::SetupTextureLarge: Computes start and steps of the texture coordinates in separate words and picks the inner loop for the texture size.
void E_5A3980::SetupTextureLarge(float *p, Vtx_5A3980 *v2, Vtx_5A3980 *v3, Vtx_5A3980 *v4) {
    *(int *)&g_f67c_5A3980 = (0x4d800000 - (g_131c6bc_5A3980->p->b9 << 23)) | 0x400000;
    m38 = g_131c6bc_5A3980->p->m49cf4;
    Gr_5A3980 v, u;
    u.set(v2->x, v3->x, v4->x);
    v.set(v2->y, v3->y, v4->y);
    m40 = fix_5A3980(u.dx, g_131c6b8_5A3980);
    m4c = fix_5A3980(v.dx, g_f67c_5A3980);
    m44 = fix_5A3980(u.dy, g_131c6b8_5A3980);
    m50 = fix_5A3980(v.dy, g_f67c_5A3980);
    m3c = fix_5A3980(((u.dx * p[0] + u.dy * p[1]) + (double)v2->x), g_131c6b8_5A3980);
    m48 = fix_5A3980(((v.dx * p[0] + v.dy * p[1]) + (double)v2->y), g_f67c_5A3980);
    m3c += m40 * -16;
    m48 += m4c * -16;
    Big_5A3980 *g = g_131c6bc_5A3980->p;
    int x = g->b8, y = g->b9;
    if (g->ba) m10 = (void(*)())g_t1336c5c_5A3980[x + y * 8];
    else m10 = (void(*)())g_t1336b5c_5A3980[x + y * 8];
}
