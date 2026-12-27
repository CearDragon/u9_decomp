#include "world/Item_44CB20_2.h"
#include "world/Item_44CB20.h"
#include "world/Item_4B0500.h"

/* 0x44CB20 region: 44CB20 44D220 44D6A0 44D8F0 44DB10 (O10c) */
// 44CB20 Item_CanDrag: Returns 1 if the player may drag an object: a movable item (volume not 255, no property 0x58), no NPC, Avatar alive and no mode that forbids it.
char __fastcall Item_CanDrag(Es_O10c s)
{
    if (!s.live())
        return 0;
    if (s.obj()->w0a == 0)
        return 0;
    if (s.obj()->w0a < 0x200)
        return 0;
    if (s.obj()->f14 & 1)
        return 0;
    T16_O10c r = g_T16_O10c[s.obj()->w0a];
    if (r.ca == 0xff)
        return 0;
    if (s.getprop(0x58))
        return 0;
    if (g_Cfg_O10c->f50)
        return 0;
    if (g_Av_O10c->fc0->f2c)
        return 0;
    if (g_Cfg_O10c->f1c)
        return 0;
    if (g_Npcs_O10c->GetAI(0)->f0c->f48 & 0x20)
        return 0;
    return 1;
}
#define MIN_O10c(a, b) ((a) < (b) ? (a) : (b))
#define MAX_O10c(a, b) ((a) < (b) ? (b) : (a))
// 44D220 ObjectHandle::PlaceNear: Puts the item on a free place around a point that the Avatar can see, in growing squares; if none, straight above the point.
#if U9_VER >= 118
char Es_O10c::PlaceNear(P3_O10c pos)
{
    Q_O10c rot;
    if (live()) {
        char tmp[16];
        rot = *obj()->GetRotation(tmp);
        NpcRec_O10c *r = g_Npcs_O10c->GetAI(0);
        if (r) {
            Nv_O10c *nv = r->f14;
            if (nv) {
                float lo, hi;
                nv->vfb0(&lo, &hi);
                Inst_O10c *in = obj()->GetAppearance();
                int ax = abs((int)((in->f0 - in->e4) * 0.5f));
                int ay = abs((int)((in->f4 - in->e8) * 0.5f));
                int az = abs((int)((in->f8 - in->ec) * 0.5f));
                ax = MAX_O10c(MIN_O10c(ax, 30), 5);
                ay = MAX_O10c(MIN_O10c(ay, 30), 5);
                az = MAX_O10c(MIN_O10c(az, 30), 5);
                int m = (int)(hi / ax * 2.0f);
                int m2 = (int)(hi / ay);
                m = m < m2 ? m : m2;
                int k = (int)(lo / ax);
                int k1 = (int)(lo / ay);
                k = k > k1 ? k : k1;
                P3_O10c p;
                int i;
                for (k++; k <= m; k++) {
                    for (int j = 0; j < 50 / az; j++) {
                        p.zs = pos.z + j * az;
                        p.y = pos.y - k * ay;
                        for (i = -k; i <= k; i++) {
                            p.x = pos.x + i * ax;
                            if (Item_TryPlaceInView(this, &p, &rot, &pos))
                                return 1;
                        }
                        p.x = pos.x + k * ax;
                        for (i = 1 - k; i <= k; i++) {
                            p.y = pos.y + i * ay;
                            if (Item_TryPlaceInView(this, &p, &rot, &pos))
                                return 1;
                        }
                        p.y = pos.y + k * ay;
                        for (i = k - 1; i >= 0; i--) {
                            p.x = pos.x + i * ax;
                            if (Item_TryPlaceInView(this, &p, &rot, &pos))
                                return 1;
                        }
                        p.x = pos.x - k * ax;
                        for (i = k - 1; i >= 0; i--) {
                            p.y = pos.y + i * ay;
                            if (Item_TryPlaceInView(this, &p, &rot, &pos))
                                return 1;
                        }
                    }
                }
                p = pos;
                p.zs += 50;
                while (!MoveToRotated(&p, &rot, 1))
                    p.zs += az;
                return 1;
            }
        }
    }
    return 0;
}
#else                       // 1.07: a free function; full cubes that grow by one item around the point, whatever the reach of the Avatar
char __fastcall Item_PlaceNear(Es_O10c *s, P3_O10c pos)
{
    Es_O10c me;
    Es_O10c hit;
    Q_O10c rot;
    V3_O10c from;
    V3_O10c at;
    if (!s->live())
        return 0;
    me.set(g_Av_O10c->Avatar_GetObject());
    if (!me.live())
        return 0;
    Big_O10c *b = me.GetCollisionBody();
    if (!b)
        return 0;
    {
        char tmp[16];
        rot = *s->obj()->GetRotation(tmp);
    }
    Inst_O10c *in = s->obj()->GetAppearance();
    int ax = abs((int)((in->f0 - in->e4) * 0.5f));
    int ay = abs((int)((in->f4 - in->e8) * 0.5f));
    int az = abs((int)((in->f8 - in->ec) * 0.5f));
    ax = MAX_O10c(MIN_O10c(ax, 30), 5);
    ay = MAX_O10c(MIN_O10c(ay, 30), 5);
    az = MAX_O10c(MIN_O10c(az, 30), 5);
    P3_O10c p;
    for (int k = 0; k < 100; k++) {
        for (int j = 0; j < 50 / az; j++) {
            for (int y = -k; y <= k; y++) {
                for (int x = -k; x <= k; x++) {
                    p = pos;
                    p.x += x * ax;
                    p.y += y * ay;
                    p.zs += j * az;
                    if (s->MoveToRotated(&p, &rot, 1)) {
                        {
                            V3_O10c t;
                            from.Assign(s->obj()->GetWorldCenter(&t));
                        }
                        float r;
                        {
                            V3_O10c dest(&pos);
                            r = b->CastSphere(&at, &dest, &from, 1.0f, 0);
                        }
                        if (!(r < 1.0f)) {
                            s->obj()->WakePhysics();
                            return 1;
                        }
                        hit = *b->f11c;
                        if (hit.live() && g_Recs_O10c[hit.v].id == g_Recs_O10c[s->v].id) {
                            s->obj()->WakePhysics();
                            return 1;
                        }
                    }
                }
            }
        }
    }
    p = pos;
    p.zs += 50;
    while (!s->MoveToRotated(&p, &rot, 1))
        p.zs += az;
    return 1;
}
#endif
#if U9_VER >= 118
// 44D6A0 Item_TryPlaceInView: Tries to put an item at a point and tests with a ray that it is not behind a wall seen from the Avatar; returns 1 if it stays.
char __fastcall Item_TryPlaceInView(Es_O10c *s, P3_O10c *p, Q_O10c *q, P3_O10c *to)
{
    Es_O10c me;
    Es_O10c hit;
    me.set(g_Av_O10c->Avatar_GetObject());
    if (!me.live())
        return 0;
    Big_O10c *b = me.GetCollisionBody();
    if (!b)
        return 0;
    if (s->MoveToRotated(p, q, 1)) {
        V3_O10c at;
        V3_O10c from;
        {
            V3_O10c t;
            from.Assign(s->obj()->GetWorldCenter(&t));
        }
        float r;
        {
            V3_O10c dest(to);
            r = b->CastSphere(&at, &dest, &from, 1.0f, 0);
        }
        if (!(r < 1.0f)) {
            s->obj()->WakePhysics();
            return 1;
        }
        hit = *b->f11c;
        if (hit.live() && g_Recs_O10c[hit.v].id == g_Recs_O10c[s->v].id) {
            s->obj()->WakePhysics();
            return 1;
        }
    }
    return 0;
}
#endif
inline char give9(Es_O10c *s, char *c)
{
    Gm_O10c *g = g_Om_O10c->GetRoot();
    if (g->pd8->IsElementEnabled(9)) {
        int i;
        return ((P9_O10c *)g->pd8->GetElement(9))->vf7c(s, c, &i, -1, -1, 0);
    }
    return 0;
}
// 44D8F0 Item_GiveToAvatar: Finds a place for an item: toolbelt, backpack, interface or bag, else a surface near the point, else the ground.
void __fastcall Item_GiveToAvatar(Es_O10c *s, char who, P3_O10c pos, char near_)
{
    char c;
    if (give9(s, &c))
        return;
    Gm_O10c *g = g_Om_O10c->GetRoot();
    if (g->pd8->IsElementEnabled(6)) {
        P6_O10c *p = (P6_O10c *)g->pd8->GetElement(6);
        if (p->CanHold(s->v)) {
            p->StoreItem(s);
            return;
        }
    }
    if (Item_StoreInInterface(s))
        return;
    if (near_) {
        Obj_O10c *a[16];
        int n = Map_CollectDropSurfaces(a, 15, g_Av_O10c->fcc, &pos);
        int ok = 0;
        for (int i = 0; i < n && !ok; i++) {
            P3_O10c v;
            a[i]->GetPosition(&v);
            for (int k = 100; k > 0; k--) {
                if (s->MoveTo_4C3C10(&v, 1)) {
                    Big_O10c *b = s->GetCollisionBody();
                    b->f4c |= 0x20081;
                    ok = 1;
                    break;
                }
                v.zs++;
            }
        }
        if (ok)
            return;
        s->PlaceNearPoint(&pos);
        Item_FinishDrop(1, *s, who, g_v3_O10c);
    } else {
#if U9_VER >= 107
        s->PlaceNear(pos);
#else
        s->PlaceNearPoint(&pos);
#endif
        Item_FinishDrop(1, *s, who, g_v3_O10c);
    }
}
// 44DB10 Container_TakeGoldAndArrows: Moves gold and arrows out of a container into the Avatar's own stacks, puts arrows in the quiver and drops what is too much. 1.07 takes the things out without a place first, so they are not lifted to height 30000.
void __fastcall Container_TakeGoldAndArrows(Es_O10c s)
{
    Es_O10c me, next, it, sub;
    char c;
    Gm_O10c *g = g_Om_O10c->GetRoot();
    Pnl_O10c *pn;
    if (!g || (pn = g->pd8) == 0 || !pn->IsElementEnabled(6))
        return;
    me.set(g_Av_O10c->Avatar_GetObject());
    P3_O10c at;
    {
#if U9_VER >= 107
        V3_O10c v;
        at.SetFromFloats(me.obj()->GetWorldCenter(&v));
#else    // 1.05 takes the position, not the centre
        P3_O10c v;
        at = *me.obj()->GetPosition(&v);
#endif
    }
    next.set(s.obj()->FirstChild());
    while (next.live()) {
#if U9_VER >= 118
        sub.clear();

#endif
        it = next;
        next.set(next.obj()->NextSibling());
        unsigned short k = g_T16_O10c[it.obj()->w0a].k;
        if (k == 0x512 || k == 0x38c) {
#if U9_VER >= 118
            P3_O10c p;
            s.obj()->GetPosition(&p);
            p.zs = 30000;
            it.set(it.obj()->RemoveFromContainerTo(1, p, 1));
#else
            it.set(it.obj()->RemoveFromContainer(1, 1));
#endif
            it.obj()->AddFlags(2);
            if (k == 0x512)
                Arrows_SplitForAvatar(&it, &sub);
            else if (k == 0x38c)
                Gold_SplitForAvatar(&it, &sub);
            int ok = it.live() ? 1 : 0;
            if (ok) {
                Obj_O10c *o = g_Recs_O10c[it.v].id;
                it.set(me.obj()->AddItem(o, &c, 1));
                if (k == 0x512) {
                    Es_O10c e;
                    Hold_O10c *h = me.obj()->GetNpcRecord_4BF6A0();
                    h->GetEquippedItem(5, &e);
                    if (!e.live())
                        h->Equip(5, &it, &e);
                }
                it.snd(0x74, 1);
            }
            if (sub.live())
#if U9_VER >= 118
                sub.PlaceNear(at);
#elif U9_VER >= 107
                Item_PlaceNear(&sub, at);
#else
                sub.PlaceNearPoint(&at);
#endif
        }
    }
}

// 44CD40 Item_FinishDrop: After an item was dropped: lets it settle, ties it to a ship below, sends it the usecode event 12 (dropped) and notes place and time. Without the first flag it is lowered up to 50 units first.
void __fastcall Item_FinishDrop(char a, char b, ElemSlot_44CB20 s, V3_44CB20 p) {
    if (!a) {
        V3_44CB20 loc;
        s.AssertValid();
        g_Recs_44CB20[s.v].id->GetPosition_4BE730_2(&loc);
        for (int i = 0x32; i > 0; i--) {
            loc.zs--;
            if (!s.MoveTo_4C3C10(&loc, 1)) break;
        }
        s.UpdateSupport();
        s.AssertValid();
        Obj_44CB20 *o = g_Recs_44CB20[s.v].id;
        g_Recs16_44CB20[o->w0a].Usecode_SendEvent(0xc, o, 0, 0, 0);
    } else {
        if (b) {
            s.AssertValid();
            g_Recs_44CB20[s.v].id->WakePhysics();
        }
        s.UpdateSupport();
        s.AssertValid();
        Obj_44CB20 *o = g_Recs_44CB20[s.v].id;
        g_Recs16_44CB20[o->w0a].Usecode_SendEvent(0xc, o, 0, 0, 0);
        if (!p.EqualsRounded(&g_v3_44CB20)) {
            g_tm_44CB20.tick = g_GetTickCount();
            g_tm_44CB20.Assign(&p);
        }
    }
}

/* fun_0044ceb0 (promote_one) */
// 44CEB0 Item_PutInBackpack: Puts an item into the backpack if the Avatar owns one and there is room; returns 1 if done.
char __fastcall ElemSlot_44CB20::Item_PutInBackpack(ElemSlot_44CB20 *self) {
    Rr_44CB20 *D = g_ObjMgr_44CB20->GetRoot();
    if (D->fd8->IsElementEnabled(6)) {
        Obj2_44CB20 *o = (Obj2_44CB20 *)D->fd8->GetElement(6);
        if (o->CanHold(ElemSlot_44CB20(*self, 0))) {
            o->StoreItem(self);
            return 1;
        }
    }
    return 0;
}
// globals this file owns (set 6 promotion)
struct ObjMgr_44CB20 * g_ObjMgr_44CB20;

/* fun_0044cf20 (promote_one) */
// 44CF20 Item_PutOnToolbelt: Offers an item to a free place of the toolbelt; returns 1 if it was taken.
char __fastcall ElemSlot_44CB20::Item_PutOnToolbelt(ElemSlot_44CB20 *self) {
    Rr_44CB20 *D = g_ObjMgr_44CB20->GetRoot();
    if (D->fd8->IsElementEnabled(9)) {
        int x; char ch;
        Ent_44CB20 *e = D->fd8->GetElement(9);
        return e->v7c(self, &ch, &x, -1, -1, 0);
    }
    return 0;
}

// 44CF80 Item_StoreInInterface: Turns a book, backpack, compass or toolbelt into its screen button, else puts the item into a bag the Avatar carries; returns 1 if stored.
char __fastcall Item_StoreInInterface_44CF80(ElemSlot_44CB20 *self) {
    ElemSlot_44CB20 A;
    ElemSlot_44CB20 B;
    char ch;
    Sub_44CB20 *sub = g_ObjMgr_44CB20->GetRoot()->fd8;
    int r = sub->GetElementForItem(ElemSlot_44CB20(*self, 0));
    if (r != -1 && r >= 5) {
        sub->EnableElement(r, 1);
        self->Destroy();
        return 1;
    }
    A.set(g_Mgr_44CB20->Avatar_GetObject());
    if (A.live()) {
        A.AssertValid();
        B.set(g_Recs_44CB20[A.v].id->FirstChild());
        while (B.live()) {
            B.AssertValid();
            if (g_Recs_44CB20[B.v].id->w0a == 0x926) {
                Obj_44CB20 *me = g_Recs_44CB20[self->v].id;
                B.AssertValid();
                if (g_Recs_44CB20[B.v].id->CanTakeItem((int)me, &ch)) {
                    Obj_44CB20 *me = g_Recs_44CB20[self->v].id;
                    B.AssertValid();
                    self->set(g_Recs_44CB20[B.v].id->AddItem((int)me, &ch, 0));
                    if (r != -1 && r < 5)
                        sub->EnableElement(r, 1);
                    sub->SignalItemTaken(*self, 1, 1);
                    return 1;
                }
            }
            B.AssertValid();
            B.set(g_Recs_44CB20[B.v].id->NextSibling());
        }
    }
    return 0;
}

// 4B0500 Item_CreateAlongLine: Like Item_CreateAt, but tries further places every 8 units towards a second point, up to a number of steps.
Slot_4B0500 __fastcall Item_CreateAlongLine(unsigned short type, unsigned short kind, Pt_4B0500 *pos, Pair_4B0500 *ori, Pt_4B0500 *to, int n, unsigned flags) {
    Pt_4B0500 p = *pos;
    if (flags & 2) {
        { V3_4B0500 v(p); if (g_851334_4B0500->TestPlacement(kind, &v, *ori, 1, 0)) goto found; } {
            
            V3_4B0500 dir(*to - p);
            float r = dir.GetLength(); dir.div(r);
            dir.Scale(8.0f);
            int i = 0; V3_4B0500 v(p); while (1) { if (i >= n) return Slot_4B0500(0); v.Add(dir); p.SetFromFloats(&v.x); V3_4B0500 t(p); if (g_851334_4B0500->TestPlacement(kind, &t, *ori, 1, 0)) goto found; i++; }
        }
    }
found:
    Slot_4B0500 s; s.set(g_8515e8_4B0500->CreateObject(type, kind, p, flags)); g_8515e8_4B0500->v4(&p, ori);
    return s;
}
