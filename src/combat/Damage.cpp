// 623B60 stands first: 623050 needs an emitted function before it (shared return tails).
#include "usecode/Usecode_622350.h"
#include "combat/Damage.h"
// 623B60 Usecode_DefaultDamage: Damage handler of all types without their own: NPCs take the damage, items lose durability (property 0x10, start value from the type table).
void C_624580::Usecode_DefaultDamage() {
    if (a.v != 0 && g_Recs_622350[a.v].p != 0) {
        a.AssertValid();
        int t = g_Recs_622350[a.v].p->t;
        if (t < 0x200) {
            Vec_623b60 v = {0, 0, 0};
            int mode = 4;
            if (b.v != 0 && g_Recs_622350[b.v].p != 0) {
                b.AssertValid();
                v = g_Recs_622350[b.v].p->GetPosition();
            } else {
                mode = 5;
            }
            a.AssertValid();
            Npc_623b60 *n = g_Recs_622350[a.v].p->GetNpcRecord();
            n->dmg(c, &v, mode, d, -1);
            return;
        }
        if (g_tab_623b60[t].b != 0) {
            unsigned x = a.getprop(0x10);
            if (x == 0) {
                x = g_tab_623b60[t].b;
                if (x == 0xff) return;
            }
            if (x > c) a.snd(0x10, x - c);
        }
    }
}
// 623050 Damage_Area: Damages everything within a radius around a point: NPCs with mask 2, items with mask 1; the attacker is spared; returns 1 if something was hit.
char __fastcall Damage_Area(V3_O10l623050 pos, int rad, int dam, int kind, ES_O10l623050 s, int mask, int e) {
    char r = 0;
    int n = 0;
    Obj_O10l623050 **buf = (Obj_O10l623050 **)operator new(0x4000);
    It_O10l623050 it;
    Obj_O10l623050 *nd = it.First(&pos, (float)rad, 3);
    while (nd) {
        buf[n] = nd;
        n++;
        if (n >= 0x1000) break;
        nd = it.Next();
    }
    for (int i = 0; i < n; i++) {
        Obj_O10l623050 *o = buf[i];
        if (!o) continue;
        unsigned short t = o->t;
        if (t == 0x1fff) continue;
        if (t < 0x200 && (mask & 2)) {
            Pt3_O10l623050 p1, p2;
            if (s.live() && s.obj()->t < 0x200) {
                if (s.obj()->t == buf[i]->t) continue;
                p1.set(&pos);
                s.AssertValid();
                buf[i]->GetNpcRecord()->dmg(dam, &p1, 6, kind, g_Recs_O10l623050[s.v].p->t);
                r = 1;
            } else {
                p2.set(&pos);
                buf[i]->GetNpcRecord()->dmg(dam, &p2, 6, kind, -1);
                r = 1;
            }
        } else if (t >= 0x200 && (mask & 1)) {
            int dm = dam;
            if (dm > 0xff) dm = 0xff;
            g_Types_O10l623050[buf[i]->t].Usecode_SendEvent(6, buf[i], 0, dm, kind);
            r = 1;
        }
    }
    operator delete(buf);
    return r;
}
