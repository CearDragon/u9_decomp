// symbol-number padding: 170 unused names (73-273 match): VC5 orders [off + *p] by symbol number
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZL(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7)
ZL(za_) ZL(zb_) ZD(zc_)
#include "physics/BoxArea_741B50.h"
// 4134A0 BoxArea::Write: Writes the common part, the number of boxes and the boxes.
int BoxArea::vf014(int *p, int n)
{
    if (n < 0) {
        *p = (int)operator new(vf024());
        n = vf024();
    }
    if (n < vf024()) return -1;
    int off = Write(p, n);
    *(int *)(off + *p) = count;
    off += 4;
    for (int i = 0; i < count; i++) {
        int o = off;
        off += sizeof(Seg_00741B50);
        *(Seg_00741B50 *)(o + *p) = seg[i];
    }
    return vf024();
}
