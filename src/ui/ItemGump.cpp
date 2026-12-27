#include "ui/ItemGump_7536A0.h"

// 5CD310 ItemGump::Draw: Draws the item.
void ItemGump::Draw_5CD310(int, int a, int b) { g_objG->DrawSprite(f88, a, b); }

// 5CD6D0 ItemGump::CancelDrag: Ends a drag and puts the item back where it was.
void ItemGump::CancelDrag() {
    char c0; int c1;
    if (f4d) {
        ReleaseMouse();
        if (f8c) { ReturnToSource(); return; }
        f90->s80(&s80);
        s4c();
        Obj90_007536A0 *o = f90; f24->f64 = 1;
        o->s7c(&s80, &c0, &c1, f94, f98, 1);
    }
}
