/* D2e: unused set-up functions of the software block rasterizer 5181F0-519220 */
#include "render/software/SoftTile_5181F0.h"
// 64 typedefs: the operand order of the sums with g_ad0f58 needs 60 or more
typedef int tp0_D2e, tp1_D2e, tp2_D2e, tp3_D2e, tp4_D2e, tp5_D2e, tp6_D2e, tp7_D2e, tp8_D2e, tp9_D2e, tp10_D2e, tp11_D2e, tp12_D2e, tp13_D2e, tp14_D2e, tp15_D2e;
typedef int tp16_D2e, tp17_D2e, tp18_D2e, tp19_D2e, tp20_D2e, tp21_D2e, tp22_D2e, tp23_D2e, tp24_D2e, tp25_D2e, tp26_D2e, tp27_D2e, tp28_D2e, tp29_D2e, tp30_D2e, tp31_D2e;
typedef int tp32_D2e, tp33_D2e, tp34_D2e, tp35_D2e, tp36_D2e, tp37_D2e, tp38_D2e, tp39_D2e, tp40_D2e, tp41_D2e, tp42_D2e, tp43_D2e, tp44_D2e, tp45_D2e, tp46_D2e, tp47_D2e;
typedef int tp48_D2e, tp49_D2e, tp50_D2e, tp51_D2e, tp52_D2e, tp53_D2e, tp54_D2e, tp55_D2e, tp56_D2e, tp57_D2e, tp58_D2e, tp59_D2e, tp60_D2e, tp61_D2e, tp62_D2e, tp63_D2e;
// 5181F0 SoftTile_SetTargetSize: Stores width and height of the target picture for the software tiles.
void __fastcall SoftTile_SetTargetSize(int w, int h) { g_78f560_D2e = w; g_78f564_D2e = h; }
// 518200 SoftTile_AdvanceRowNoCopy: Unused. Goes to the next tile of the column without moving the screen pointer.
void __fastcall SoftTile_AdvanceRowNoCopy()
{
    g_99327c_D2e += 16;
    if (g_99327c_D2e >= g_993284_D2e) g_99327c_D2e = 0;
    if (g_993290_D2e != 0) {
        int off = g_993278_D2e * g_993284_D2e * 4;
        if (((int)(g_ad0f58_D2e - (unsigned)g_9932a0_D2e - off) >> 2) >= g_993284_D2e * 16)
            g_ad0f58_D2e = (unsigned)g_9932a0_D2e + off;
    }
    g_993298_D2e++;
}
// 518EC0 SoftTile_SetBytesPerPixel: Stores the bytes per pixel and updates copy routine and column step.
void __fastcall SoftTile_SetBytesPerPixel(int n)
{
    g_78f568_D2e = n;
    SoftTile_SelectCopyRoutine_518C40();
    if (g_993290_D2e) g_ad0f1c_D2e = 64;
    else g_ad0f1c_D2e = ((g_ad0f48_D2e != 0) + 1) * g_78f568_D2e * 16;
}
// 518FB0 SoftTile_SetPixelDoubling: Turns horizontal and vertical doubling on or off and sets the aspect factor 2, 0.5 or 1.
void __fastcall SoftTile_SetPixelDoubling(int a, int b)
{
    g_ad0f48_D2e = a;
    g_ad0f4c_D2e = b;
    SoftTile_SelectCopyRoutine_518C40();
    if (g_ad0f48_D2e && !g_ad0f4c_D2e) g_78f554_D2e = 2.0f;
    else if (!g_ad0f48_D2e && g_ad0f4c_D2e) g_78f554_D2e = 0.5f;
    else g_78f554_D2e = 1.0f;
    if (g_993290_D2e) g_ad0f1c_D2e = 64;
    else g_ad0f1c_D2e = ((g_ad0f48_D2e != 0) + 1) * g_78f568_D2e * 16;
}
// 519030 SoftTile_SetBackgroundSize: Stores the size of the drawn picture and computes full tiles and rests at the edges.
void __fastcall SoftTile_SetBackgroundSize(int w, int h)
{
    g_993280_D2e = w;
    g_993284_D2e = h;
    g_ad0f2c_D2e = 0;
    g_ad0f34_D2e = 0;
    g_ad0f30_D2e = 0;
    g_ad0f3c_D2e = 0;
    g_78f558_D2e = (w - 16) >> 4;
    g_ad0f38_D2e = w & 15;
    g_78f55c_D2e = (h - 16) >> 4;
    g_ad0f40_D2e = h & 15;
}
static inline void clip_D2e(int x0, int y0, int x1, int y1)
{
    g_ad0f2c_D2e = (x0 + 15) >> 4;
    g_ad0f34_D2e = 15 - ((x0 - 1) & 15);
    g_ad0f30_D2e = (y0 + 15) >> 4;
    g_ad0f3c_D2e = 15 - ((y0 - 1) & 15);
    g_78f558_D2e = (x1 - 15) >> 4;
    g_ad0f38_D2e = (x1 + 1) & 15;
    g_78f55c_D2e = (y1 - 15) >> 4;
    g_ad0f40_D2e = (y1 + 1) & 15;
}
// 519080 SoftTile_SetClipRect: Unused. Sets the clip rectangle in tiles and rest pixels.
void __fastcall SoftTile_SetClipRect(int x0, int y0, int x1, int y1) { clip_D2e(x0, y0, x1, y1); }
#if U9_VER < 118   // symbol-number padding
typedef int zv107_0;
#endif
#if U9_VER < 105   // padding: 8 more for 1.03
typedef int zv103_0, zv103_1, zv103_2, zv103_3, zv103_4, zv103_5, zv103_6, zv103_7;
#endif
// 5190F0 SoftTile_SetViewOffset: Unused. Moves the visible window inside the picture and sets the clip rectangle for it.
void __fastcall SoftTile_SetViewOffset(int x, int y)
{
    if (g_ad0f4c_D2e) y &= ~1;
    g_ad0f44_D2e = x * g_78f568_D2e + y * g_993288_D2e;
    if (g_ad0f4c_D2e) y >>= 1;
    int x0 = 8 - x;
    int x1 = x0 + g_78f560_D2e - 17;
    int y0, y1;
    if (g_ad0f4c_D2e) {
        y0 = 4 - y;
        y1 = y0 + g_78f564_D2e - 9;
    } else {
        y0 = 8 - y;
        y1 = y0 + g_78f564_D2e - 17;
    }
    clip_D2e(x0, y0, x1, y1);
}
// 5191D0 SoftTile_ClearTile: Unused. Fills the tile buffer with one color and depth and keeps that value for later clears.
void __fastcall SoftTile_ClearTile(int rgb, float z)
{
    int v = (int)(z * 64.0f);
    if (v >= 63) v = 63;
    unsigned c = (((unsigned)(v > 0 ? v : 0) - 64) << 8) + rgb;
    for (int i = 0; i < 256; i++) g_1336440_D2e[i] = c;
    g_78f56c_D2e = c;
}
// 519220 SoftTile_ClearBackground: Unused. Fills the internal picture with the clear value.
void __fastcall SoftTile_ClearBackground()
{
    for (int i = 0; i < 0x4f700; i++) ((int *)g_9932a0_D2e)[i] = g_78f56c_D2e;
}
