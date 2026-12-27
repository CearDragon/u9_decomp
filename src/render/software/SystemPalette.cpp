#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
ZD(zq0_) ZD(zq1_) ZD(zq2_) ZD(zq3_) ZD(zq4_) ZD(zq5_) ZD(zq6_) ZD(zq7_) ZD(zq8_) ZD(zq9_) ZD(zq10_) ZD(zq11_) ZD(zq12_) ZD(zq13_) ZD(zq14_)
/* SystemPalette: fun_005e3e10, fun_005e3e50 (Z28q_sonnet) */
#include "render/software/SystemPalette.h"
// 5E3E10 SystemPalette::ReadSystemEntries: Reads the present colors of the screen.
void SystemPalette::ReadSystemEntries(Pal_Q *p, int start, int n)
{
    if (n == -1) n = m10;
    int h = m04;
    int dc = q_GetDC(h);
    q_GetSystemPaletteEntries(dc, start, n, &p->e[start]);
    q_ReleaseDC(h, dc);
}
// 5E3E50 SystemPalette::Realize: Makes Windows use the palette.
void SystemPalette::Realize()
{
    int h = m04;
    int dc = q_GetDC(h);
    q_SelectPalette(dc, m08, m1c);
    q_RealizePalette(dc);
    q_ReleaseDC(h, dc);
}
// 5E3E90 SystemPalette::SetPalette: Takes new colors into the palette object.
int SystemPalette::SetPalette(Pal_Q *p, int start, int n)
{
    if (n == -1) n = m10;
    int dc = q_GetDC(m04);
    int i, j, k;
    unsigned char odd;
    for (i = 0; i < n; i++) p->e[start + i].f = 5;
    if (m18) {
        int half = m14 >> 1;
        odd = (half * 2 != m14);
        Buf_Q buf;
        buf.Palette(0x100);
        
        ReadSystemEntries(buf.p, 0, half + odd);
        Ent_Q *dst = p->e;
        memcpy(dst, buf.p ? buf.p->e : 0, (half + odd) * 4);
        for (j = 0; j < half + odd; j++) dst[j].f = 0;
        ReadSystemEntries(buf.p, m10 - half, half);
        Ent_Q *dst2 = &p->e[m10 - half];
        memcpy(dst2, &buf.p->e[m10 - half], half * 4);
        for (k = 0; k < half; k++) dst2[k].f = 0;
    }
    if (m08) q_DeleteObject(m08);
    m08 = q_CreatePalette(p);
    m0c = q_SelectPalette(dc, m08, m1c);
    q_RealizePalette(dc);
    q_ReleaseDC(m04, dc);
    return 1;
}
