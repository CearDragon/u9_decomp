// vc5flags: /Oa
/* fun_005ca8b0 (promote_one) */
#include "ui/ContainerGump_753448.h"
extern "C" int abs(int);
#pragma intrinsic(abs)
// 5CA8B0 ContainerGump::OnMouse: Saves the new place in property 0xA0 of the container after a drag, then the base function.
int ContainerGump::OnMouse(int *a) {
    if (f4d && *a == 2) {
        int hy, hx;
        if (f2c < 0) hx = (abs(f2c) | 0xffff8000) << 16;
        else hx = f2c << 16;
        if (f30 < 0) hy = abs(f30) | 0x8000;
        else hy = f30;
        m84.snd(0xa0, hx | hy);
    }
    return Base753::OnMouse(a);
}
