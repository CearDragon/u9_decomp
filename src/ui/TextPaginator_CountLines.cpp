// vc5flags: /Oa
/* Pk_O3b: fun_005c7420 (O3b_sonnet) */
typedef int q1;
typedef int q2;
typedef int q3;
typedef int q4;
typedef int q5;
typedef int q6;
typedef int q7;
typedef int q8;
#include "ui/TextPaginator_5C62C0.h"
typedef int pd0;
typedef int pd1;
typedef int pd2;
typedef int pd3;
typedef int pd4;
typedef int pd5;
typedef int pd6;
typedef int pd7;
typedef int pd8;
typedef int pd9;
typedef int pd10;
typedef int pd11;
typedef int pd12;
typedef int pd13;
typedef int pd14;
typedef int pd15;
typedef int pd16;
typedef int pd17;
typedef int pd18;
typedef int pd19;
typedef int pd20;
typedef int pd21;
typedef int pd22;
typedef int pd23;
int Lx_5C62C0::CountLines() {
    Rewind();
    int count = 1;
    int done = 0;
    while (!done) {
        f30 += g_ops_5C62C0[ev[idx]].a;
        idx++;
        switch (ev[idx]) {
        case 0:
            done = 1;
            break;
        case 0xe: {
            unsigned char *p = GetStepData();
            int n;
            char *s = (char *)lines[line] + col;
            n = *p;
            Rc_5C62C0 r;
            MeasureText(&r, s, (int)(s + n));
            x += r.c - r.a;
            col += n;
            break;
        }
        case 0x11: {
            int *p = (int *)GetStepData();
            x = p[0];
            y = p[1];
            break;
        }
        case 3: case 4:
            count++;
            break;
        case 5: case 6:
            n20++;
            break;
        case 1: case 2:
            n1c++;
            break;
        case 9:
            w = *GetStepData();
            break;
        default:
            Debug_Print_556480_10_556480_11(s_Inv_5C7420);
            return 0;
        }
        Op_5C62C0 *op = &g_ops_5C62C0[ev[idx]];
        col += op->c;
    }
    return count;
}
