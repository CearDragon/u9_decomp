// vc5flags: /Oa
/* fun_005cafa0 (promote_one) */
#include "ui/ContainerGump_7534F0.h"
#define ENT(i) (!o ? 0 : *(int *)((char *)o + 0x10 + (i) * 8) + (int)o)
// 5CAFA0 BackpackGump::Draw: Draws the backpack with the number of arrows, the books and the map the player owns, and the items.
void BackpackGump::Draw(int p, int a, int b) {
    Rect4 r;
    r.x1 = f34 - f2c + a;
    r.y0 = b;
    r.y1 = f38 - f30 + b;
    r.x0 = a;
    r.ClipTo(p);
    Hx_007534F0 *h = *(Hx_007534F0 **)((char *)g_ObjMgr->GetRoot() + 0xd8);
    if (f3c & 1) {
        g_objG->DrawSprite((int)fc4, a, b);
        int n = Arrows_GetQuiverCount();
        int i0 = n / 100;
        int i1 = (n % 100) / 10;
        int i2 = (n % 100) % 10;
        Obj5E *o = fc8;
        g_objG->DrawSprite(ENT(i0), 0xb8, 0x38);
        g_objG->DrawSprite(ENT(i1), 0xc4, 0x39);
        g_objG->DrawSprite(ENT(i2), 0xd0, 0x38);
        if (h->IsElementEnabled(10))
            g_objG->DrawSprite(fcc, 0x71, 0x58);
        if (h->IsElementEnabled(8))
            g_objG->DrawSprite(fd0, 0x45, 0x78);
        if (h->IsElementEnabled(7))
            g_objG->DrawSprite(fd4, 0x113, 0x82);
        vf034((int *)&r, a, b);
        fbc = 0;
    }
}
