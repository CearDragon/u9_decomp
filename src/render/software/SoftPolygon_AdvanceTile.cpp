#define Z1_(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3; typedef int a##4; typedef int a##5; typedef int a##6; typedef int a##7; typedef int a##8; typedef int a##9;
#define Z2_(a) Z1_(a##0) Z1_(a##1) Z1_(a##2) Z1_(a##3) Z1_(a##4) Z1_(a##5) Z1_(a##6) Z1_(a##7) Z1_(a##8) Z1_(a##9)
#define Z3_(a) Z2_(a##0) Z2_(a##1) Z2_(a##2) Z2_(a##3) Z2_(a##4) Z2_(a##5) Z2_(a##6) Z2_(a##7) Z2_(a##8) Z2_(a##9)
#define Z4_(a) Z3_(a##0) Z3_(a##1) Z3_(a##2) Z3_(a##3) Z3_(a##4) Z3_(a##5) Z3_(a##6) Z3_(a##7) Z3_(a##8) Z3_(a##9)
Z2_(zt2_0_)
Z2_(zt2_1_)
Z2_(zt2_2_)
Z2_(zt2_3_)
Z2_(zt2_4_)
Z1_(zt1_0_)
Z1_(zt1_1_)
typedef int zt0_0;
typedef int zt0_1;
typedef int zt0_2;
typedef int zt0_3;
typedef int zt0_4;
#include "render/software/SoftPolygon_5A4040.h"
struct B8_O9l { u32 lo:8, mid:8, hi:16; };
static inline void step_O9l(u32 &a, u32 b) {
    int t = (b & 0xffff) + (a & 0xffff);
    int c = (t >> 16) + (a >> 16) + (b >> 16);
    a = (c << 16) + (unsigned short)t;
    ((B8_O9l *)&a)->lo = (c >> 16) + a;
}
// draws one run of coverage: a = position|step, b = slope, both of record p; m[16] is the end of the 16 cells
#define FILL_O9l(E) { \
    a = p->a; b = p->b; \
    a &= 0xffffff1f; \
    { u32 q = b & 0x40; b &= 0xffff007f; b += q * 2; } \
    *(m + 16 + d + (E)) = (unsigned char)a; \
    step_O9l(a, b); \
    d++; \
    while (d < 0) { *(m + 16 + d + (E)) = (unsigned char)a; step_O9l(a, b); d++; } }
// 5A3270 SoftPolygon::AdvanceTile: Sorts the polygons of a tile by depth, steps their edges through its 16 lines and hands them on to the tile below or the next column; draws nothing.
void Poly_O9l::AdvanceTile() {
    unsigned char ct;
    int e; int done; int d; Poly_O9l *w; u32 line; u32 a; u32 b; Poly_O9l *n; Rec_O9l *p;
    Head_O9l head;
    head.next = &g_end_O9l;
    w = (Poly_O9l *)&head;
    n = this;
    Poly_O9l *r = head.next;
    while (n) {
        Poly_O9l *nx = n->next;
        u32 k = n->m4;
        while (r->m4 < k) { w = r; r = r->next; }
        w->next = n;
        n->next = r;
        w = (Poly_O9l *)&head;
        r = w->next;
        n = nx;
    }
    n = r;
    do {
        unsigned char m[17];
        memset(m, 0x10, 16);
        memset(m, 0, 16);
        line = g_line_1336014;
        done = 0;
        p = n->l;
        if (n->nl) {
        do {
            a = p->a;
            b = p->b;
            d = a & 0xff80;
            e = b & 0xff80;
            d -= line;
            if (d >= 0) goto right;
            e -= line;
            if (e > 0) {
                d >>= 7;
                FILL_O9l(0)
                p->a = a ^ ((line ^ a) & 0xff00);
                goto right;
            }
            e >>= 7;
            d >>= 7;
            d -= e;
            FILL_O9l(e)
            ct = --n->nl;
            p++;
            n->l = p;
        } while (ct);
        }
    right:
        p = n->r;
        if (n->nr) {
        do {
            a = p->a;
            b = p->b;
            d = a & 0xff80;
            e = b & 0xff80;
            d -= line;
            if (d >= 0) goto out;
            e -= line;
            if (e > 0) {
                d >>= 7;
                FILL_O9l(0)
                a = a ^ ((line ^ a) & 0xff00);
                p->a = a;
                goto out;
            }
            e >>= 7;
            d >>= 7;
            d -= e;
            FILL_O9l(e)
            p++;
            n->r = p;
            n->nr--;
        } while (n->nr);
        }
        if ((int)((n->m8 >> 16) - (line >> 7)) <= 0) done = 1;
    out:;
        if (done) {
            Poly_O9l *pc = n;
            n = n->next;
            if (pc->sr) {
                pc->next = g_rows_1336000;
                g_rows_1336000 = pc;
            }
        } else {
            Poly_O9l *pc = n;
            n = n->next;
            pc->m8 = (pc->m8 & 0xffff0000) + ((g_line_1336014 >> 7) & 0xffff);
            Poly_O9l *t = g_rows_1336004;
            g_rows_1336004 = pc;
            pc->next = t;
        }
    } while (n != &g_end_O9l);
}
