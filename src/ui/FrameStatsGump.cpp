#include "ui/FrameStatsGump.h"
// 5CEB90 FrameStatsGump::OnMouse: Ignores the mouse; returns 0.
int FrameStatsGump::OnMouse(int) { return 0; }
// 5CEAC0 FrameStatsGump::FrameStatsGump: Constructor: debug line with frames per second, clipping, polygons and textures.
FrameStatsGump::FrameStatsGump(int a) : LabelGump(S12_00753830(0), a, 0, g_strBogus_00753830) {
    f7c = 0; f80 = 0; f84 = 0; f88 = 0; f8c = 0;
    f90 = f714cd0(g_strFps_00753830);
    SetText_41ABC0(0, f90);
}
// 5CEBA0 FrameStatsGump::Draw: Clears its picture, writes the five values and draws them.
void FrameStatsGump::Draw_5CEBA0(int a, int b, int c) {
    Gfx_00753830 *g = g_Gfx_00753830;
    switch (g->mode) {
    case 1:
        g->g1c(0);
        break;
    case 2: {
        unsigned short *p = g->fb;
#if U9_VER >= 118
        int *d = &g->w14;
        int n = d[1] * d[0];
#else
        int *d = &g->h14;
        int n = d[-1] * d[0];
#endif
        while (n--) *p++ = 0x8000;
        break;
    }
    default:
        Debug_Print(g_strBadDepth_00753830);
        break;
    }
    sprintf(f90, g_strFmt_00753830, f7c, f80, f84, f88, f8c);
    LabelGump::Draw(a, b, c);
}
