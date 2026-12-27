// vc5flags: /Oa
/* Area_5C62C0: fun_005c6520 (A12i_sonnet) */
#include "ui/TextPaginator_5C62C0.h"
/* unused declarations: load order depends on the number of names before the function (N1 header change) */
typedef int zq0_;
typedef int zq1_;
typedef int zq2_;
typedef int zq3_;
typedef int zq4_;
typedef int zq5_;
typedef int zq6_;
typedef int zq7_;
typedef int zq8_;
typedef int zq9_;
typedef int zq10_;
typedef int zq11_;
typedef int zq12_;
typedef int zq13_;
typedef int zq14_;
typedef int zq15_;
typedef int zq16_;
typedef int zq17_;
typedef int zq18_;
typedef int zq19_;
typedef int zq20_;
typedef int zq21_;
typedef int zq22_;
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
// 5C6520 TextPaginator::AddStep: Appends a layout step and grows the three buffers if needed; returns the place for its data.
unsigned char *Lx_5C62C0::AddStep(int c) {
    Op_5C62C0 *o = &g_ops_5C62C0[ev[idx]];
    f30 += o->a;
    if (f30 >= cap44) {
        int nc = cap44 + 0x10000;
        unsigned char *nb = (unsigned char *)operator new(nc);
        memcpy(nb, b38, cap44);
        cap44 = nc;
        operator delete(b38);
        b38 = nb;
    }
    f4c += o->b;
    if (f4c >= cap48) {
        int nc = cap48 + 0x8000;
        unsigned char *nb = (unsigned char *)operator new(nc);
        memcpy(nb, b3c, cap48);
        cap48 = nc;
        operator delete(b3c);
        b3c = nb;
    }
    f4c += o->b;
    idx++;
    if (idx >= cap40) {
        int nc = cap40 + 0x1000;
        unsigned char *nb = (unsigned char *)operator new(nc);
        memcpy(nb, ev, cap40);
        cap40 = nc;
        operator delete(ev);
        ev = nb;
    }
    ev[idx] = c;
    col += g_ops_5C62C0[c].c;
    return b38 + f30;
}
