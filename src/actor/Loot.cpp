#include "actor/Loot_546410.h"
#include "actor/Loot_546610.h"

// __fastcall: both parameters are structs by value and stay on the stack
// 546410 Loot_DropItem: Lays an object on its longest side, turns it at random and drops it at a point.
void __fastcall Loot_DropItem(Slot_O10d s, V3_O10d pos)
{
    Q_O10d q;
    Box_O10d *b = s.obj()->GetAppearance();
    V3c_O10d lo = b->lo;
    V3c_O10d hi = b->hi;
    float h;
    if (hi.z - lo.z > hi.y - lo.y) {
        T_O10d t; int r = Random_Range_5E88A0_2(0, 360); q.MultiplyBy(t.SetAxisLetterAngle('z', r * 0.017453292f));
        q.MultiplyBy(t.SetAxisLetterAngle('x', 1.5707964f));
        h = hi.y - lo.y;
    } else {
        T_O10d t; int r = Random_Range_5E88A0_2(0, 360); q.MultiplyBy(t.SetAxisLetterAngle('z', r * 0.017453292f));
        h = hi.z - lo.z;
    }
    h *= 0.5f;
    if (h < 50.0f) h = 50.0f;
    s.RotateTo(&q, 0);
    V3_O10d p(&pos);
    p.z = *(volatile float *)&h + p.z;                         // h first
    s.obj()->AddFlags(2);
    { IV_O10d c; c.set(&p); s.PlaceNearPoint(&c); }
    s.obj()->AddFlags(2);
    s.obj()->WakePhysics();
}

// 546610 Loot_DropForCreature: Rolls the loot table row of a creature class and drops the gold and objects around a point; returns the number of dropped objects.
int __fastcall Loot_DropForCreature(int map, V3_O9j6 pos)
{
    Slot_O9j6 s;
    int total = 0;
#if U9_VER >= 107    // 1.05 drops gold even when the Avatar cannot carry more
    int flag = 0;
    if (Gold_GetAvatarRoom_4AD430_3() == 0) flag = 1;
#endif
    for (int m = 0; m < 42; m++) {
        if (map == g_Loot_O9j6[m].map) {
            for (int i = 0; i < g_Loot_O9j6[m].n; i++) {
                if (Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14(1, 100) <= g_Loot_O9j6[m].d[i].chance) {
                    int extra = 0;
                    int id;
                    if (g_Loot_O9j6[m].d[i].id == -1) {
                        int *l = g_Loot_O9j6[m].d[i].list;
                        int c = *l++;
                        id = l[Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14(0, c - 1)];
                    } else
                        id = g_Loot_O9j6[m].d[i].id;
                    int n = Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14(g_Loot_O9j6[m].d[i].mn, g_Loot_O9j6[m].d[i].mx);
                    if (id == 0x38c) {
#if U9_VER >= 107
                        if (flag) continue;
#endif
                        extra = n;
                        n = 1;
                        if (extra == 0) continue;
                        if (extra <= 1) id = 0x4ff;
                        else if (extra <= 5) id = 0x500;
                        else if (extra <= 20) id = 0x501;
                        else id = extra <= 50 ? 0x5ef : 0x502;
                    } else if (id == 0x1614) {
                        extra = n;
                        n = 1;
                    }
                    for (int k = 0; k < n; k++) {
                        V3_O9j6 t;
                        t = pos;
                        t.z += 30000.0f;
                        P3_O9j6 p(t);
                        s = Object_CreateByType(id, &p, &IV_O9j6(), 0);
                        if (extra > 0) s.SetProperty(0x11, extra);
                        if (g_Loot_O9j6[m].d[i].flag) {
                            s.SetProperty(0x20, 0x100);
                            s.obj()->AddFlags(0x1000);
                        }
                        int r = Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14(0, 3);
                        V3_O9j6 w(pos);
                        if (r == 0) w.x += 30.0f;
                        else if (r == 1) w.x -= 30.0f;
                        else if (r == 2) w.y += 30.0f;
                        else if (r == 3) w.y -= 30.0f;
                        Loot_DropItem(s, w);
                        total++;
                    }
                }
            }
        }
    }
    return total;
}
