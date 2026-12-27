/* Pk_O19b: fun_0051a110 (O19b) */
// asm-functions: 0051A110
/* counted as assembly: C++ clipping around hand-written __asm blitters (asm-functions marker needed: 0051A110) */
#include "render/software/SoftTile_5182F0.h"
#include "render/software/SoftTile_5199A0.h"    // blitters of the caller 5199A0; the declarations in front also decide an operand order here
#include "render/software/SoftTile_51A110.h"
extern int g_ad0f2c, g_ad0f30, g_ad0f34, g_ad0f38, g_ad0f3c, g_ad0f40, g_78f558, g_78f55c;
void __fastcall SoftTile_CopyBackgroundRect8(int y, int h, int x, int w);
// draws one 16 x 16 block of the back buffer, clipped to the drawn area (rows y .. y+h, left or right column w wide)
// 51A110 SoftTile_CopyBackgroundClipped: Same for tiles that are cut by the edge of the clip rectangle.
void __stdcall SoftTile_CopyBackgroundClipped()
{
    if (g_78f550 != (RastFn_518B20)F51b7f0 && g_78f550 != (RastFn_518B20)F51b8a0) {
        int y = 0; int h = 0;
        if (g_993298 == g_ad0f30 - 1 && g_ad0f3c > 0) { y = 16 - g_ad0f3c; h = g_ad0f3c; }
        else if (g_993298 == g_78f55c + 1 && g_ad0f40 > 0) h = g_ad0f40;
        else if (g_993298 >= g_ad0f30 && g_993298 <= g_78f55c) h = 16;
        if (h) {
            if (g_99328c >= g_ad0f2c && g_99328c <= g_78f558) {
                if (g_78f568 == 1) FULL_51A110(d8) else FULL_51A110(d16)
            } else if (g_99328c == g_ad0f2c - 1 && g_ad0f34 > 0) {
                Col_51A110(y, h, 16 - g_ad0f34, g_ad0f34);
            } else if (g_99328c == g_78f558 + 1 && g_ad0f38 > 0) {
                int w = g_ad0f38;
                if (g_78f568 == 1) SoftTile_CopyBackgroundRect8(y, h, 0, w);
                else RIGHT_51A110(d16)
            }
        }
    } else {        // every second screen line
        int y = 0; int h = 0;
        if (g_993298 == g_ad0f30 - 1 && g_ad0f3c > 0) { y = 16 - g_ad0f3c; h = g_ad0f3c; }
        else if (g_993298 == g_78f55c + 1 && g_ad0f40 > 0) h = g_ad0f40;
        else if (g_993298 >= g_ad0f30 && g_993298 <= g_78f55c) h = 16;
        if (h) {
            if (g_99328c >= g_ad0f2c && g_99328c <= g_78f558) {
                if (g_78f568 == 1) FULL_51A110(d8x2) else FULL_51A110(d16x2)
            } else if (g_99328c == g_ad0f2c - 1 && g_ad0f34 > 1) {
                int x = 16 - g_ad0f34; int w = g_ad0f34;
                if (g_78f568 == 1) LEFT_51A110(d8x2) else LEFT_51A110(d16x2)
            } else if (g_99328c == g_78f558 + 1 && g_ad0f38 > 1) {
                int w = g_ad0f38;
                if (g_78f568 == 1) RIGHT_51A110(d8x2) else RIGHT_51A110(d16x2)
            }
        }
    }
    g_ad0f58 += g_993288 * 16;
    if (g_78f550 == (RastFn_518B20)F51b7f0 || g_78f550 == (RastFn_518B20)F51b8a0)
        g_ad0f58 += g_993288 * 16;
    if (g_993298 == g_ad0f30 - 1 && g_99328c <= g_78f558) {
        for (int i = 0; i < 256; i++) g_1336440[i] = g_78f56c;
    }
}
