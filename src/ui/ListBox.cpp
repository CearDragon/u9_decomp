#include "ui/ListBox_410BF0.h"

// 5CF620 ListBox::~ListBox: Destructor: frees the text part.
X_005CF620::~X_005CF620() {}
// 5CF670 CommandListBox::~CommandListBox: Destructor: frees the text part.
X_005CF670::~X_005CF670() {}
// 5D3E20 TextButton::~TextButton: Destructor: frees the text part.
X_005D3E20::~X_005D3E20() {}

/* Pk_N2j: fun_005d3120, fun_005d31f0, fun_005d3340, fun_005d33e0 (N2j_sonnet) */
#define CLS753D60_FULL
#include "ui/ListBox_753D60.h"
struct M_5D3120 { int code, x, y; };
struct Msg_DraggableGump; class DraggableGump { public: int IsPointInRect(Msg_DraggableGump *); };
// 5D3120 ListBox::SelectAtMouse: Selects the line under the mouse; above or below the box it scrolls.
void ListBox::SelectAtMouse(M008_00753D60 *m) {
    int t = f1c->v60();
    if (!((DraggableGump *)this)->IsPointInRect((Msg_DraggableGump *)m)) {
        int y = ((M_5D3120 *)m)->y;
        f6c = -1;
        if (y < r2c.y0 && t > 0) {
            f1c->v5c(t - 1);
            Refresh();
            return;
        }
        if (y > r2c.y1 && GetItem(f74 + t - 1)) {
            f1c->v5c(t + 1);
            Refresh();
            return;
        }
    } else {
        if (!f84) return;
        int i = (((M_5D3120 *)m)->y - r2c.y0) / f70 + t;
        if (i <= f74 + t - 1) {
            int k = t;
            while (k < i) {
                if (k + 1 == f78) break;
                k++;
            }
            f6c = k;
        }
    }
    Refresh();
}
// 5D31F0 ListBox::OnMouse: Selects a line and reports it when the button is released.
int ListBox::OnMouse_5D31F0(M008_00753D60 *m) {
    switch (m->code) {
    case 0x10000:
        SelectAtMouse(m);
        return 0;
    case 4:
        SelectAtMouse(m);
        return 0;
    case 2: {
        Ev_00753EE0 ev;
        PostEvent(ev.Init(0x100000, f6c, 0, 1, this, f24, 0));
        break;
    }
    }
    return 0;
}
struct Lv_5D3340 { virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58();
    virtual void v5c(); virtual void v60(); virtual void v64(int); };
// 5D3340 ListBox::UpdateMetrics: Counts the lines, computes line height and lines per page and sets the scroll range.
void ListBox::UpdateMetrics() {
    if (f84 && f78 == -1) {
        int i = 0;
        f78 = 1;
        while (GetItem(i)) { i++; f78++; }
        f78--;
    }
    Font_753D60 *f = m8c.a < g_nfonts_753D60 ? &g_fonts_753D60[m8c.a] : g_fonts_753D60;
    f70 = *(unsigned short *)(f->p + 4) + f->w;
    f74 = (r2c.y1 - r2c.y0) / f70;
    int t = f78 - f74 + 1;
    if (t < 0) t = 0;
    ((Lv_5D3340 *)f1c)->v64(t);
    ((Lv_5D3340 *)this)->v5c();
}
extern "C" int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)
// 5D33E0 ListBox::SortItems: Sorts the texts by the alphabet if sorting is on.
void ListBox::SortItems() {
    if (f7c && f80 <= -1 && f84) {
        for (int i = 0; i < f78 - 1; i++) {
            int min = i;
            for (int k = i + 1; k < f78; k++) {
                if (strcmp(GetItem(k), GetItem(min)) < 0) min = k;
            }
            char **p = f84;
            char *t = p[min];
            p[min] = p[i];
            p[i] = t;
        }
    }
}
