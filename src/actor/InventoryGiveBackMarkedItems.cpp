#include "actor/Inventory_440220.h"
// 440220 Inventory_GiveBackMarkedItems: Moves all items with property 10 from a container back to the Avatar and puts them in the old places (equipment, tool belt, spellbook, bags); makes up to two new bags. 1.07 takes the things out at the place of the Avatar, not at height 30000.
void __fastcall Inventory_GiveBackMarkedItems(Obj_440220 *from, Obj_440220 *to) {
    List_440220 P, Q;
    Slot_440220 cur, s, bag;
    P3_440220 p0 = to->GetPosition();
#if U9_VER >= 118    // 1.07 takes the things out at the place of the Avatar
    P3_440220 p = p0;
    p.z = 30000;
#else
#define p p0
#endif
    Obj_440220 *o = from->FirstChild();
    while (o) {
        Obj_440220 *c = o;
        o = o->NextSibling();
        int hit = g_Store_440220->md0->GetProperty(c, 10);
        if (hit) {
            s.set(c->RemoveFromContainerTo(1, p, 1));
            s.snd(10, 0);
            N_440220 *a = new N_440220(s);
            if (s.getprop(0x70)) Q.Add(a); else P.Add(a);
        }
    }
    N_440220 *n, *prev;
    n = 0; prev = 0;
    while (P.Ok(n = P.NextSibling(n))) {
        if (n->s.obj()->w0a == 0x926 && (n->s.Item_PutInBackpack() || n->s.Item_PutOnToolbelt())) { P.Remove(n, 0); n = prev; }
        prev = n;
    }
    n = 0; prev = 0;
    while (Q.Ok(n = Q.NextSibling(n))) {
        if (n->s.obj()->w0a == 0x926 && (n->s.Item_PutOnToolbelt() || n->s.Item_PutInBackpack())) { Q.Remove(n, 0); n = prev; }
        prev = n;
    }
    n = 0; prev = 0;
    while (P.Ok(n = P.NextSibling(n))) {
        if (n->s.Item_PutInBackpack()) { P.Remove(n, 0); n = prev; }
        prev = n;
    }
    n = 0; prev = 0;
    while (Q.Ok(n = Q.NextSibling(n))) {
        if (n->s.Item_PutOnToolbelt()) { Q.Remove(n, 0); n = prev; }
        prev = n;
    }
    n = 0; prev = 0;
    while (P.Ok(n = P.NextSibling(n))) {
        if (n->s.Item_PutInBackpack()) { P.Remove(n, 0); n = prev; }
        else if (n->s.Item_PutOnToolbelt()) { P.Remove(n, 0); n = prev; }
        else if (n->s.Item_StoreInInterface_44CF80()) { P.Remove(n, 0); n = prev; }
        prev = n;
    }
    n = 0; prev = 0;
    while (Q.Ok(n = Q.NextSibling(n))) {
        if (n->s.Item_PutInBackpack()) { Q.Remove(n, 0); n = prev; }
        else if (n->s.Item_PutOnToolbelt()) { Q.Remove(n, 0); n = prev; }
        else if (n->s.Item_StoreInInterface_44CF80()) { Q.Remove(n, 0); n = prev; }
        prev = n;
    }
    int i = 0;
    while (i++ < 2 && (P.GetCount() || Q.GetCount())) {
        s.clear();
        cur.set(to->FirstChild());
        while (!s.live() && cur.live()) {
            if (cur.getprop(0x70) == 0 && cur.obj()->w0a != 0x926) s = cur;
            cur.set(cur.obj()->NextSibling());
        }
        if (s.live()) {
            bag = Object_CreateAt_413810(0x926, &p0, 0);
            bag.obj()->AddFlags(2);
            s.set(s.obj()->RemoveFromContainerTo(1, p, 1));
            bag.Item_PutInBackpack();
            P.Add(new N_440220(s));
            n = 0; prev = 0;
            while (P.Ok(n = P.NextSibling(n))) {
                if (n->s.Item_StoreInInterface_44CF80()) { P.Remove(n, 0); n = prev; }
                prev = n;
            }
            n = 0; prev = 0;
            while (Q.Ok(n = Q.NextSibling(n))) {
                if (n->s.Item_StoreInInterface_44CF80()) { Q.Remove(n, 0); n = prev; }
                prev = n;
            }
        }
    }
    n = 0;
    while (P.Ok(n = P.NextSibling(n))) Loot_DropItem(n->s, p0);
    n = 0;
    while (Q.Ok(n = Q.NextSibling(n))) Loot_DropItem(n->s, p0);
    P.Clear();
    Q.Clear();
}
