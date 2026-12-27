/* declaration count: decides the operand order of the long sum, no code */
#define T8(n) typedef int n##0; typedef int n##1; typedef int n##2; typedef int n##3; typedef int n##4; typedef int n##5; typedef int n##6; typedef int n##7;
#define T64(n) T8(n##0) T8(n##1) T8(n##2) T8(n##3) T8(n##4) T8(n##5) T8(n##6) T8(n##7)
T64(Pa0_)
#include "actor/Inventory_431F80.h"
// 431F80 Inventory_GetFreeSlots: Returns the number of free places of the Avatar: grid sizes of body and bags minus the things in them.
int __fastcall Inventory_GetFreeSlots() {
    Slot_O9k431F80 par, cur, bag, kid;
    int nPlain, nWorn, nKid;
    int room3, nBag;
    par.clear();
    cur.clear();
    bag.clear();
    kid.clear();
    nPlain = 0; nWorn = 0; nKid = 0; nBag = 0;
    par.set(g_Npc_O9k431F80->GetObject());
    cur.set(par.obj()->FirstChild());
    while (cur.live()) {
        int worn = cur.getprop(0x70);
        int hidden = cur.getprop(0x74);
        int type = cur.obj()->w0a;
        if (hidden == 0) {
            if (worn != 0) nWorn++; else nPlain++;
            if (type == 0x926) {
                if (!bag.live()) bag = cur;
                nBag++;
                kid.set(cur.obj()->FirstChild());
                while (kid.live()) {
                    nKid++;
                    kid.set(kid.obj()->NextSibling());
                }
            }
        }
        cur.set(cur.obj()->NextSibling());
    }
    Rc_O9k431F80 r;
    room3 = 0;
    ContainerGump_FindLayout(par, 1, &r);
    int room1 = r.w * r.h;
    ContainerGump_FindLayout(par, 2, &r);
    int room2 = r.w * r.h;
    if (bag.live()) {
        ContainerGump_FindLayout(par, 0, &r);
        room3 = r.w * r.h;
    }
    return nBag * room3 + room2 + room1 - nWorn - nKid - nPlain;
}
