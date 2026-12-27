#include "ui/InterfacePanel_5AC9D0.h"
// distance from the first address; the do-while ends a compiler block (keeps the order sub, add)
#define REL_5AD8B0(v, x, n) do { (v) = (x) - (n)->m30; } while (0)
// 5AD8B0 GlideTextureCache::UpdateDebugScreen: Writes the numbers of the statistics page.
void TexMgr_5AC9D0::dump() {
    Row_5AD8B0 *r = (Row_5AD8B0 *)((char *)this + 0x7e14);
    for (int k = 3; k <= 0x11; k++, r++) {
        int row = k + 2;
        if (r->a) {
            g_con_5AD8B0.GotoXY(7, row);
            MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_544, r->x28);
            g_con_5AD8B0.GotoXY(0x10, row);
            MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_54c, r->a->m30);
            g_con_5AD8B0.GotoXY(0x1b, row);
            TexN_5AD8B0 *a = r->a;
            TexN_5AD8B0 *b = r->b;
            unsigned v;
            if (b->m30 >= a->m30) { REL_5AD8B0(v, b->m34, a); v += b->m30; }
            else { REL_5AD8B0(v, tmu[a->m2c].end + b->m34, a); v += b->m30; }
            MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_550, v);
            g_con_5AD8B0.GotoXY(0x27, row);
            MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_554, r->x10);
            g_con_5AD8B0.GotoXY(0x2e, row);
            MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_558, r->xc);
            g_con_5AD8B0.GotoXY(0x35, row);
            MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_55c, (double)r->x14);
            g_con_5AD8B0.GotoXY(0x3e, row);
            MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_564, r->x1c);
            g_con_5AD8B0.GotoXY(0x44, row);
            MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_568, r->x20);
            g_con_5AD8B0.GotoXY(0x4a, row);
            MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_56c, r->x24);
        } else {
            g_con_5AD8B0.GotoXY(0xe, row);
            MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_570);
        }
    }
    g_con_5AD8B0.GotoXY(0x10, 0x15);
    MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_5b4, c5c);
    g_con_5AD8B0.GotoXY(0x10, 0x16);
    MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_5b8, c60);
    g_con_5AD8B0.GotoXY(0x10, 0x17);
    MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_5bc, c64);
    g_con_5AD8B0.GotoXY(0x2c, 0x15);
    MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_5c0, c54);
    g_con_5AD8B0.GotoXY(0x2c, 0x16);
    MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_5c4, c58);
    g_con_5AD8B0.GotoXY(0x2c, 0x17);
    MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_5c8, c68);
    g_con_5AD8B0.GotoXY(0x44, 0x15);
    MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_5cc, lru.used);
    g_con_5AD8B0.GotoXY(0x44, 0x16);
    MonoConsole_Printf(&g_con_5AD8B0, s_5AD8B0_5d0, lru.limit);
    c54 = 0;
    c58 = 0;
    c5c = 0;
    c60 = 0;
    c64 = 0;
    c68 = 0;
}
