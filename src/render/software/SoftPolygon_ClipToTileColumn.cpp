#include "render/software/SoftPolygon_5A4040.h"
static inline void adv(int &v, int s, int r, int n) { v += r * n + s * 16; }
static inline int clipl(int x, u32 &k, int x0, int m) { int d; d = x0 - x; do { k++; d += m; } while (d < 0); x += d; return x; }
static inline int clipr(int x, u32 &k, int x0, int m) { int d = x0 - x; do { k++; d += m; } while (d >= 0); x += d; return x; }
static inline void set_O9l(Rec_O9l *p, Span_O9l *s, u32 z) { p->a = _rotl(g_afc5d4_O9l + s->x, 16) | (z & 0x1ff) << 7; p->b = _rotl(s->slope, 16) & 0xffff007f | (z >> 9 & 0xff80); }
// 65,250 typedefs: the symbol numbers decide the operand order (window about 65,232-65,264)
#define ZP1(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3; typedef int a##4; typedef int a##5; typedef int a##6; typedef int a##7; typedef int a##8; typedef int a##9;
#define ZP2(a) ZP1(a##0) ZP1(a##1) ZP1(a##2) ZP1(a##3) ZP1(a##4) ZP1(a##5) ZP1(a##6) ZP1(a##7) ZP1(a##8) ZP1(a##9)
#define ZP3(a) ZP2(a##0) ZP2(a##1) ZP2(a##2) ZP2(a##3) ZP2(a##4) ZP2(a##5) ZP2(a##6) ZP2(a##7) ZP2(a##8) ZP2(a##9)
#define ZP4(a) ZP3(a##0) ZP3(a##1) ZP3(a##2) ZP3(a##3) ZP3(a##4) ZP3(a##5) ZP3(a##6) ZP3(a##7) ZP3(a##8) ZP3(a##9)
ZP4(zb_0_)
ZP4(zb_1_)
ZP4(zb_2_)
ZP4(zb_3_)
ZP4(zb_4_)
ZP4(zb_5_)
ZP3(zb_6_)
ZP3(zb_7_)
ZP3(zb_8_)
ZP3(zb_9_)
ZP3(zb_10_)
ZP2(zb_11_)
ZP2(zb_12_)
ZP1(zb_13_)
ZP1(zb_14_)
ZP1(zb_15_)
ZP1(zb_16_)
ZP1(zb_17_)
// second name for the global at 0xAFC5D4: its later symbol number gives "g + x" its operand order in the clipped record
extern int g_afc5d4_O9m;
static inline void s2(Rec_O9l *p, int x, u32 y, u32 z) {  p->a = _rotl(g_afc5d4_O9m + x, 16) | (z & 0x1ff) << 7; p->b = _rotl(y, 16) & 0xffff007f | (z >> 9 & 0xff80); }
// 5A4040 SoftPolygon::ClipToTileColumn: Cuts the edges of a polygon at the right border of the current tile column, puts the part inside into the tile row list and keeps the rest for the next column.
void Poly_O9l::ClipToTileColumn() {
    u32 k, yc; int x, a0; Span_O9l *q;
        g_count_131c6c4++;
    r = g_recs_12fc6a8;
    Span_O9l *t = sl;
    Span_O9l *s = sr;
    Span_O9l **h = &sl;
    u32 lo = s->key & 0x1ff;
    int changed = 0;
    Span_O9l *w = (Span_O9l *)&sr;
    u32 y1;
    do {
        u32 k0 = s->key;
        int a0 = (k0 & 0xfe00) != g_key_afc680;
        y1 = k0 >> 16;
        if (s->x < g_clip_131c6ac) {
            changed = 1;
            nr++;
            if (!a0) {
                Rec_O9l *p = g_recs_12fc6a8++;
                p->SoftEdge_Set(s->x, s->slope, s->key);
            } else {
                u32 yc = s->key & 0x1ff;
                u32 k = s->key;
                int d = s->x - g_clip_131c6ac; do { k++; d += s->slope; } while (d < 0); int x = g_clip_131c6ac; x += d; d = (k << 16) + yc;
                (g_recs_12fc6a8++)->SoftEdge_Set(s->x, s->slope, d);
                s->key = k;
                s->x = x;
                w->next = s;
                w = s;
            }
        } else if (a0 == 1) {
            w->next = s;
            w = s;
        } else {
            changed = 1;
            nr++;
            u32 k = s->key;
            u32 yc = k & 0x1ff;
            x = clipr(g_clip_131c6ac, k, s->x, s->slope);
            Rec_O9l *p = g_recs_12fc6a8++;
            p->SoftEdge_Set(x, s->slope, k);
            s->key = (((x - s->slope - 0x8000) >> 20) + ((k & 0x1ff) << 7) << 9) + yc;
            w->next = s;
            w = s;
        }
        s = s->next;
    } while (s);
    w->next = s;
    u32 hi = y1;
    l = g_recs_12fc6a8;
    w = (Span_O9l *)h;
    if (t) {
        if ((t->key & 0x1ff) != lo) {
            changed = 1;
            if (t->x >= g_clip_131c6ac) hi = t->key & 0x1ff;
        }
        u32 y;
        int a;
        int c = t->x >= g_clip_131c6ac;
        while (1) {
            Span_O9l *q = t;
            a = (q->key & 0xfe00) != g_key_afc680;
            y = q->key >> 16;
            if (c == 0) {
                nl++;
                changed = 1;
                if (a == 0) {
                    Rec_O9l *p = g_recs_12fc6a8++;
                    p->set(q->x, q->slope, q->key);
                } else {
                    u32 yc = q->key & 0x1ff; u32 k = q->key;
                    int dd = t->x - g_clip_131c6ac; do { k++; dd += t->slope; } while (dd < 0); int x = g_clip_131c6ac + dd;
                    Rec_O9l *p = g_recs_12fc6a8++; s2(p, q->x, q->slope, (k << 16) + yc);
                    q->key = k; q->x = x;
                    w->next = q;
                    w = q;
                    hi = q->key & 0x1ff;
                }
            } else if (a == 1) {
                w->next = q;
                w = q;
            } else {
                changed = 1;
                u32 yc = q->key & 0x1ff;
                u32 k = q->key;
                int x = clipr(g_clip_131c6ac, k, q->x, q->slope);
                Rec_O9l *p = g_recs_12fc6a8++;
                p->set(x, q->slope, k);
                q->key = (((x - q->slope - 0x8000) >> 20) + ((k & 0x1ff) << 7) << 9) + yc;
                w->next = q;
                w = q;
                lo = q->key >> 16;
                nl++;
            }
            t = q->next;
            if (!t) break;
            int cc = t->x >= g_clip_131c6ac;
            c = cc;
            if (y != (t->key & 0x1ff)) {
                changed = 1;
                if (a == 1) lo = y;
                if (c == 1) hi = t->key & 0x1ff;
            } else if (c != a) {
                if (c == 1) hi = y;
                else lo = y;
            }
        }
        if (y != y1) {
            if (a == 1) lo = y;
        } else if (!changed) {
            next = g_cols_afc5dc[g_col_12fc698];
            g_cols_afc5dc[g_col_12fc698] = this;
            return;
        }
    }
    w->next = 0;
    if (fl & 0x80) {
        int n = (lo & 0xfffffff0) - (((m8 >> 16) + 15) & 0xfffffff0);
        adv((int &)m4, m24, m28, n);
        m2c += m34 * n + m30 * 16;
        if (!(fl & 2)) {
            m3c += m44 * n + m40 * 16;
            m48 += m50 * n + m4c * 16;
        }
    } else {
        int n = lo - (m8 >> 16);
        StepShade(n);
        if (!(fl & 2)) m30 += m38 * n + m34 * 16;
    }
    m8 = hi << 16 | lo;
    u32 i = lo >> 4;
    next = g_rows_afc3d0[i];
    g_rows_afc3d0[i] = this;
}
