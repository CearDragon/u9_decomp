#include "debug/ProfilerTable.h"
// 4AA990 ProfilerTable::PrintAndReset: Prints time, count, percentage and mean of 48 profiler entries on the debug screen and clears them.
void Stat_4AA990::PrintAndReset() {
    Con_4AA990 *c = &con;
    c->GotoXY(0, 0);
    __int64 s = 0; { for (int j = 0; j < 50; j++) s += a190[j]; }
    double total = (double)s;
    for (int i = 0; i < 48; i++) {
        sprintf(g_buf_4AA990, "%2d: %8.3f %8.3f %5.1f %7ld", i, a190[i] * 0.000001, cnt[i] * 0.001, a190[i] / total * 100.0, cnt[i] ? a190[i] / cnt[i] : 0);
        MonoConsole_Printf(c, g_buf_4AA990); if (i & 1) MonoConsole_Printf(c, "\n"); else MonoConsole_Printf(c, "   ");
    }
    for (int m = 0; m < 48; m++) { a190[m] = 0; cnt[m] = 0; }
}
