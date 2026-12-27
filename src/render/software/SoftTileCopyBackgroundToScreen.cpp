// asm-functions: 005199A0
#include "render/software/SoftTile_5182F0.h"
#include "render/software/SoftTile_5199A0.h"
extern int g_ad0f2c, g_ad0f30, g_78f558, g_78f55c;
void __stdcall SoftTile_CopyBackgroundClipped();
#define VISIBLE (g_99328c >= g_ad0f2c && g_99328c <= g_78f558 && g_993298 >= g_ad0f30 && g_993298 <= g_78f55c)
inline void Next_5199A0()
{
    g_99327c += 16;
    if (g_99327c >= g_993284) g_99327c = 0;
    if (g_993290) {
        int off = g_993278 * g_993284 * 4;
        if (((int)(g_ad0f58 - (unsigned)g_9932a0 - off) >> 2) >= g_993284 * 16)
            g_ad0f58 = (unsigned)g_9932a0 + off;
    }
    g_993298++;
}
// 5199A0 SoftTile_CopyBackgroundToScreen: Copies a tile straight from the background picture to the screen when no polygon touches it.
void __stdcall SoftTile_CopyBackgroundToScreen()
{
    if (g_78f568 == 1) {
        if (g_78f550 == (RastFn_518B20)F51b8a0) {
            if (VISIBLE) {
                void *p = (int *)g_9932a0 + g_993278 * g_993284 + g_99327c * 16;
                if (g_ad0f50) Block_s16_d8x2_5199A0(p);
                else Block_s32_d8x2_5199A0(p);
            } else SoftTile_CopyBackgroundClipped();
            Next_5199A0();
        } else {
            if (VISIBLE) {
                void *p = (int *)g_9932a0 + g_993278 * g_993284 + g_99327c * 16;
                if (g_ad0f50) Block_s16_d8_5199A0(p);
                else Block_s32_d8_5199A0(p);
            } else SoftTile_CopyBackgroundClipped();
            Next_5199A0();
        }
    } else {
        if (g_78f550 == (RastFn_518B20)F51b7f0) {
            if (VISIBLE) {
                void *p = (int *)g_9932a0 + g_993278 * g_993284 + g_99327c * 16;
                if (g_ad0f50) Block_s16_d16x2_5199A0(p);
                else Block_s32_d16x2_5199A0(p);
            } else SoftTile_CopyBackgroundClipped();
            Next_5199A0();
        } else {
            if (VISIBLE) {
                void *p = (int *)g_9932a0 + g_993278 * g_993284 + g_99327c * 16;
                if (g_ad0f50) Block_s16_d16_5199A0(p);
                else Block_s32_d16_5199A0(p);
            } else SoftTile_CopyBackgroundClipped();
            Next_5199A0();
        }
    }
}
