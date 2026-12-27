// vc5flags: /Oa
/* PolygonWarningIcon: fun_005ce610 (Z20f_sonnet) */
#include "render/PolygonWarningIcon_753710.h"
static inline unsigned NextId_00753710() {
    unsigned v = (g_Ctr_01325A74 & 0xffff) | 0x100000;
    *(unsigned short *)&g_Ctr_01325A74 += 1;
    return v;
}
// 5CE610 PolygonWarningIcon::PolygonWarningIcon: Constructor: warning picture at the upper left edge, shown when a frame has too many polygons.
PolygonWarningIcon::PolygonWarningIcon(int a) : Base_00753EE0(Cfg_00753EE0(NextId_00753710(), 0), a, -2) {
    f6c = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x23d, 0);
    r2c.y0 = 0;
    r2c.x1 = 0x40;
    r2c.y1 = 0x40;
    r2c.x0 = 0;
}
