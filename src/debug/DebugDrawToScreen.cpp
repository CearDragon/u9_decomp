#include "ai/AI_ChestMimic_4360D0.h"
// 4388F0 DebugDraw_ToScreen: Turns a projected point into screen coordinates. Unused.
void __stdcall DebugDraw_ToScreen(int *a, int *b, int *c, P3_4360D0 *p, int)
{
    int t = ftoi_4360D0(g_83dda8);
    *a = (int)p->x + t;
    t = ftoi_4360D0(g_83ddac);
    *b = t - (int)p->z;
    *c = p->y;
}
