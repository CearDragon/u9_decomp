#include "world/ObjectIterator_4C2630.h"
#define ADV f38 = f38->next ? (Node_4C2630 *)(fc + f38->next) : 0

// 4C2670
// 4C2670 ObjectIterator::CollectOfTypeSetNearInMap: Fills an array with the near objects whose class is marked in a byte table.
int Iter_4C2630::CollectOfTypeSetNearInMap(Node_4C2630 **out, int n, Map_4C2630 *m, int *p, int r, char *tbl, unsigned mode)
{
    n--;
    InitPools(m, mode);
    f18 = p[0] - r;
    f1c = p[1] - r;
    f20 = r + p[0];
    f24 = r + p[1];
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
    int nr = -r;
    int cnt = 0;
    Head_4C2630 *h = f4->GetCellHead(f28, f2c);
    f38 = 0;
    if (h) f38 = h->off ? (Node_4C2630 *)(fc + h->off) : 0;
    for (;;) {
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
                    if (!f38) { *out = 0; return cnt; }
                } else { *out = 0; return cnt; }
            }
        }
        unsigned short w = f38->w0a;
        if (tbl[g_Recs16[w].cls] == 0) { ADV; continue; }
        {
            V3_4C2630 t2;
            V3_4C2630 q = *f38->GetPosition(&t2);
            int dx = q.x - p[0];
            int dy = q.y - p[1];
            if (dx <= r && dy <= r && dx >= nr && dy >= nr) {
                *out++ = f38;
                cnt++;
                if (cnt == n) { *out = 0; return cnt; }
            }
        }
        f38 = f38->next ? (Node_4C2630 *)(fc + f38->next) : 0;
    }
}

// 4C2A30
// 4C2A30 ObjectIterator::FindByLinkAndType: Searches a whole map for an object with a link number and type.
Node_4C2630 *Iter_4C2630::FindByLinkAndType(Map_4C2630 *m, unsigned cond, unsigned cls)
{
    InitPools(m, 1);
    f20 = f30;
    f1c = 0;
    f18 = 0;
    f24 = f34;
    f28 = 0;
    f2c = 0;
    Head_4C2630 *h = f4->GetCellHead(0, 0);
    f38 = 0;
    if (h) f38 = h->off ? (Node_4C2630 *)(fc + h->off) : 0;
    for (;;) {
        if (!f38) {
            NextFilledChunk();
            if (!f38) return 0;
        }
        if (f38->GetLinkNumber() != cond) { ADV; continue; }
        if (f14 & 4) {
            unsigned short w = f38->w0a; if (w == cls) return f38;
        } else {
            unsigned short w = f38->w0a; if (g_Recs16[w].cls == cls) return f38;
        }
        ADV;
    }
}

// 4C2B20
static inline Nd_4C2630 *nxt(GRoot_4C2630 *r, Nd_4C2630 *nd)
{
    Lst_4C2630 *l = &r->lst[r->idx];
    if (nd == 0) return l->head;
    return nd->next;
}
static inline bool ok(Nd_4C2630 *nd) { return nd != 0; }
static inline Obj_4C2630 *obj_4C2B20(Lvl_4C2630 *lv, int v)
{
    if (v > 0) return (Obj_4C2630 *)(lv->b34 + v);
    if (-v) return (Obj_4C2630 *)(lv->b10 - v);
    return 0;
}
// 4C2B20 Map_CollectLoadedByFlags: Fills an array with the instantiated objects that have some flags and lack others.
int __stdcall Map_CollectLoadedByFlags(Obj_4C2630 **out, int n, MapB_4C2630 *m, unsigned must, unsigned mustNot)
{
    Lvl_4C2630 *lv = m->lvl;
    Nd_4C2630 *nd = 0;
    int cnt = 0;
    while (1) {
        nd = nxt(g_Root_4C2630, nd);
        if (!ok(nd)) break;
        Ent_4C2630 *c = (Ent_4C2630 *)g_Root_4C2630->grid[nd->y * g_Root_4C2630->w + nd->x].cell;
        if (c) {
            c++;
            for (int i = 1; i < 0x7fd; i++, c++) {
                if (c->v != 0) {
                    Obj_4C2630 *o = obj_4C2B20(lv, c->v);
                    unsigned f = o->flags; if ((f & mustNot) == 0 && (f & must) == must) {
                        *out++ = o;
                        cnt++;
                        if (cnt == n) { *out = 0; return cnt; }
                    }
                }
            }
        }
    }
    *out = 0;
    return cnt;
}

// 4C3180
// 4C3180 ObjectSphereIterator::FirstInMap: Returns the first object of a map that a sphere touches.
Node_4C2630 *IterB_4C2630::FirstInMap(Map_4C2630 *m, V3G_4C2630 *p, float r, unsigned mode)
{
    p3c.Assign(p);
    r48 = r;
    f14 = mode;
    InitPools(m, mode);
    V3I_4C2630 ip(p);
    int rr = ftoi_4C2630((float)(f30 / 2) + r48);
    f18 = ip.x - rr;
    f1c = ip.y - rr;
    f20 = ip.x + rr;
    f24 = rr + ip.y;
    if (ip.x - rr < 0) f18 = 0;
    if (ip.y - rr < 0) f1c = 0;
    f18 >>= 10;
    f1c >>= 10;
    f20 = (ip.x + rr) >> 10;
    f24 = (rr + ip.y) >> 10;
    if (f20 > f30) f20 = f30;
    if (f24 > f34) f24 = f34;
    f28 = f18;
    f2c = f1c;
    Head_4C2630 *h = f4->GetCellHead(f28, f2c);
    f38 = 0;
    if (h) f38 = h->off ? (Node_4C2630 *)(fc + h->off) : 0;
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
            } else return 0;
        }
    }
    if (f38->flags14 & 0x10) {
        Obj3_4C2630 *o = f38->GetAppearance();
        V3G_4C2630 pos(*o->GetWorldCenter());
        float rad = o->r;
        V3G_4C2630 d = p3c - pos;
        float L = d.GetLengthSquared();
        double s = rad + r48;
        if (s * s >= L) {
            V3G_4C2630 cp;
            V3G_4C2630 mn(o->mn);
            V3G_4C2630 mx(o->mx);
            bool bad = false;
            o->UpdateRootMatrix();
            o->b5c.TransformPointTo(&p3c, &cp);
            if (cp.x < mn.x && r48 < mn.x - cp.x) bad = true;
            else if (cp.x > mx.x && r48 < cp.x - mx.x) bad = true;
            if (cp.y < mn.y && r48 < mn.y - cp.y) bad = true;
            else if (cp.y > mx.y && r48 < cp.y - mx.y) bad = true;
            if (cp.z < mn.z && r48 < mn.z - cp.z) bad = true;
            else if (cp.z > mx.z && r48 < cp.z - mx.z) bad = true;
            if (!bad) return f38;
        }
    }
    return Next_4C3440();
}

// 4C3650
// 4C3650 Map_CollectDropSurfaces: Fills an array with the objects of type 0x1692 within 0x300 units, nearest first; items that find no room in the pack are put on them.
int __fastcall Map_CollectDropSurfaces(Node_4C2630 **arr, int n, int unused, int *pos)
{
    Iter_4C2630 it;
    int cnt = ((IterB_4C2630 *)&it)->CollectOfTypeNearInMap(arr, n, g_Mgr_4C2630->map, pos, 0x300, 0x1692, 3);
    float *d = (float *)operator new(n * 4);
    int i;
    float *pd = d;
    for (i = 0; i < cnt; i++, pd++) {
        V3L_4C2630 loc;
        arr[i]->GetPosition((V3_4C2630 *)&loc);
        loc.x -= pos[0];
        loc.y -= pos[1];
        loc.z -= (short)pos[2];
        V3F_4C2630 f;
        f.f5b3580(&loc);
        *pd = f.x * f.x + f.y * f.y + f.z * f.z;
    }
    int sorted;
    do {
        sorted = 1;
        for (i = 0; i < cnt - 1; i++) {
            if (d[i] > d[i + 1]) {
                float t = d[i]; sorted = 0;
                d[i] = d[i + 1];
                d[i + 1] = t;
                Node_4C2630 *u = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = u;
            }
        }
    } while (!sorted);
    operator delete(d);
    return cnt;
}

// 4C39B0
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
#if U9_VER >= 119
#define HANDLE_COUNT g_Hc_4C2630
#else
#define HANDLE_COUNT 0x800      // the table had a fixed size
#endif
// 4C39B0 HandleTable_AddReference: Finds or makes the table entry of an object, counts one reference, enlarges the table by 0x100 when it is full.
unsigned __stdcall HandleTable_AddReference(unsigned id, Sub_4C2630 *obj)
{
    if (id == 0) return 0;
    unsigned idx = obj->GetProperty(id, 4);
#if U9_VER >= 118    // 1.07 believes the stored number
    if (idx != 0 && (idx >= HANDLE_COUNT || g_Recs12_4C2630[idx].c != (int)id)) {
        idx = 0;
        for (int i = 1; i < (int)HANDLE_COUNT; i++) {
            if (g_Recs12_4C2630[i].c == (int)id) { idx = i; break; }
        }
    }
#endif
    if (idx == 0) {
        idx = g_H4_4C2630;
#if U9_VER >= 119
        if (idx == 0) {
            Rec12_4C2630 *np = (Rec12_4C2630 *)operator new((g_Hc_4C2630 + 0x100) * 12);
            if (np) {
                memcpy(np, g_Recs12_4C2630, g_Hc_4C2630 * 12);
                delete g_Recs12_4C2630;
                g_Recs12_4C2630 = np;
                unsigned k;
                for (k = g_Hc_4C2630; k < g_Hc_4C2630 + 0x100; k++) {
                    g_Recs12_4C2630[k].a = k + 1;
                    g_Recs12_4C2630[k].b = -1;
                    g_Recs12_4C2630[k].c = 0;
                }
                g_Recs12_4C2630[k - 1].a = 0;
                g_H4_4C2630 = g_Hc_4C2630;
                idx = g_Hc_4C2630;
                g_Hc_4C2630 += 0x100;
            }
        }
#endif
#if U9_VER >= 118
        if (idx > 0) {
            g_H4_4C2630 = g_Recs12_4C2630[idx].a;
            g_Recs12_4C2630[idx].a = 1;
            g_Recs12_4C2630[idx].c = id;
            g_Recs12_4C2630[idx].b = obj->f58;
            obj->SetProperty(id, 4, idx);
        } else {
            Game_ShowError(g_Ev_4C2630, 0x2010, 0, "Too many nearby items -- unrecoverable error, exiting!");
            f713400(-1);
        }
#else
        // 1.07 does not notice when the table is full
        g_H4_4C2630 = g_Recs12_4C2630[idx].a;
        g_Recs12_4C2630[idx].a = 1;
        g_Recs12_4C2630[idx].c = id;
        g_Recs12_4C2630[idx].b = obj->f58;
        obj->SetProperty(id, 4, idx);
#endif
    } else {
        g_Recs12_4C2630[idx].a++;
    }
    return idx;
}
