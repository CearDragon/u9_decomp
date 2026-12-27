// vc5flags: /Oa
#include "ui/TextPaginator_5C62C0.h"

/* Area_5C62C0: fun_005c69f0 (A12i_sonnet) */
// 5C69F0 PageAreaList::GetColumn: Returns the text column with a given number on a page, else the last one, or null.
En_5C6970 *Ls_5C69B0::GetColumn(int m, int k) {
    int i = 0;
    En_5C6970 *r = 0;
    En_5C6970 *p = e;
    En_5C6970 *end = p + n;
    for (; p < end; p++) {
        if ((p->fl & 1) && p->IsOnPage(m)) {
            r = p;
            if (i == k) break;
            i++;
        }
    }
    return r;
}

/* Area_5C62C0: fun_005c6a40 (A12i_sonnet) */
// 5C6A40 PageAreaList::GetColumnOrigin: Gives the upper left corner of a column; crashes if the page has none.
void Ls_5C69B0::GetColumnOrigin(int *o1, int *o2, int m, int k) {
    En_5C6970 *p = GetColumn(m, k);
    *o1 = p->r.x0;
    *o2 = p->r.y0;
}

/* Area_5C62C0: fun_005c6a70 (A12i_sonnet) */
// 5C6A70 PageAreaList::FitLine: Makes a line rectangle as wide as its column minus the pictures in it; returns 0 if it does not fit in height.
int Ls_5C69B0::FitLine(Rt_5C62C0 *r, int m, int k) {
    En_5C6970 *p = GetColumn(m, k);
    if (p->r.y0 <= r->y0 && p->r.y1 >= r->y1) {
        r->x0 = p->r.x0;
        r->x1 = p->r.x1;
        En_5C6970 *q = e;
        En_5C6970 *end = q + n;
        for (; q < end; q++) {
            if ((q->fl & 2) && q->IsOnPage(m) && r->ov(&q->r)) {
                if (q->r.x0 - r->x0 < r->x1 - q->r.x1) r->x0 = q->r.x1;
                else r->x1 = q->r.x0;
            }
        }
        return 1;
    }
    return 0;
}
