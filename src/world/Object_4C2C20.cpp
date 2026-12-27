#include "world/ObjectIterator_4C1BC0.h"
#include "actor/Npc_40FE60.h"
#include "conversation/ConversationProcess_61CD80_2.h"

// D2a: unused iterators over the object map, 0x4C1BC0..0x4C3050
// 100 declarations stand for the original's larger headers (operand order of the imul in 4C2C20)
typedef int zq0; typedef int zq1; typedef int zq2; typedef int zq3; typedef int zq4; typedef int zq5; typedef int zq6; typedef int zq7; typedef int zq8; typedef int zq9; typedef int zq10; typedef int zq11; typedef int zq12; typedef int zq13; typedef int zq14; typedef int zq15; typedef int zq16; typedef int zq17; typedef int zq18; typedef int zq19; typedef int zq20; typedef int zq21; typedef int zq22; typedef int zq23; typedef int zq24; typedef int zq25; typedef int zq26; typedef int zq27; typedef int zq28; typedef int zq29; typedef int zq30; typedef int zq31; typedef int zq32; typedef int zq33; typedef int zq34; typedef int zq35; typedef int zq36; typedef int zq37; typedef int zq38; typedef int zq39; typedef int zq40; typedef int zq41; typedef int zq42; typedef int zq43; typedef int zq44; typedef int zq45; typedef int zq46; typedef int zq47; typedef int zq48; typedef int zq49; typedef int zq50; typedef int zq51; typedef int zq52; typedef int zq53; typedef int zq54; typedef int zq55; typedef int zq56; typedef int zq57; typedef int zq58; typedef int zq59; typedef int zq60; typedef int zq61; typedef int zq62; typedef int zq63; typedef int zq64; typedef int zq65; typedef int zq66; typedef int zq67; typedef int zq68; typedef int zq69; typedef int zq70; typedef int zq71; typedef int zq72; typedef int zq73; typedef int zq74; typedef int zq75; typedef int zq76; typedef int zq77; typedef int zq78; typedef int zq79; typedef int zq80; typedef int zq81; typedef int zq82; typedef int zq83; typedef int zq84; typedef int zq85; typedef int zq86; typedef int zq87; typedef int zq88; typedef int zq89; typedef int zq90; typedef int zq91; typedef int zq92; typedef int zq93; typedef int zq94; typedef int zq95; typedef int zq96; typedef int zq97; typedef int zq98; typedef int zq99;
Nd_ItD2a *Iter_D2a::First_4C1BC0(Map_ItD2a *m, unsigned mode)
{
    f14 = mode;
    InitPools(m, mode);
    f1c = 0;
    f18 = 0;
    f20 = f30;
    f24 = f34;
    f28 = 0;
    f2c = 0;
    Head_ItD2a *h = f4->GetCellHead(0, 0);
    f38 = 0;
    if (h) f38 = h->off ? (Nd_ItD2a *)(fc + h->off) : 0;
    if (!f38) {
        NextFilledChunk();
        if (!f38 && f10) {
            fc = f10;
            f4 = f8;
            f28 = f18 - 1;
            f10 = 0;
            f2c = f1c;
            NextFilledChunk();
        }
    }
    return f38;
}
static inline Pg_ItD2a *nxt_ItD2a(Root_ItD2a *r, Pg_ItD2a *nd)
{
    Lst_ItD2a *l = &r->lst[r->idx];
    if (nd == 0) return l->head;
    return nd->next;
}
static inline bool ok_ItD2a(Pg_ItD2a *nd) { return nd != 0; }
static inline Nd_ItD2a *obj_ItD2a(Lvl_ItD2a *lv, int v)
{
    if (v > 0) return (Nd_ItD2a *)(lv->b34 + v);
    if (-v) return (Nd_ItD2a *)(lv->b10 - v);
    return 0;
}
// 4C2C20 Map_CollectLoaded: Unused. Fills an array with all instantiated objects.
int __stdcall Map_CollectLoaded(Nd_ItD2a **out, int n, Map_ItD2a *m)
{
    Lvl_ItD2a *lv = m->lvl;
    int cnt = 0;
    Pg_ItD2a *nd = 0;
    while (1) {
        nd = nxt_ItD2a(g_root_ItD2a, nd);
        if (!ok_ItD2a(nd)) break;
        Ent_ItD2a *c = (Ent_ItD2a *)g_root_ItD2a->grid[nd->y * g_root_ItD2a->w + nd->x].cell;
        if (c) {
            c++;
            for (int i = 1; i < 0x7fd; i++, c++) {
                if (c->v != 0) {
                    *out++ = obj_ItD2a(lv, c->v);
                    cnt++;
                    if (cnt == n) { *out = 0; return cnt; }
                }
            }
        }
    }
    *out = 0;
    return cnt;
}
// 4C2D70 ObjectArray_RemoveNotInstantiated: Unused. Takes the objects without a model out of an array.
int __fastcall ObjectArray_RemoveNotInstantiated(Nd_ItD2a **a, int n)
{
    for (int i = 0; i < n; i++) {
        if (!(a[i]->flags & 0x10)) {
            a[i] = a[--n];
            i--;
        }
    }
    return n;
}
// 4C2DA0 ObjectArray_RemoveByFlags: Unused. Takes the objects with the wrong flags out of an array.
int __fastcall ObjectArray_RemoveByFlags(Nd_ItD2a **a, int n, unsigned mask)
{
    int i = 0;
    Nd_ItD2a **p = a;
    while (*p) {
        if ((*p)->flags & mask) {
            a[i] = a[n - 1];
            n--;
            a[n] = 0;
        } else {
            p++;
            i++;
        }
    }
    return n;
}
// 4C2E50 ObjectIterator::FirstInBox: Unused. Returns the first object inside a box on the current map.
Nd_ItD2a *Iter_D2a::FirstInBox(P3_ItD2a *p, int rx, int rz, int, int ry)
{
    return FirstInBoxInMap(g_mgr_ItD2a->map, p, rx, ry, rz, 1);
}
// 4C2E80 ObjectIterator::FirstInBoxInMap: Unused. Returns the first object inside a box of a map.
Nd_ItD2a *Iter_D2a::FirstInBoxInMap(Map_ItD2a *m, P3_ItD2a *p, int rx, int ry, int rz, unsigned mode)
{
    p3c = *p;
    f14 = mode;
    f54 = rx;
    f5c = ry;
    f64 = rz;
    f58 = -rx;
    f60 = -ry;
    f68 = -rz;
    InitPools(m, mode);
    int x = p3c.x;
    int rr = f54;
    int y = p3c.y;
    f18 = x - rr;
    f1c = y - f5c;
    f20 = x + rr;
    f24 = y + f5c;
    if (f18 < 0) f18 = 0;
    if (f1c < 0) f1c = 0;
    f18 >>= 10;
    f1c >>= 10;
    f20 >>= 10;
    f24 >>= 10;
    if (f20 > f30) f20 = f30;
    if (f24 > f34) f24 = f34;
    f28 = f18;
    f2c = f1c;
    Head_ItD2a *h = f4->GetCellHead(f28, f2c);
    f38 = 0;
    if (h) f38 = h->off ? (Nd_ItD2a *)(fc + h->off) : 0;
    if (!f38) {
        NextFilledChunk();
        if (!f38) {
            if (f10) {
                fc = f10;
                f4 = f8;
                f10 = 0;
                f28 = f18 - 1;
                f2c = f1c;
                NextFilledChunk();
                if (!f38) return 0;
            } else
                return 0;
        }
    }
    P3_ItD2a t;
    p48 = *f38->GetPosition(&t);
    p48 -= p3c;
    if (p48.z > f64 || p48.z < f68 || p48.x > f54 || p48.y > f5c || p48.x < f58 || p48.y < f60)
        return NextInBox();
    return f38;
}
// 4C3050 ObjectIterator::NextInBox: Unused. Returns the next object inside the box.
Nd_ItD2a *Iter_D2a::NextInBox()
{
    while (f38) {
        f38 = f38->next ? (Nd_ItD2a *)(fc + f38->next) : 0;
        if (!f38) {
            NextFilledChunk();
            if (!f38) {
                if (f10) {
                    fc = f10;
                    f4 = f8;
                    f28 = f18 - 1;
                    f10 = 0;
                    f2c = f1c;
                    NextFilledChunk();
                    if (!f38) return 0;
                } else
                    return 0;
            }
        }
        P3_ItD2a t;
        p48 = *f38->GetPosition(&t);
        p48 -= p3c;
        if (!(p48.z > f64 || p48.z < f68 || p48.x > f54 || p48.y > f5c || p48.x < f58 || p48.y < f60))
            return f38;
    }
    return 0;
}

// 4C2CF0 ObjectArray_RemoveConcealed: Takes the concealed objects out of an array; returns the new count.
int __fastcall ObjectArray_RemoveConcealed(Obj_410390 **a, int n)
{
    int i = 0;
    int m = n;
    if (0 < m) {
        Obj_410390 **e = a + n;
        do {
            if (((*a)->flags & 0x40000) != 0) {
                --e; *a = *e;
                m = m - 1; i = i - 1; a = a - 1;
            }
            i = i + 1;
            a = a + 1;
        } while (i < m);
    }
    return m;
}

// 61E300 not named: Trivial destructor of a class with 23 bytes of code; nothing shows which class it belongs to.
Obj_0061E300::~Obj_0061E300() {}
// 61E970 Object_GetDefaultTransparency: Returns the transparency an item or NPC type has by default (0 = opaque, 255 = invisible).
int __fastcall Object_GetDefaultTransparency(int id) {
    switch (id) {
    case 0x76: case 0x77: case 0xb6:
        return 0x80;
    case 0x52a: case 0x52c: case 0x52d: case 0x52e: case 0x530:
        return 0x64;
    case 0xabd: case 0xac7:
        return 0x78;
    case 0x2db: case 0x31e: case 0x341: case 0x342: case 0x343: case 0x344: case 0x345: case 0x346: case 0x347: case 0x348:
    case 0x389: case 0x9e8: case 0x9e9: case 0xd80: case 0xd82: case 0xd83: case 0xd84:
        return 0x50;
    case 0x100b:
        return 0xaa;
    case 0x100c: case 0x1026:
        return 0x46;
    }
    return 0;
}
