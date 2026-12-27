// vc5flags: /Oa
/* MeshMemoryWarningIcon: fun_005ce8f0 (Z20h_sonnet) */
#include "mesh/MeshMemoryWarningIcon_7537D0.h"
static inline unsigned NextId_007537D0() {
    unsigned v = (g_Ctr_01325A74 & 0xffff) | 0x100000;
    *(unsigned short *)&g_Ctr_01325A74 += 1;
    return v;
}
// 5CE8F0 MeshMemoryWarningIcon::MeshMemoryWarningIcon: Constructor: warning picture shown when the meshes use too much memory.
MeshMemoryWarningIcon::MeshMemoryWarningIcon(int a) : Base_00753EE0(Cfg_00753EE0(NextId_007537D0(), 0), a, -2) {
    f6c = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x233, 0);
    r2c.x1 = 0x40;
    r2c.y0 = 0x80;
    r2c.x0 = 0;
    r2c.y1 = 0xc0;
}
