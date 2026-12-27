#include "render/software/SoftTile_517480.h"
// 5181D0 SoftTile_UpdateColumnStep: Unused. Computes the number of screen bytes of one 16 pixel column.
void __stdcall SoftTile_UpdateColumnStep(void)
{
    g_ad0f1c = ((g_ad0f48 != 0) + 1) * g_78f568 * 16;
}
// 518260 SoftTile_SkipTile: Goes to the next tile of the column without drawing.
void __stdcall SoftTile_SkipTile(void)
{
    g_ad0f58 += g_993288 * 16;
    if (g_ad0f4c != 0)
        g_ad0f58 += g_993288 * 16;
    g_99327c += 16;
    if (g_99327c >= g_993284)
        g_99327c = 0;
    if (g_993290 != 0) {
        int off = g_993278 * g_993284 * 4;
        if (((int)(g_ad0f58 - (unsigned)g_9932a0 - off) >> 2) >= g_993284 * 16)
            g_ad0f58 = (unsigned)g_9932a0 + off;
    }
    g_993298++;
}
