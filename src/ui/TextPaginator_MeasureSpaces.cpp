// vc5flags: /Oa
/* Pk_O3b: fun_005c6090 (O3b_sonnet) */
#include "ui/TextPaginator_5C6090.h"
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
typedef int pd24;
typedef int pd25;
typedef int pd26;
typedef int pd27;
typedef int pd28;
typedef int pd29;
typedef int pd30;
typedef int pd31;
typedef int pd32;
typedef int pd33;
typedef int pd34;
typedef int pd35;
typedef int pd36;
typedef int pd37;
typedef int pd38;
Rs_5C62C0 Lx_5C62C0::MeasureSpaces() {
    Rs_5C62C0 r;
    r.w = 0;
    unsigned char *p = (unsigned char *)lines[line] + col;
    for (; ws_5C6090(*p); p++) {
        unsigned char h = *p;
        r.w += fnt_5C6090(w)->adv(h);
    }
    r.p = (char *)p - 1;
    return r;
}
