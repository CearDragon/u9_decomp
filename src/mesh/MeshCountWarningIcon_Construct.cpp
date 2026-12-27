// vc5flags: /Oa
/* MeshCountWarningIcon: fun_005ce780 (Z20g_sonnet) */
#include "mesh/MeshCountWarningIcon_753770.h"
static inline unsigned NextId_00753770() {
    unsigned v = (g_Ctr_01325A74 & 0xffff) | 0x100000;
    *(unsigned short *)&g_Ctr_01325A74 += 1;
    return v;
}
// 5CE780 MeshCountWarningIcon::MeshCountWarningIcon: Constructor: warning picture shown when too many meshes are loaded.
MeshCountWarningIcon::MeshCountWarningIcon(int a) : Base_00753EE0(Cfg_00753EE0(NextId_00753770(), 0), a, -2) {
    f6c = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x230, 0);
    r2c.x0 = 0;
    r2c.x1 = 0x40;
    r2c.y0 = 0x40;
    r2c.y1 = 0x80;
}
