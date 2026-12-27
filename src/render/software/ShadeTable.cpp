/* declaration count (65000 names): operand order only, no code */
#define Q1(n) typedef int n;
#define Q8(n) Q1(n##0) Q1(n##1) Q1(n##2) Q1(n##3) Q1(n##4) Q1(n##5) Q1(n##6) Q1(n##7)
#define Q64(n) Q8(n##0) Q8(n##1) Q8(n##2) Q8(n##3) Q8(n##4) Q8(n##5) Q8(n##6) Q8(n##7)
#define Q512(n) Q64(n##0) Q64(n##1) Q64(n##2) Q64(n##3) Q64(n##4) Q64(n##5) Q64(n##6) Q64(n##7)
#define Q4096(n) Q512(n##0) Q512(n##1) Q512(n##2) Q512(n##3) Q512(n##4) Q512(n##5) Q512(n##6) Q512(n##7)
#define Q32768(n) Q4096(n##0) Q4096(n##1) Q4096(n##2) Q4096(n##3) Q4096(n##4) Q4096(n##5) Q4096(n##6) Q4096(n##7)
Q32768(Pd0_) Q4096(Pd1_) Q4096(Pd2_) Q4096(Pd3_) Q4096(Pd4_) Q4096(Pd5_) Q4096(Pd6_) Q4096(Pd7_) Q512(Pd8_) Q512(Pd9_) Q512(Pd10_) Q512(Pd11_) Q512(Pd12_) Q512(Pd13_) Q64(Pd14_) Q64(Pd15_) Q64(Pd16_) Q64(Pd17_) Q64(Pd18_) Q64(Pd19_) Q64(Pd20_) Q8(Pd21_) Q8(Pd22_) Q8(Pd23_) Q8(Pd24_) Q8(Pd25_)
#include "render/software/ShadeTable.h"
/* red <-> blue */
// 439030 ShadeTable_SwapRedBlue: Swaps red and blue in a palette. Unused.
void __fastcall ShadeTable_SwapRedBlue(unsigned char *p)
{
    for (int i = 0; i < 256; i++) {
        unsigned char t = p[i * 4];
        p[i * 4] = p[i * 4 + 2];
        p[i * 4 + 2] = t;
    }
}
// 439050 ShadeTable_SetPalette: Takes a palette and builds the light tables from it. Unused.
void __fastcall ShadeTable_SetPalette(int *pal, int swap, int is565, int bytes)
{
    for (int i = 0; i < 256; i++) ((int *)g_pal_D1b)[i] = pal[i];
    if (swap) {
        for (int k = 0; k < 1024; k += 4) {
            unsigned char t = g_pal_D1b[k];
            g_pal_D1b[k] = g_pal_D1b[k + 2];
            g_pal_D1b[k + 2] = t;
        }
    }
    ShadeTable_Build(is565, bytes);
}
// 4390A0 ShadeTable_Build: Builds the table of every palette colour in 64 light levels with a highlight near the top. Unused.
void __fastcall ShadeTable_Build(int is565, int bytes)
{
    float mul[64], add[64], col[3];
    for (int i = 0; i < 64; i++) {
        double t = i / 63.0;
        mul[i] = g_ambScale_D1b * t + g_ambBase_D1b;
        if (t >= g_edge_D1b) {
            double u = t - g_edge_D1b;
            add[i] = g_spec_D1b * u * u * 32.0;
        } else add[i] = 0.0f;
    }
    for (int n = 0; n < 256; n++) {
        for (int k = 0; k < 3; k++) col[k] = (float)(g_pal_D1b[n * 4 + k] / 256.0);
        ShadeTable_FillColor(is565, n, col, mul, add, bytes);
    }
}
// 439180 ShadeTable_FillColor: Writes the 64 light levels of one colour for 1, 2 or 4 bytes per pixel. Unused.
void __fastcall ShadeTable_FillColor(int is565, int n, float *col, float *mul, float *add, int bytes)
{
    for (int j = 0; j < 64; j++) {
        int c[3];
        for (int k = 0; k < 3; k++) {
            c[k] = (int)((col[k] * mul[j] + add[j]) * 256.0 + 0.5);
            if (c[k] < 0) c[k] = 0;
            if (c[k] >= 256) c[k] = 255;
        }
        if (bytes == 2) {
            int r = c[0] >> 3;
            int b = c[2] >> 3;
            int g = c[1] >> 2;
            unsigned short v;
            if (is565) v = (((r << 6) + g) << 5) + b;
            else {
                g >>= 1;
                v = (((r << 5) + g) << 5) + b;
            }
            g_tab_D1b.w[j][n] = v;
        } else if (bytes == 4) {
            g_tab_D1b.d[j][n] = (((c[0] << 8) | c[1]) << 8) | c[2];
        } else if (bytes == 1) {
            unsigned best = 0xffffffff;
            int at;
            for (int i = 0; i < 256; i++) {
                int r = c[0] - g_pal_D1b[i * 4];
                int g = c[1] - g_pal_D1b[i * 4 + 1];
                int b = c[2] - g_pal_D1b[i * 4 + 2];
                unsigned d = r * r + g * g + b * b;
                if (d < best) { best = d; at = i; }
            }
            g_tab_D1b.b[j][n] = at;
        }
    }
}
/* light tables of a palette made of 32 ramps with 8 colours each */
// 439340 ShadeTable_BuildRamps: Makes a palette from 32 colour ramps of eight steps and its light tables. Unused.
void __fastcall ShadeTable_BuildRamps(int is565, int bytes)
{
    float mul[64], add[64], step[3], col[3];
    double u, v;
    for (int r = 0; r < 32; r++) {
        for (int k = 0; k < 3; k++) {
            float a = g_ramp_D1b[r].lo[k];
            step[k] = (g_ramp_D1b[r].hi[k] - a) / 7.0f;
            col[k] = a;
        }
        v = g_ramp_D1b[r].glow;
        v *= 32.0;
        for (int i = 0; i < 64; i++) {
            double t = i / 63.0;
            mul[i] = g_ambScale_D1b * t + g_ambBase_D1b;
            if (t >= g_edge_D1b) {
                u = t - g_edge_D1b;
                add[i] = v * u * u;
            } else add[i] = 0.0f;
        }
        for (int j = 0; j < 8; j++) {
            int n = r * 8 + j;
            ShadeTable_FillColor(is565, n, col, mul, add, bytes);
            for (int k = 0; k < 3; k++) {
                int v = (int)(col[k] * 256.0);
                if (v >= 256.0) v = 255;
                g_pal_D1b[n * 4 + k] = v;
                col[k] += step[k];
            }
        }
    }
}
