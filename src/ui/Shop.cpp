#include "ui/Shop_430B60.h"
#include "ui/Shop_431000.h"

#if U9_VER >= 107
#define PUT_DOWN(s) s.PlaceNear(p)
#define POS_SHOP pos
#else
#define PUT_DOWN(s) s.PlaceNearPoint(&p)
#define POS_SHOP p
#endif
// 430B60 Shop_BuyItems: Creates the bought things, puts arrows into the quiver and the rest into bag or toolbelt or on the ground, and takes the gold.
void __fastcall Shop_BuyItems(int *arr, int cnt, int sum) {
    Slot_430B60 par, pile, item, eq, arrows, rest;
    char ch;
    Gold_GetAvatarAmount();
    Npc_430B60 *npc = g_Npc_430B60;
    par.set(npc->GetObject());
#if U9_VER >= 107
    V3_430B60 v;
    P3_430B60 p(par.obj()->GetWorldCenter(&v));
    P3_430B60 pos = p;
    pos.z = 30000;
#else
    P3_430B60 v;
    P3_430B60 p = *par.obj()->GetPosition(&v);     // 1.05: the place of the feet for everything
#endif
    int total = 0;
    int i;
    for (i = 0; i < cnt; i++) {
        if (arr[i] != 0x512 || arr[i] != 0x1613 || arr[i] != 0x1614)
            total += Arrows_GetTypeCount(arr[i]);
    }
    if (total != 0) {
        arrows = Object_CreateAt(0x512, &POS_SHOP, 0);
#if U9_VER >= 107
        arrows.obj()->AddFlags(2);
#endif
        arrows.snd(0x11, total);
        if (Arrows_GetQuiverRoom_4AD820() > 0) {
            Arrows_SplitForAvatar(&arrows, &rest);
            arrows.snd(0x74, 1);
#if U9_VER < 107
            arrows.obj()->AddFlags(2);
#endif
            Obj_430B60 *o = g_Recs_430B60[arrows.v].id;
            arrows.set(par.obj()->AddItem(o, &ch, 1));
            npc->GetEquippedItem(5, &eq);
            if (!eq.live())
                npc->Equip(5, &arrows, &eq);
            if (rest.live())
                PUT_DOWN(rest);
        } else {
            PUT_DOWN(arrows);
        }
    }
    for (i = 0; i < cnt; i++) {
        if (arr[i] != 0x512 && arr[i] != 0x1613 && arr[i] != 0x1614) {
            item = Object_CreateAt(arr[i], par.obj()->GetPosition((P3_430B60 *)&v), 0);
            item.obj()->AddFlags(2);
            if (!item.Item_PutInBackpack() && !item.Item_PutOnToolbelt() && !item.Item_StoreInInterface_44CF80())
                PUT_DOWN(item);
        }
    }
    pile.set(par.obj()->FindChildOfType(0x38c));
    pile.ChangeQuantity(-sum);
}

// 431000 Shop_SellItems: Removes the sold things (loose ones first, then worn ones, then those in bags) and gives the gold, what is too much falls to the ground.
void __fastcall Shop_SellItems(int *arr, int cnt, int sum) {
    List_431000 P, Q, R;
    Slot_431000 par, cur, kid, c, pile, gold, rest;
    char ch;
    par.set(g_Npc_431000->GetObject());
#if U9_VER >= 107
    V3_431000 v;
    P3_431000 p(par.obj()->GetWorldCenter(&v));
    P3_431000 pos = p;
    pos.z = 30000;
#else
    P3_431000 v;
    P3_431000 p = *par.obj()->GetPosition(&v);     // 1.05: the place of the feet for everything
#endif
    cur.set(par.obj()->FirstChild());
    while (cur.live()) {
        int pa = cur.getprop(0x74);
        int pb = cur.getprop(0x70);
        unsigned short type = cur.obj()->w0a;
        if (pa == 0) {
            if (pb == 0) {
                if (type != 0x926) P.Add(new N_431000(cur)); else goto kids;
            } else {
                if (type != 0x926) Q.Add(new N_431000(cur)); else goto kids;
            }
        }
    adv:
        cur.set(cur.obj()->NextSibling());
        continue;
    kids:
        kid.set(cur.obj()->FirstChild());
        while (kid.live()) {
            R.Add(new N_431000(kid));
            kid.set(kid.obj()->NextSibling());
        }
        goto adv;
    }
    for (int i = 0; i < cnt; i++) {
        char found = 0;
        N_431000 *n = 0;
        while (!found) {
            n = P.NextSibling(n);
            if (!P.Ok(n)) break;
            if (n->s.obj()->w0a == arr[i]) {
                c = n->s;
                c.set(c.obj()->RemoveFromContainer(1, 1));
                c.Destroy();
                n->s.clear();
                P.Remove(n, 0);
                found = 1;
            }
        }
        n = 0;
        while (!found) {
            n = Q.NextSibling(n);
            if (!Q.Ok(n)) break;
            if (n->s.obj()->w0a == arr[i]) {
                c = n->s;
                c.set(c.obj()->RemoveFromContainer(1, 1));
                c.Destroy();
                n->s.clear();
                Q.Remove(n, 0);
                found = 1;
            }
        }
        n = 0;
        while (!found) {
            n = R.NextSibling(n);
            if (!R.Ok(n)) break;
            if (n->s.obj()->w0a == arr[i]) {
                c = n->s;
                c.set(c.obj()->RemoveFromContainer(1, 1));
                c.Destroy();
                n->s.clear();
                R.Remove(n, 0);
                found = 1;
            }
        }
    }
    pile.set(par.obj()->FindChildOfType(0x38c));
    if (!pile.live()) {
        pile = Object_CreateAt(0x38c, &POS_SHOP, 0);
#if U9_VER >= 107
        pile.obj()->AddFlags(2);
#endif
        pile.snd(0x74, 1);
        Obj_431000 *o = g_Recs_431000[pile.v].id;
        pile.set(par.obj()->AddItem(o, &ch, 0));
    }
    gold = Object_CreateAt(0x38c, &POS_SHOP, 0);
#if U9_VER >= 107
    gold.obj()->AddFlags(2);
#endif
    gold.snd(0x11, sum);
    if (Gold_GetAvatarRoom_4AD430() > 0) {
        Gold_SplitForAvatar(&gold, &rest);
        pile.ChangeQuantity(gold.getprop(0x11));
        if (rest.live())
            PUT_DOWN(rest);
        gold.Destroy();
    } else {
        PUT_DOWN(gold);
    }
}
