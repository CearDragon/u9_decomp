/* twin of 005C5330 (auto_twin.py) */
#include "magic/SpellbookButton_5D2520.h"
// 5D2520 SpellbookButton::Draw: Draws the button or a picture of one of its flash animations.
void K5D2520::Draw(int *a, int b, int c) {
    Rect4 r;
    r.x1 = f34 - f2c + b;
    r.y0 = c;
    r.y1 = f38 - f30 + c;
    r.x0 = b;
    r.ClipTo((int)a);
    int p, n;
    if (f78) {
        unsigned t = (g_GetTickCount() - f80) * f7c;
        int i = (int)(t * 0.0010000000474974513f);
        if (!f79) {
            Obj5E *o = f6c;
            n = o->n;
            if (i >= n - 1) i = n - 1;
            if (!o)
                p = 0;
            else
                p = (int)o + o->e[i].off;
        } else {
            Obj5E *o = f74;
            n = o->n;
            if (i >= n - 1) i = n - 1;
            if (!o)
                p = 0;
            else
                p = (int)o + o->e[i].off;
        }
        if (i == n - 1) { f78 = 0; f79 = 0; }
        f64 = 1;
    } else {
        Obj5E *o = f6c;
        int i = o->n - 1;
        if (!o)
            p = 0;
        else
            p = (int)o + o->e[i].off;
    }
    g_objG->DrawSprite(p, b, c);
    vf034(&r.x0, b, c);
}
