// vc5flags: /Oa
/* Pk_O3b: fun_005c6680 (O3b_sonnet) */
#include "ui/TextPaginator_5C62C0.h"
typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
int Lx_5C62C0::PlayStep(int m) {
    f30 += g_ops_5C62C0[ev[idx]].a;
    idx++;
    switch (ev[idx]) {
    case 0xe: {
        unsigned char *p = GetStepData();
        int len;
        char *s = (char *)lines[line] + col;
        if (m) {
            len = *p;
            DrawText_5C5C00(s, (int)(s + len));
        } else {
            len = *p;
            Rc_5C62C0 loc;
            MeasureText(&loc, s, (int)(s + len));
            x += loc.c - loc.a;
        }
        col += len;
        break;
    }
    case 0x11: {
        int *p = (int *)GetStepData();
        x = p[0];
        y = p[1];
        break;
    }
    case 5: case 6:
        n20++;
        break;
    case 1: case 2:
        n1c++;
        break;
    case 3: case 4:
        break;
    case 9:
        w = *GetStepData();
        break;
    default:
        Debug_Print_556480_10_556480_11(s_Inv_5C6680);
        return 0;
    case 0:
        return 0;
    }
    Op_5C62C0 *o2 = &g_ops_5C62C0[ev[idx]];
    col += o2->c;
    return 1;
}
