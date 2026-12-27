/* Pk_D3d: unused code 5A9D80 5A9E30 5A9E40 5A9E50 5A9F00 5A9F70 (D3d) */
#include "render/TextureConvert.h"
#define T1_(a) typedef int pz##a;
#define T16_(a) T1_(a##0) T1_(a##1) T1_(a##2) T1_(a##3) T1_(a##4) T1_(a##5) T1_(a##6) T1_(a##7) T1_(a##8) T1_(a##9) T1_(a##a) T1_(a##b) T1_(a##c) T1_(a##d) T1_(a##e) T1_(a##f)
#define T256_(a) T16_(a##0) T16_(a##1) T16_(a##2) T16_(a##3) T16_(a##4) T16_(a##5) T16_(a##6) T16_(a##7) T16_(a##8) T16_(a##9) T16_(a##a) T16_(a##b) T16_(a##c) T16_(a##d) T16_(a##e) T16_(a##f)
#define T4096_(a) T256_(a##0) T256_(a##1) T256_(a##2) T256_(a##3) T256_(a##4) T256_(a##5) T256_(a##6) T256_(a##7) T256_(a##8) T256_(a##9) T256_(a##a) T256_(a##b) T256_(a##c) T256_(a##d) T256_(a##e) T256_(a##f)
T4096_(q0_)
T4096_(q1_)
T4096_(q2_)
T4096_(q3_)
T4096_(q4_)
T4096_(q5_)
T4096_(q6_)
T4096_(q7_)
T4096_(q8_)
T4096_(q9_)
T4096_(q10_)
T4096_(q11_)
T4096_(q12_)
T4096_(q13_)
T4096_(q14_)
T4096_(q15_)
T4096_(q16_)
T4096_(q17_)
T4096_(q18_)
T4096_(q19_)
T4096_(q20_)
T4096_(q21_)
T4096_(q22_)
T4096_(q23_)
T4096_(q24_)
T4096_(q25_)
T4096_(q26_)
T4096_(q27_)
T4096_(q28_)
T4096_(q29_)
T4096_(q30_)
T4096_(q31_)
T4096_(q32_)
T4096_(q33_)
T4096_(q34_)
T4096_(q35_)
T4096_(q36_)
T4096_(q37_)
T4096_(q38_)
T4096_(q39_)
T4096_(q40_)
T4096_(q41_)
T4096_(q42_)
T4096_(q43_)
T4096_(q44_)
T4096_(q45_)
T4096_(q46_)
T4096_(q47_)
T4096_(q48_)
T4096_(q49_)
T4096_(q50_)
T4096_(q51_)
T4096_(q52_)
T4096_(q53_)
T4096_(q54_)
T4096_(q55_)
T4096_(q56_)
T4096_(q57_)
T4096_(q58_)
T4096_(q59_)
T4096_(q60_)
T4096_(q61_)
T4096_(q62_)
T4096_(q63_)
T4096_(q64_)
T4096_(q65_)
T4096_(q66_)
T4096_(q67_)
T4096_(q68_)
T4096_(q69_)
T4096_(q70_)
T4096_(q71_)
T4096_(q72_)
T4096_(q73_)
T4096_(q74_)
T4096_(q75_)
T4096_(q76_)
T4096_(q77_)
T4096_(q78_)
T4096_(q79_)
T1_(q80_)
// 5A9D80 Appearance::ReloadMarkerFaceColors: Unused. Copies the marker face colors of the source meshes again for the whole model.
void Tree_5A9D80_D3d::ReloadMarkerFaceColors() { if (m174) m174->ReloadMarkerFaceColors(); }
// 5A9E30 TextureCache_ShowDebugScreen: Unused. Shows the statistics page of the running texture cache on the mono screen.
void TextureCache_ShowDebugScreen() { if (g_131c708_D3d) g_131c708_D3d->v00(); }
// 5A9E40 TextureCache_HideDebugScreen: Unused. Closes the statistics page of the running texture cache.
void TextureCache_HideDebugScreen() { if (g_131c708_D3d) g_131c708_D3d->v04(); }
// 5A9E50 TextureConvert_CopyLines: Unused. Copies a picture line by line into a buffer with another line length.
void __fastcall TextureConvert_CopyLines(const unsigned char *src, unsigned char *dst, int w, int spitch, int dpitch, int h)
{
    if (spitch == dpitch)
        memcpy(dst, src, spitch * h);
    else if (spitch < dpitch) {
        for (int y = 0; y < h; y++) { memcpy(dst, src, spitch); dst += dpitch; src += spitch; }
    } else {
        for (int y = 0; y < h; y++) { memcpy(dst, src, dpitch); dst += dpitch; src += spitch; }
    }
}
// 5A9F00 TextureConvert_Alpha8ToLowByte: Unused. Expands 8 bit alpha values to 16 bits, with the value in the low byte.
void __fastcall TextureConvert_Alpha8ToLowByte(const unsigned char *src, unsigned char *dst, int w, int spitch, int dpitch, int h)
{
    memset(dst, 0xff, dpitch * h);
    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++) dst[x * 2] = src[x];
        src += spitch;
        dst += dpitch;
    }
}
typedef int tz0_D3d;
// 5A9F70 TextureConvert_Alpha8ToHighByte: Unused. Expands 8 bit alpha values to 16 bits, with the value in the high byte.
void __fastcall TextureConvert_Alpha8ToHighByte(const unsigned char *src, unsigned char *dst, int w, int spitch, int dpitch, int h)
{
    memset(dst, 0xff, dpitch * h);
    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++) dst[x * 2 + 1] = src[x];
        src += spitch;
        dst += dpitch;
    }
}
