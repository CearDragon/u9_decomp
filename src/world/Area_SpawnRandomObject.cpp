#include "physics/AreaBox_412070.h"
/* spawn one object of a type picked by weight at a random place near (x, y), inside the first area that holds the point */
// 413660 Area::SpawnRandomObject: With the chance of the area creates one object drawn from its weighted table near the given point.
void Obj_412070::SpawnRandomObject(int x, int y) {
    if (Random_Below_5DDDC0_5(100) > f14) return;
    int r = Random_Below_5DDDC0_5(f58);
    int n = f1c;
    int sum = 0;
    int i;
    Ent_412070 *e = ent;
    for (i = 0; i < n; i++, e++) {
        sum += e->w;
        if (r < sum) goto found;
    }
    return;
found:
    int type = e->t;
    int rx0 = x - 0x200;
    int ry0 = y - 0x200;
    int rx1 = x + 0x200;
    int ry1 = y + 0x200;
    int nb = count64;
    for (i = 0; i < nb; i++) {
        int *w = items[i].w;
        int x0 = w[0], x1 = w[3];
        if (x1 > x0) { int t = x0; x0 = x1; x1 = t; }
        int y0 = w[1], y1 = w[4];
        if (y1 > y0) { int t = y0; y0 = y1; y1 = t; }
        if (x1 <= x && x <= x0 && y1 <= y && y <= y0) {
            if (rx0 < x1) rx0 = x1;
            if (rx1 > x0) rx1 = x0;
            if (ry0 < y1) ry0 = y1;
            if (ry1 > y0) ry1 = y0;
            break;
        }
    }
    for (int j = 0; j < 1; j++) {
        int px = Random_Below_5DDDC0_5(rx1 - rx0) + rx0;
        int py = Random_Below_5DDDC0_5(ry1 - ry0) + ry0;
        Pos_412070 q;
        q.w = g_Reg_412070->sub->GetCellHeight(px >> 7, py >> 7);
        q.x = px;
        q.y = py;
        Object_CreateAt(type, q, 0x402);
    }
}
