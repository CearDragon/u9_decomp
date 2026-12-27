// vc5flags: /Og-
#include "world/ObjectStore_4C65B0.h"
#include "world/ObjectStore_4C7540.h"
#include "world/ObjectStore_4C7880.h"
#include "world/ObjectStore_4C7360.h"
#include "world/ObjectStore_4C61D0.h"
#include "world/ObjectStore_4CA890.h"
#include "world/ObjectStore_4C7880_2.h"
#include "world/ObjectStore_4CBD80.h"
#include "world/ObjectStore_4CC240.h"
#include "world/ObjectStore_4CCBF0.h"

/* Pk_O8e: fun_004c65b0, fun_004cee60 (O8e_sonnet) */
/* Pk_O8e: fun_004c65b0, fun_004cee60 */
// 4C65B0 ObjectStore::DeleteObject: Deletes an object, with or without its contents: ends contacts, closes its windows, removes instance, properties and record, and marks it as type 0x1FFF.
void Reg_O8e::DeleteObject_4C65B0(Obj_O8e *o, int deep)
{
    // stack slots follow a hash of these names (rule 197)
    if (!(g_Guard_O8e & 1)) {
        g_Guard_O8e |= 1;
        g_List_O8e.vft = g_Vft_O8e;
        g_List_O8e.head = 0;
        g_List_O8e.tail = 0;
        atexit(DestroyGlobal_DeletingObjects);
    }
    Ev_O8e *evs2 = 0;
    It_O8e it;
    while (it.next()) {
        if (it.cur->obj == o) return;
    }
    g_List_O8e.PushFront_5E0BD0(new Nd_O8e(o));
    if (o->flags() & 0x800) {
        ObjectGump_CloseForObject(o);
        Slot_O8e s;
        s.set((int)o);
        ContainerGump_CloseForObject(*(SlotI_O8e *)&s);
    }
    if (o->flags() & 0x200) RemoveFromContainer(o, 1, 1);
    if (o) {
        if (o->w0a == g_Id_O8e) {
            o->m14 |= 0x40100;
            g_World_O8e->UpdateWaterUnderObject(o);
        }
        if (deep) {
            int off = GetProperty(o, 5);
            SetProperty(o, 5, 0);
            while (off) {
                Obj_O8e *child = at(off);
                off = child->m0;
                DeleteObject_4C65B0(child, 1);
            }
        }
        if (g_Mode_O8e == 1) {
            Hold_O8e *hd = FindSlot(o);
            if (hd && hd->a0) {
                Body_O8e *body = hd->a0;
                Link_O8e *link = body->links;
                while (link) {
                    Link_O8e *next2 = link->next;
                    Slot_O8e a;
                    a.set(link->GetObject_569B50());
                    Slot_O8e sb;
                    sb.set((int)o);
                    if (sb == a) a.set(0);
                    if (link->fl & 2) {
                        if (g_Sv_O8e->m0 == 0) evs2 = new Ev_O8e(evs2, a.id(), (int)o, link->mc, 0);
                        if (!(link->fl & 4) && g_Sv_O8e->m0 == 0) evs2 = new Ev_O8e(evs2, (int)o, a.id(), link->mc, 0);
                    }
                    body->RemoveTouch(link);
                    link = next2;
                }
                if (evs2) {
                    while (evs2) {
                        Ev_O8e *ev = evs2;
                        evs2 = evs2->next;
                        if (ev->a.live() && ev->b.live())
                            fire_O8e((Obj_O8e *)ev->a.get(), ev->b.id(), ev->mc, ev->m10);
                        delete ev;
                    }
                }
            }
        }
        ReleaseInstance(o);
        FreeProperties(o);
        UnlinkObject(o);
        m4 = o->m0;
        o->w0a = 0x1fff;
        ((o->m14 & 1) ? poolA : poolB).FreeRecord(o);
    }
    g_List_O8e.UnlinkAndDelete(g_List_O8e.first());
}

// 4CEE60 ObjectStore::MoveObject: Moves an object to a place and rotation while model and body stay alive; changes page, cell and chunk if needed and reports the touches. 1.05 does not determine the space number again after the move.
Obj_O8e *Reg_O8e::MoveObject(Obj_O8e *ob, V3_O8e *v, float *q)
{
    // stack slots follow a hash of these names (rule 197)
    if (g_Tab_O8e[ob->gid()].w8 & 0x10) {
        for (int b = 0; b < 2; b++) {
            int c = (b != 0) + 8;
            int d = GetProperty(ob, c);
            if (d) {
                Row_O8e *e;
                int f;              // row index
                Space_O8e *g;
                Prop_O8e *h;
                int i;              // space index
                int j;              // property index
                i = d >> 16;
                f = (d >> 8) & 0xff;
                j = (d & 0xff) - 1;
                g = g_Spaces_O8e->a8[i];
                e = g->a24;
                while (f > 0) {
                    e = e->next;
                    f--;
                }
                h = e->a20;
                while (j > 0) {
                    h = h->next;
                    j--;
                }
                h->f40 &= ~1u;
                SetProperty(ob, c, 0);
            }
        }
    }
    if (ob->m14 & 0x100000) g_World_O8e->RemoveObjectLinks(ob);
    Ev_O8e *evsn = 0;
    P3_O8e to(*v);
    int w = mc->f30 * 128;
    int ylimi = mc->f2c * 128;
    if (g_Mode_O8e == 1 && (mc->fb8 & 2)) {
        while (to.x < 0) to.x += w;
        while (to.y < 0) to.y += ylimi;
        while (to.x >= w) to.x -= w;
        while (to.y >= ylimi) to.y -= ylimi;
    } else {
        if (to.x < 0) to.x = 0;
        if (to.y < 0) to.y = 0;
        if (to.x >= w) to.x = w - 1;
        if (to.y >= ylimi) to.y = ylimi - 1;
    }
    int cx = to.x >> 10;
    int cy0 = to.y >> 10;
    P3_O8e waso;
    ob->GetPosition(&waso);
    int cxo = waso.x >> 10;
    int cyo1 = waso.y >> 10;
    int mv1 = 0;                    // had a body holder
    int diff0 = 0;                  // changes to another cell
    Hold_O8e sav;
    if (cxo != cx || cyo1 != cy0) {
        diff0 = 1;
        int *head = ((ob->m14 & 1) ? poolA : poolB).GetCellHead(ob->GetX() >> 10, ob->GetY() >> 10);
        int bs = (int)((ob->m14 & 1) ? poolA : poolB).base;
        if (ob == (Obj_O8e *)(*head ? *head + bs : 0)) {
            *head = ob->m0;
        } else {
            Obj_O8e *k = (Obj_O8e *)(*head ? *head + bs : 0);
            while (k) {
                Obj_O8e *next = (Obj_O8e *)(k->m0 ? k->m0 + bs : 0);
                if (ob == next) {
                    k->m0 = ob->m0;
                    break;
                }
                k = next;
            }
        }
        Hold_O8e *hd = FindSlot(ob);
        if (hd) {
            mv1 = 1;
            sav = *hd;
        }
    }
    int *pg = (int *)((unsigned)ob & 0xfffff000);
    P3_O8e rel2 = to;
    rel2.x -= pg[3];
    rel2.y -= pg[4];
    if (rel2.x < 0 || rel2.x >= 0x1000 || rel2.y < 0 || rel2.y >= 0x1000) {
        mv1 = 0;
        ob = RelocateObject(ob, to.x, to.y);
        rel2.x = to.x & 0xfff;
        rel2.y = to.y & 0xfff;
    } else if (mv1) {
        FreeSlot(ob);
    }
    if (diff0) {
        int *slot = ((ob->m14 & 1) ? poolA : poolB).GetCellHead(cx, cy0);
        ob->m0 = *slot;
        *slot = (char *)ob - ((ob->m14 & 1) ? poolA : poolB).base;
    }
    S3_O8e sh2;
    sh2.x = (short)rel2.x;
    sh2.y = (short)rel2.y;
    sh2.z = (short)rel2.z;
    ob->p4 = sh2;
    if (mv1) {
        if (g_World_O8e->GetCellWithSlots(ob)) {
            AllocSlot(ob);
            Hold_O8e *hd = GetSlot(ob);
            *hd = sav;
        } else {
            DestroyInstance(ob, 0);
        }
    }
    if (q) ob->SetRotation(q);
    if (m8) {
        if (GetProperty(ob, 0x4c)) {
            P3_O8e p;
            ob->GetPosition(&p);
            int x = p.x >> 10;
            int y = p.y >> 10;
            LinkObjectToCells(ob, x, y, g_World_O8e->tab, g_World_O8e->w, g_World_O8e->h);
        }
        Cell_O8e *info = &g_World_O8e->tab[cy0 * g_World_O8e->w + cx];
        if ((unsigned char)((info->f1c >> 1) & 1)) {
            if (!(ob->m14 & 0x10)) InstantiateObject(ob);
            if ((unsigned char)(info->f1c & 1) && !(ob->m14 & 0x20)) ShowObject(ob);
            Hold_O8e *hd = FindSlot(ob);
            Ent_O8e *ent = hd->GetAppearance(ob);
            ent->SetPosition(v);
            if (q) ent->SetRotation(q);
        } else {
            if (ob->m14 & 0x10) DestroyInstance(ob, 0);
        }
        Hold_O8e *hd = FindSlot(ob);
        if (hd && !hd->a0 && ob->NeedsCollisionBody()) hd->GetOrCreateBody(0);
        if (hd && hd->a0) {
            Body_O8e *body = hd->a0;
            Link_O8e *link = body->links;
            while (link) {
                Link_O8e *next2 = link->next;
                Slot_O8e a;
                a.set(link->GetObject_569B50());
                Slot_O8e sb;
                sb.set((int)ob);
                if (sb == a) a.set(0);
                if ((link->fl & 1) && !(link->fl & 0x22)) {
                    link->fl |= 2;
                    if (g_Sv_O8e->m0 == 0) evsn = new Ev_O8e(evsn, a.id(), (int)ob, link->mc, 1);
                    if (!(link->fl & 4) && g_Sv_O8e->m0 == 0) evsn = new Ev_O8e(evsn, (int)ob, a.id(), link->mc, 1);
                } else if (!(link->fl & 0x21)) {
                    if (link->fl & 2) {
                        if (g_Sv_O8e->m0 == 0) evsn = new Ev_O8e(evsn, a.id(), (int)ob, link->mc, 0);
                        if (!(link->fl & 4) && g_Sv_O8e->m0 == 0) evsn = new Ev_O8e(evsn, (int)ob, a.id(), link->mc, 0);
                    }
                    body->RemoveTouch(link);
                } else if (link->fl & 0x20) {
                    evsn = new Ev_O8e(evsn, a.id(), (int)ob, link->mc, 2);
                    evsn = new Ev_O8e(evsn, (int)ob, a.id(), link->mc, 2);
                    body->RemoveTouch(link);
                }
                link = next2;
            }
            if (evsn) {
                Slot_O8e self;
                self.set((int)ob);
                while (evsn) {
                    Ev_O8e *ev = evsn;
                    evsn = evsn->next;
                    if (ev->a.live() && ev->b.live())
                        fire_O8e((Obj_O8e *)ev->a.get(), ev->b.id(), ev->mc, ev->m10);
                    delete ev;
                }
                if (!self.live()) return 0;
            }
            if (!hd->a4 || hd->a4->a14 != ob) hd->CreateAppearance();
            hd->a0->UpdateFromModel();
            g_Eng_O8e->InitGroundHeight(hd->a0);
        }
    }
    if (g_Mode_O8e && ob && ob->gid() <= 0x200) {
        Npc_O8e *npc = &g_Npc_O8e[ob->gid()];
        npc->p5c = ob->GetPosition();
        npc->f58 = m58;
    }
    if (ob->m14 & 0x800) ObjectGump_ShowForObject(ob, 1);
    if (ob->w0a == g_Id_O8e) g_World_O8e->UpdateWaterUnderObject(ob);
    if (onMap_O8e(ob)) g_Snd_O8e.Light_MarkModelDirty(ob->GetAppearance(), 2);
#if U9_VER >= 107
    Hold_O8e *holdn = FindSlot(ob);
    if (holdn) {
        Ent_O8e *ent = holdn->GetAppearance(ob);
        if (ent) g_Spaces_O8e->AssignSpace(ent, ob);
    }
#endif
    return ob;
}

/* Pk_O10f: fun_004c7360, fun_004c7540 (O10f_sonnet) */
// one-letter names: under /Og- the name decides the stack slot (rule 197)
// 4C7360: copies the chain of property blocks of `from` into the pages of `o`
// 4C7360 ObjectStore::RelocateProperties: Copies the property chain to the new record of an object.
void Reg_O10f::RelocateProperties(Obj_O10f *o, Obj_O10f *from)
{
    Blk_O10f *p;        // new block
    int a, b;           // page
    int c;              // link is a plain offset
    int *d;             // link to fill
    Blk_O10f *e;        // source block
    Blk_O10f *f;        // next source block
    int g, h, i;
    if (!(from->m14 & 1) && from->m1c) {
        e = from->m1c ? (Blk_O10f *)(from->m1c + (int)poolB.base) : 0;
        d = &o->m1c;
        c = 1;
        a = o->GetX() >> 12;
        b = o->GetY() >> 12;
        while (e) {
            f = 0;
            p = poolB.AllocPropertyBlock(a, b);
            if (!p) return;
            memcpy(p, e, 0x10);
            if (c) {
                *d = (int)p - (int)poolB.base;
            } else {
                h = *d & 0xff;
                g = (int)p - (int)poolB.base;
                *d = h | (g << 8);
            }
            if (e->n > 3) {
                c = 0;
                d = (int *)p;
                f = ((unsigned)*d >> 8) ? (Blk_O10f *)(((unsigned)*d >> 8) + (int)poolB.base) : 0;
            } else {
                c = 1;
                for (i = 0; i < e->n; i++) {
                    if (e->kind[i] == 0xff) {
                        d = &p->off[i];
                        f = *d ? (Blk_O10f *)(*d + (int)poolB.base) : 0;
                        break;
                    }
                }
            }
            poolB.FreePropertyBlock(e);
            e = f;
        }
    }
}

// 4C7540: moves an object to the page of (x, y); returns the new object
// 4C7540 ObjectStore::RelocateObject: Moves the record of an object to another page and corrects handle, slot, contents and NPC table.
Obj_O10f *Reg_O10f::RelocateObject(Obj_O10f *o, int x, int y)
{
    Ref_O10f *p;
    Obj_O10f *a;        // new object
    Hdr_O10f *b;
    Hold_O10f c;        // saved 3-D data
    int d;
    Hdr_O10f *e;
    Hold_O10f *f;
    Hold_O10f *g;
    Hold_O10f *h;
    Obj_O10f *i;        // outermost container
    Pool_O10f *j;
    Pool_O10f *k;
    f = FindSlot(o);
    if (f) {
        c = *f;
        FreeSlot(o);
    }
    j = (o->m14 & 1) ? &poolA : &poolB;
    a = j->AllocRecord(x >> 12, y >> 12);
    b = (Hdr_O10f *)o;
    e = (Hdr_O10f *)a;
    *e = *b;
    if (!(o->m14 & 1)) {
        a->w18 = o->w18;
        a->w1a = o->w1a;
        a->m1c = o->m1c;
    }
    a->x4 = x & 0xfff;
    a->y6 = y & 0xfff;
    d = GetProperty(o, 4);
    if (d) HandleTable_SetObject(d, a, this);
    else if (g_Hook_O10f) g_Hook_O10f->vf30(o, a);
    RelocateProperties(a, o);
    p = g_Refs_O10f->Find_523440_2(o, 0xf, -1, 0xffff);
    if (p) p->obj = a;
    if (f) {
        if (g_World_O10f->GetCellWithSlots(a)) {
            AllocSlot(a);
            g = GetSlot(a);
            *g = c;
        } else {
            DestroyInstance(a, 0);
            o->m14 = a->m14;
        }
    }
    if (o->m14 & 0x10) {
        UpdateSlotOffset(a);
        h = GetSlot(a);
        if (h->a0) h->a0->SetObject(a);
        if (h->a4) h->a4->a14 = a;
    }
    if (o->flags() & 0x200) {
        i = o->GetOutermostOwner();
        if (i->w0a < 0x200 && g_Npc_O10f[i->w0a].f48 & 0x800) g_Npc_O10f[i->w0a].ReplaceEquippedObject(o, a);
    }
    RelocateContents(a, x, y);
    o->w0a = 0x1fff;
    k = (o->m14 & 1) ? &poolA : &poolB;
    k->FreeRecord(o);
    if (g_Track_O10f && a->w0a <= 0x200) g_NpcObj_O10f->tab[a->gid()] = a;
    return a;
}

/* Pk_O6f: fun_004c7880, fun_004cd680, fun_004cde80 (O6f_sonnet) */
/* Pk_O6f: vf004 4C7880, vf00C 4CDE80, vf008 4CD680 */
// 4C7880 ObjectStore::PlaceObject: Puts an object from limbo at a place and rotation: picks page and cell, shows it if the chunk is loaded, reports the touches to the scripts.
Obj_CD *ObjectStore::PlaceObject(P3_CD *v, float *q)
{
    // stack slots follow a hash of these names (rule 197)
    Ev_7880 *evs2 = 0;
    P3_CD pt = *v;
    int maxX = mc->f30 * 128;
    int h = mc->f2c * 128;
    char *pool1;
    Obj_CD *ob;
    if (g_Mode_7880 == 1 && (mc->fb8 & 2)) {
        while (pt.x < 0) pt.x += maxX;
        while (pt.y < 0) pt.y += h;
        while (pt.x >= maxX) pt.x -= maxX;
        while (pt.y >= h) pt.y -= h;
    } else {
        if (pt.x < 0) pt.x = 0;
        if (pt.y < 0) pt.y = 0;
        if (pt.x >= maxX) pt.x = maxX - 1;
        if (pt.y >= h) pt.y = h - 1;
    }
    if (m4 >= 0) {
        pool1 = poolB.base;
    } else {
        m4 = -m4;
        pool1 = poolA.base;
    }
    ob = m4 ? (Obj_CD *)(m4 + (int)pool1) : 0;
    if (ob) {
        m4 = ob->m0;
        ob->m14 = ob->m14 & ~4u;
        int cx = pt.x >> 10;
        int cy = pt.y >> 10;
        P3_CD o1;
        ob->GetPosition(&o1);
        int cxo = o1.x >> 10;
        int cyo1 = o1.y >> 10;
        int moved = 0;
        Hold_CD sav;
        if (cxo != cx || cyo1 != cy) {
            Hold_CD *hd = FindSlot(ob);
            if (hd) {
                moved = 1;
                sav = *hd;
            }
        }
        int *pg = (int *)((unsigned)ob & 0xfffff000);
        P3_CD rp2 = pt;
        rp2.x -= pg[3];
        rp2.y -= pg[4];
        if (rp2.x < 0 || rp2.x >= 0x1000 || rp2.y < 0 || rp2.y >= 0x1000) {
            moved = 0;
            ob = RelocateObject(ob, pt.x, pt.y);
            rp2.x = pt.x & 0xfff;
            rp2.y = pt.y & 0xfff;
        } else if (moved) {
            FreeSlot(ob);
        }
        S3_CD loc16;
        loc16.x = (short)rp2.x;
        loc16.y = (short)rp2.y;
        loc16.z = (short)rp2.z;
        ob->p4 = loc16;
        if (moved) {
            if (g_World_7880->GetCellWithSlots(ob)) {
                AllocSlot(ob);
                Hold_CD *hd = GetSlot(ob);
                *hd = sav;
            } else {
                DestroyInstance(ob, 0);
            }
        }
        int *slot = ((ob->m14 & 1) ? poolA : poolB).GetCellHead(cx, cy);
        ob->m0 = *slot;
        *slot = (char *)ob - ((ob->m14 & 1) ? poolA : poolB).base;
        if (q) ob->SetRotation(q);
        if (m8) {
            if (GetProperty(ob, 0x4c)) {
                P3_CD p;
                ob->GetPosition(&p);
                int x = p.x >> 10;
                int y = p.y >> 10;
                LinkObjectToCells(ob, x, y, g_World_7880->tab, g_World_7880->w, g_World_7880->h);
            }
            Cell_CD *info = &g_World_7880->tab[cy * g_World_7880->w + cx];
            if ((unsigned char)((info->f1c >> 1) & 1)) {
                if (!(ob->m14 & 0x10)) InstantiateObject(ob);
                if ((unsigned char)(info->f1c & 1)) ShowObject(ob);
            } else {
                if ((ob->m14 & 0x10) && ob->w0a) DestroyInstance(ob, 0);
            }
            Hold_CD *hd = FindSlot(ob);
            if (hd && !hd->a0 && ob->NeedsCollisionBody()) hd->GetOrCreateBody(1);
            if (hd && hd->a0) {
                Body_CD *body = hd->a0;
                Link_7880 *link = body->links;
                while (link) {
                    Link_7880 *next2 = link->next;
                    Slot_7880 a;
                    a.set(link->GetObject_569B50());
                    Slot_7880 sb;
                    sb.set((int)ob);
                    if (sb == a) a.set(0);
                    if ((link->fl & 1) && !(link->fl & 0x22)) {
                        link->fl |= 2;
                        if (g_Sv_7880->m0 == 0) evs2 = new Ev_7880(evs2, a.id(), (int)ob, link->mc, 1);
                        if (!(link->fl & 4) && g_Sv_7880->m0 == 0) evs2 = new Ev_7880(evs2, (int)ob, a.id(), link->mc, 1);
                    } else if (!(link->fl & 0x21)) {
                        if (link->fl & 2) {
                            if (g_Sv_7880->m0 == 0) evs2 = new Ev_7880(evs2, a.id(), (int)ob, link->mc, 0);
                            if (!(link->fl & 4) && g_Sv_7880->m0 == 0) evs2 = new Ev_7880(evs2, (int)ob, a.id(), link->mc, 0);
                        }
                        body->RemoveTouch(link);
                    } else if (link->fl & 0x20) {
                        evs2 = new Ev_7880(evs2, a.id(), (int)ob, link->mc, 2);
                        evs2 = new Ev_7880(evs2, (int)ob, a.id(), link->mc, 2);
                        body->RemoveTouch(link);
                    }
                    link = next2;
                }
                if (evs2) {
                    Slot_7880 self;
                    self.set((int)ob);
                    while (evs2) {
                        Ev_7880 *ev = evs2;
                        evs2 = evs2->next;
                        if (ev->a.live() && ev->b.live())
                            fire_7880((Obj_CD *)ev->a.get(), ev->b.id(), ev->mc, ev->m10);
                        delete ev;
                    }
                    if (!self.live()) return 0;
                }
            }
        }
        if (g_Mode_7880 && ob && ob->gid() <= 0x200) {
            Npc_CD *npc = &g_npc_CD[ob->gid()];
            npc->p5c = ob->GetPosition();
            npc->f58 = m58;
        }
        if (m8) UpdateCollisionBody(ob);
        if (ob->m14 & 0x800) ObjectGump_ShowForObject(ob, 1);
        if (ob->w0a == g_Id_7880) g_World_7880->UpdateWaterUnderObject(ob);
        if (onMap_7880(ob)) {
            Hold_CD *hd = FindSlot(ob);
            if (hd) g_Snd_7880.Light_MarkModelDirty(ob->GetAppearance(), 2);
        }
    }
    return ob;
}

// 4CDE80 ObjectStore::MoveFromNpcInventory: Moves an object from the NPC inventories to this map.
void ObjectStore::MoveFromNpcInventory(Obj_CD *o)
{
    // stack slots follow a hash of these names (rule 197)
    Obj_CD *p;
    unsigned nid;
    ObjectStore *st;
    unsigned x;
    Obj_CD *ps;
    st = g_Hub_CD->fd0;
    p = o->GetOutermostOwner();
    nid = p->gid();
    st->UnlinkFromOwner(o);
    if (g_enttbl_CD->a[nid]) {
        ps = g_npc_CD[nid].p0 ? (Obj_CD *)(g_npc_CD[nid].p0 + st->m34) : 0;
        x = st->GetProperty(ps, 5);
        SetProperty(g_enttbl_CD->a[nid], 5, x);
    }
    CopyOutOfNpcInventory(o, &g_npc_CD[nid].p5c);
}

// 4CD680 ObjectStore::MoveToNpcInventory: Moves an object with its contents from the map to the store of the NPC inventories.
Obj_CD *ObjectStore::MoveToNpcInventory(Obj_CD *a, Obj_CD *b, Hub_CD *c)
{
    // stack slots follow a hash of these names (rule 197)
    Obj_CD *p;
    Obj_CD *q;
    unsigned nid;
    unsigned d;
    Obj_CD *e;
    Obj_CD *po;
    ObjectStore *st;
    unsigned x;
    Hub_CD *hd;
    Obj_CD *child;
    Obj_CD *next;
    if (b == 0) return 0;
    st = g_Hub_CD->fd0;
    if (a->gid() < 0x200)
        p = g_npc_CD[a->gid()].p0 ? (Obj_CD *)(g_npc_CD[a->gid()].p0 + st->m34) : 0;
    else
        p = a->GetOutermostOwner();
    nid = p->gid();
    po = g_npc_CD[nid].p0 ? (Obj_CD *)(g_npc_CD[nid].p0 + st->m34) : 0;
    if (c == 0) c = g_Reg_CD->fc;
    e = st->CopyFromStore(b, &po->GetPosition(), c);
    q = a;
    if (a->gid() < 0x200) a = p;
    x = st->GetProperty(a, 5);
    d = (int)e - st->m34;
    st->SetProperty(a, 5, d);
    if (a->gid() < 0x200) {
        e->SetOwner(po, 1);
        hd = g_aad8_CD[GetNpcRecord_4BF6A0_2(a)->f58];
        if (hd)
            hd->fd0->SetProperty(q, 5, d);
    } else {
        e->SetOwner(a, 1);
    }
    e->m0 = x;
    e->m14 = e->m14 | 0x200;
    if (c->fd0->GetProperty(b, 5)) {
        child = b->FirstChild();
        while (child) {
            next = child->NextSibling();
            MoveToNpcInventory(e, child, 0);
            child = next;
        }
    }
    b->m14 = b->m14 & ~0x200u;
    c->fd0->DeleteObject_4C65B0(b, 0);
    return e;
}

// 4C8D00 ObjectStore::RotateIfFree: Turns an object at its place if no collision is in the way; returns 1 if it did. No direct callers.
int Cls_4C7360::RotateIfFree(Obj_4C7360 *a, Obj_4C7360 *b) {
    Raw_4C7360 t;
    if (a->TestRotation(b)) {
        UnlinkObject(a);
        vf004(a->GetPosition(&t), b);
        return 1;
    }
    return 0;
}

// 4C8D50 not named: Always returns the greatest integer; no caller tells what was meant.
int Cls_4C7360::f4c8d50(int, int) { return 0x7fffffff; }

// 4C8D70 ObjectStore::EnsureAppearance: Makes the drawn model of an object if it has none yet.
void Cls_4C7360::EnsureAppearance(Obj_4C7360 *o) {
    Hold_4C7360 *h = GetSlot(o);
    if (h->e4 == 0 || h->e4->e14 != o) h->CreateAppearance();
}

// 4C8DB0 ObjectStore::UpdateModelTransform: Copies position and rotation of an object to its drawn model.
void Cls_4C7360::UpdateModelTransform(Obj_4C7360 *o, Hold_4C7360 *h) {
    if (f08 && h->e4) {
        Ent_4C7360 *ent = h->GetAppearance(o);
        if (g_aim_4C7360 == 1 && (p0c->fb8 & 2)) {
            Rec_4C7360 *r = g_Sys_4C7360->GetChunkOfObject(o);
            int y;
            {
            int x;
            if (r) {
                x = (r->f14 >> 2) << 12;
                y = (r->f18 >> 2) << 12;
            } else {
                int *t = (int *)((unsigned)o & 0xfffff000);
                x = t[3];
                y = t[4];
            }
            ent->SetPosition(&VecI_4C7360(x + o->s04, y + o->s06, o->s08));
            }
        } else {
            ent->SetPosition(&VecF_4C7360((float)o->GetX(), (float)o->GetY(), (float)o->gz()));
        }
        ent->SetRotation(o->GetRotation(&QT_4C7360()));
    }
}

// 4C8F00 ObjectStore::UpdateCollisionBody: Puts the collision body at the place of the object, or makes one.
void Cls_4C7360::UpdateCollisionBody(Obj_4C7360 *o) {
    Hold_4C7360 *h = FindSlot(o);
    if (!h || !o->NeedsCollisionBody()) return;
    if (h->e4 == 0 || h->e4->e14 != o) h->CreateAppearance();
    if (h->e0 == 0 && h->e4 && o->NeedsCollisionBody()) {
        h->e0 = g_M_4C7360->AddBody(h->e4);
        h->e0->AttachObject(o);
    }
    Q_4C7360 t;
    o->GetRotation(&t);
    if (h->e0) {
        if (h->e4) {
            h->e4->SetPosition(&VecI_4C7360(o->GetX(), o->GetY(), o->gz()));
            h->e4->SetRotation(&t);
        }
        h->e0->UpdateFromModel();
        g_M_4C7360->InitGroundHeight(h->e0);
    }
}

// 4C9020 ObjectStore::FreeProperties: Frees the whole property chain of an object.
void Cls_4C7360::FreeProperties(Obj_4C7360 *o) {
    if (!(o->flags14 & 1) && o->u1c) {
        unsigned char *p = o->u1c ? (unsigned char *)(o->u1c + poolB.base) : 0;
        while (p) {
            unsigned char *next = 0;
            if (p[0] > 3) {
                next = (*(unsigned *)p >> 8) ? (unsigned char *)((*(unsigned *)p >> 8) + poolB.base) : 0;
            } else {
                for (int i = 0; i < p[0]; i++) {
                    if (p[1 + i] == 0xff) {
                        next = ((unsigned *)p)[1 + i] ? (unsigned char *)(((unsigned *)p)[1 + i] + poolB.base) : 0;
                        break;
                    }
                }
            }
            poolB.FreePropertyBlock(p);
            p = next;
        }
        o->u1c = 0;
    }
}

// 4C9150 ObjectStore::GetPropertyDefault: Returns the default value of a property number: amount 1, timer 20, scales 100, property 0x52 1000, else 0.
int Cls_4C7360::GetPropertyDefault(unsigned char c) {
    switch (c) {
    case 0x11: return 1;
    case 7: return 0x14;
    case 0x42: case 0x49: case 0x4a: case 0x4b: return 100;
    case 0x46: case 0x47: return -1;
    case 0x52: return 1000;
    }
    return 0;
}

// 4C9370 ObjectStore::RemovePropertyBlock: Takes an empty block out of a property chain and frees it.
void Cls_4C7360::RemovePropertyBlock(unsigned char *a, unsigned char *b, Obj_4C7360 *o) {
    unsigned off = 0;
    if (a[0] > 3) {
        off = *(unsigned *)a >> 8;
    } else {
        for (int i = 0; i < a[0]; i++) {
            if (a[1 + i] == 0xff) {
                off = ((unsigned *)a)[1 + i];
                break;
            }
        }
    }
    if (b == 0) {
        o->u1c = off;
    } else if (b[0] > 3) {
        unsigned t = b[0];
        *(unsigned *)b = t | (off << 8);
    } else {
        for (int j = 0; j < b[0]; j++) {
            if (b[1 + j] == 0xff) {
                ((unsigned *)b)[1 + j] = off;
                break;
            }
        }
    }
    poolB.FreePropertyBlock(a);
}

// 4C9910 ObjectStore::DetachObject: Unused. Releases the instance of an object and takes it out of cell and limbo, but keeps the record.
void Cls_4C7360::DetachObject(Obj_4C7360 *o) {
    ReleaseInstance(o);
    UnlinkObject(o);
    TakeFromLimbo(o);
}

// 4C9950 ObjectStore::CopyLinkAndProperties: Copies link number and property chain from one object to another. No direct callers.
void Cls_4C7360::CopyLinkAndProperties(Obj_4C7360 *a, Obj_4C7360 *b) {
    if (!(a->flags14 & 1)) {
        b->w1a = a->w1a;
        b->u1c = a->u1c;
    }
}

// 4C9990 ObjectStore::FreeRecord: Gives the record of an object back to its pool. No direct callers.
void Cls_4C7360::FreeRecord(Obj_4C7360 *o) {
    Pool_4C7360 *p = pool(o);
    p->FreeRecord(o);
}

// 4C99E0 ObjectStore::LinkIntoCell: Enters an object in the list of its chunk. No direct callers.
void Cls_4C7360::LinkIntoCell(Obj_4C7360 *o) {
    int x = o->GetX() >> 10;
    int z = o->GetY() >> 10;
    Pool_4C7360 *m = pool(o);
    unsigned *q = m->GetCellHead(x, z);
    *(unsigned *)o = *q;
    Pool_4C7360 *n = pool(o);
    *q = (unsigned)o - n->base;
    Cell_4C7360 *i = &g_Sys_4C7360->tab[z * g_Sys_4C7360->w + x];
    if (i->b1()) {
        if (!(o->flags14 & 0x10)) InstantiateObject(o);
        if (i->b0()) ShowObject(o);
    } else {
        if (o->flags14 & 0x10) DestroyInstance(o, 0);
    }
}

/* Pk_O5a: fun_004c9f60 (O5a_sonnet) */
inline unsigned short wid_4C9F60(Node_4C61D0 *o) { return o->w0a; }
// 4C9F60 ObjectStore::InstantiateChunk: Makes the instances of all objects of a chunk; copies renewable items (property 0x54) that are missing.
void Cls_4C61D0::InstantiateChunk(int a, int b) {
    Node_4C61D0 *p[0x7ff];
    int *q;
    Node_4C61D0 **r;
    int s;
    Node_4C61D0 *t;
    int u, v, w;
    Node_4C61D0 *x;
    int *y;
    Q_4C61D0 *z;
    Node_4C61D0 *k;
    int *l;
    Node_4C61D0 *m;
    int n;
    Vec_4C61D0 *ee;
    Vec_4C61D0 *dy;
    unsigned short di;
    Vec_4C61D0 cm;
    Q16_4C61D0 bq;
    Vec_4C61D0 ba;
    Vec_4C61D0 au;
    Vec_4C61D0 ae;
    Node_4C61D0 *o;
    r = p;
    g_Cur_4C61D0 = 0;
    q = sa.GetCellHead(a, b);
    if (q) {
        u = -1;
        w = 100;
        s = -w;
        t = pa(q);
        while (t) {
            if (g_Flag_4C61D0 == 1 && (g_R16_4C61D0[di = t->w0a].w8 & 0x40)) {
                s += w;
                v = s / 100;
                if (v > u) {
                    u = v;
                    if (CreateInstance(t)) { *r = t; r++; }
                }
            } else {
                if (CreateInstance(t)) { *r = t; r++; }
            }
            t = pa(&t->next);
        }
    }
    q = sb.GetCellHead(a, b);
    if (q) {
        x = pb(q);
        while (x) {
            y = (int *)GetProperty(x, 0x54);
            if (y) {
                x->AddFlags(0x40000);
            }
            if (CreateInstance(x)) { *r = x; r++; }
            x = pb(&x->next);
        }
    }
    if (g_Flag_4C61D0 == 1) {
        z = g_Sys_4C61D0->tab[b * g_Sys_4C61D0->w4c + a].head;
        while (z) {
            if (z->f14 & 1) {
                k = z->f0c;
                l = FindSlot(k);
                if (l == 0 && CreateInstance(k)) { *r = k; r++; }
            }
            z = z->next;
        }
    }
    *r = 0;
    r = p;
    while (*r) {
        FinishInstance(*r++);
    }
    g_Cur_4C61D0 = 1;
    q = sb.GetCellHead(a, b);
    if (q && g_Flag_4C61D0 == 1 && *g_Saver_4C61D0 == 0) {
        m = pb(q);
        while (m) {
            n = (int)GetProperty(m, 0x54);
            if (n) {
                o = pb(q);
                while (o) {
                    if (o != m && o->w0a == m->w0a) {
                        ee = m->GetPosition(&au);
                        dy = o->GetPosition(&ae);
                        if (SameW_4C61D0(dy, ee)) { n = 0; break; }
                    }
                    o = pb(&o->next);
                }
            }
            if (n) {
                CreateObject(wid_4C9F60(m), m->GetAppearanceNumber(), *m->GetPosition(&ba), 2);
                vf004(m->GetPosition(&cm), m->GetRotation(&bq));
            }
            m = pb(&m->next);
        }
    }
    if (g_Snd_4C61D0) g_Snd_4C61D0->Update_5351B0();
}

/* Area_4CA890: fun_004ca890, fun_004cab60, fun_004cb2d0, fun_004cb5f0, fun_004cb740, fun_004cb990 (A19i_sonnet) */
// 4CA890 ObjectStore::AddCellLinks: Enters an object in a rectangle of cells with small link nodes.
void Reg_4CA890::AddCellLinks(Nd_4CA890 *o, int x0, int x1, int y0, int y1, int w, int h, int cx, int cy, Cell_4CA890 *tab)
{
    int p, q, b, c;
    Lk_4CA890 *d;
    int e, f;
    Lk_4CA890 *g;
    if ((o->f14 & 0x100000) != 0) return;
    {
        b = x0 >> 10;
        c = y0 >> 10;
        e = x1 >> 10;
        f = y1 >> 10;
        g = 0;
        for (q = c; q <= f; q++) {
            int s = q;
            if (a0c->fb8 & 2) {
                while (s < 0) s += h;
                while (s >= h) s -= h;
            }
            if (s >= 0 && s < h) {
                for (p = b; p <= e; p++) {
                    int t = p;
                    if (a0c->fb8 & 2) {
                        while (t < 0) t += w;
                        while (t >= w) t -= w;
                    }
                    if (t >= 0 && t < w && (t != cx || s != cy)) {
                        Lk_4CA890 *u = (Lk_4CA890 *)op_new_4CA890(0x28);
                        u->a0 = tab[s * w + t].head;
                        if (u->a0) u->a0->a4 = u;
                        u->a4 = 0;
                        u->a8 = g;
                        u->ac = o;
                        u->a10 = &tab[s * w + t];
                        u->a14 = 1;
                        u->a18 = x0;
                        u->a20 = y0;
                        u->a1c = x1;
                        u->a24 = y1;
                        tab[s * w + t].head = u;
                        g = u;
                    }
                }
            }
        }
        d = (Lk_4CA890 *)op_new_4CA890(0x28);
        d->a0 = tab[cy * w + cx].head;
        if (d->a0) d->a0->a4 = d;
        d->a4 = 0;
        d->a8 = g;
        d->ac = o;
        d->a10 = &tab[cy * w + cx];
        d->a14 = 0;
        d->a18 = x0;
        d->a20 = y0;
        d->a1c = x1;
        d->a24 = y1;
        tab[cy * w + cx].head = d;
        g = d;
        o->AddFlags(0x100000);
    }
}
// 4CAB60 ObjectStore::LinkChunkObjects: Finds for all large objects of a chunk which other cells they reach and enters them there.
void Reg_4CA890::LinkChunkObjects(int cx, int cy, Cell_4CA890 *tab, int w, int hh)
{
    int p = 0;
    Nd_4CA890 *q = s10.GetCellHead(cx, cy);
    if (q) {
        Nd_4CA890 *nd = at10(q);
        while (nd) {
            nd->f14 = nd->f14 & 0xffefffcf;
            nd->f14 = nd->f14 | 0xffc00000;
            Hm_4CA890 c;
            int a = nd->GetAppearanceNumber();
            if (g_vb_4CA890[a] < 0.0f) {
                g_fac_4CA890->Appearance_ReadHeader(a);
                g_va_4CA890[a].Assign(&g_pcur_4CA890->v14);
                g_vb_4CA890[a] = g_pcur_4CA890->f20;
            }
            Q_4CA890 f;
            nd->GetRotation(&f);
            f.ToMatrixTransposed_Copy2(&c);
            c.m[0][3] = (float)nd->GetPosition().x;
            c.m[1][3] = (float)nd->GetPosition().y;
            c.m[2][3] = (float)nd->GetPosition().z;
            V3p_4CA890 g;
            c.TransformPointTo(&g_va_4CA890[a], &g);
            V3_4CA890 m(g);
            V3_4CA890 e(g);
            int b = ftoi_4CA890(g.x - g_vb_4CA890[a]);
            int d = ftoi_4CA890(g.y - g_vb_4CA890[a]);
            int j = ftoi_4CA890(g.x + g_vb_4CA890[a]);
            int k = ftoi_4CA890(g.y + g_vb_4CA890[a]);
            int h = b >> 10;
            int i = d >> 10;
            int l = j >> 10;
            int n = k >> 10;
            if (h != cx || l != cx || i != cy || n != cy)
                AddCellLinks(nd, b, j, d, k, w, hh, cx, cy, tab);
            nd = at10(nd);
        }
    }
    q = s34.GetCellHead(cx, cy);
    if (q) {
        Nd_4CA890 *n2 = at34(q);
        while (n2) {
            n2->f14 = n2->f14 & 0xffffffcf;
            n2->f14 = n2->f14 | 0xffc00000;
            int t = 0;
            Rec16_4CA890 s = g_recs_4CA890[n2->gid()];
            if (s.b0a == 0xff && GetProperty(n2, 0x4c))
                t = 1;
            if (t || n2->id == 0x457 || n2->id == 0x15e8) {
                n2->f14 = n2->f14 & 0xffefffff;
                if (n2->id == 0x457 || n2->id == 0x15e8) {
                    unsigned b = GetProperty(n2, 0x40);
                    unsigned a = (b >> 2) & 0x3f;
                    int l = (b >> 8) & 0xff;
                    int e = (b >> 16) & 0xff;
                    l = l * a;
                    e = e * a;
                    if (l < 2) l = 2;
                    if (e < 2) e = 2;
                    l = l >> 1;
                    e = e >> 1;
                    int c = n2->GetX() - l;
                    int d = n2->GetY() - e;
                    int h = n2->GetX() + l;
                    int i = n2->GetY() + e;
                    int f = c >> 10;
                    int g = d >> 10;
                    int j = h >> 10;
                    int k = i >> 10;
                    if (f != cx || j != cx || g != cy || k != cy)
                        AddCellLinks(n2, c, h, d, i, w, hh, cx, cy, tab);
                } else
                    LinkObjectToCells(n2, cx, cy, tab, w, hh);
            } else {
                n2->f14 = n2->f14 & 0xffefffff;
            }
            n2 = at34(n2);
        }
    }
}
// 4CB2D0 ObjectStore::LinkObjectToCells: Finds the cells that one object reaches and enters it there.
void Reg_4CA890::LinkObjectToCells(Nd_4CA890 *po, int cx, int cy, Cell_4CA890 *tab, int w, int hh)
{
    Hm_4CA890 c;
    int a = po->GetAppearanceNumber();
    if (g_vb_4CA890[a] < 0.0f) {
        g_fac_4CA890->Appearance_ReadHeader(a);
        g_va_4CA890[a].Assign(&g_pcur_4CA890->v14);
        g_vb_4CA890[a] = g_pcur_4CA890->f20;
    }
    Q_4CA890 f;
    po->GetRotation(&f);
    f.ToMatrixTransposed_Copy2(&c);
    c.m[0][3] = (float)po->GetPosition().x;
    c.m[1][3] = (float)po->GetPosition().y;
    c.m[2][3] = (float)po->GetPosition().z;
    V3p_4CA890 g;
    c.TransformPointTo(&g_va_4CA890[a], &g);
    V3_4CA890 m(g);
    V3_4CA890 e(g);
    float ae;
    float o;
    o = g_vb_4CA890[a];
    ae = g_vb_4CA890[a];
    V3p_4CA890 p;
    if (GetScaleFromProperties(po, (V2_4CA890 *)&p)) {
        o = o * p.x;
        ae = ae * p.y;
    }
    int b = ftoi_4CA890(g.x - o);
    int d = ftoi_4CA890(g.y - ae);
    int j = ftoi_4CA890(g.x + o);
    int k = ftoi_4CA890(g.y + ae);
    int h = b >> 10;
    int i = d >> 10;
    int l = j >> 10;
    int n = k >> 10;
    if (h != cx || l != cx || i != cy || n != cy)
        AddCellLinks(po, b, j, d, k, w, hh, cx, cy, tab);
}
// 4CB5F0 ObjectStore::UnloadChunk: Destroys the instances of all objects of a chunk and deletes temporary objects.
void Reg_4CA890::UnloadChunk(int pa, int pb)
{
    Nd_4CA890 *p = s10.GetCellHead(pa, pb);
    Nd_4CA890 *b, *c;
    int d;
    if (p) {
        b = at10(p);
        while (b) {
            DestroyInstance(b, 0);
            b = at10(b);
        }
    }
    p = s34.GetCellHead(pa, pb);
    if (p) {
        c = at34(p);
        while (c) {
            DestroyInstance(c, 0);
            d = c->a0;
            if (g_flag_4CA890 && (c->f14 & 0x400))
                DeleteObject_4C65B0(c, 1);
            c = at34(d);
        }
    }
    if (g_Snd_4CA890) g_Snd_4CA890->Update_5351B0();
}
// 4CB740 ObjectStore::UnloadChunkKeepingSlots: Unused. As UnloadChunk, but the instance slots stay.
void Reg_4CA890::UnloadChunkKeepingSlots(int pa, int pb)
{
    Nd_4CA890 *p = s10.GetCellHead(pa, pb);
    Nd_4CA890 *b, *c;
    int d;
    if (p) {
        b = at10(p);
        while (b) {
            DestroyInstanceKeepingSlot(b);
            b = at10(b);
        }
    }
    p = s34.GetCellHead(pa, pb);
    if (p) {
        c = at34(p);
        while (c) {
            DestroyInstanceKeepingSlot(c);
            d = c->a0;
            if (g_flag_4CA890 && (c->f14 & 0x400))
                DeleteObject_4C65B0(c, 1);
            c = at34(d);
        }
    }
}
// 4CB990 ObjectStore::MoveModelToChunk: Hands the model of one object over to another chunk record of the renderer.
void Reg_4CA890::MoveModelToChunk(Nd_4CA890 *n, Mv_4CA890 *m)
{
    Hd_4CA890 *h = FindSlot(n);
    if (h) {
        if (h->a4) {
            int k = (m->f14 >> 2) << 12;
            int j = (m->f18 >> 2) << 12;
            h->a4->SetPosition(V3i_4CA890(k + n->s4, j + n->s6, n->s8));
        }
        if (h->a0) h->a0->UpdateFromModel();
    }
}

/* Pk_N2i: fun_004cba30, fun_004cbb90, fun_004cbcb0 (N2i_sonnet) */
// 4CBA30 ObjectStore::ShowObject: Enters the model of an object in the drawing list and sends the usecode event 10 with 1.
void Reg_4CBA30::ShowObject(Node_4CBA30 *n)
{
    if (n->f14 & 0x20) return;
    Hold_4CBA30 *h = FindSlot(n);
    if ((n->f14 & 0x40000) && g_Flag_4CBA30) return;
    if (!(n->f14 & 0x10)) return;
    if (a8 && h) {
        if (h->GetAppearance(n)) {
            n->f14 |= 0x20;
            unsigned short id = n->w0a;
            g_Rec_4CBA30[id].Usecode_SendEvent(10, n, 0, 1, 0);
            UpdateModelTransform(n, h);
            Cr_4CBA30 *c = h->a4;
            g_Gc_4CBA30->AssignSpace(c, n);
            a8->AddModel(c);
            Q_4CBA30 *q = g_Gq_4CBA30->FindFirstByKey(0xf, 0xffff);
            while (q) {
                if (q->a0 == n) {
                    h->a4->f170 |= 1;
                    break;
                }
                q = g_Gq_4CBA30->FindNextByKey();
            }
        }
    }
}

// 4CBB90 ObjectStore::HideObject: Takes the model of an object out of the drawing list and sends the usecode event 10 with 0.
void Reg_4CBA30::HideObject(Node_4CBA30 *n, int flag)
{
    if (a0c != g_Grid_4CBA30->f64) {
        n->f14 &= ~0x20;
        return;
    }
    if ((n->f14 & 0x40000) && g_Flag_4CBA30) return;
    if (flag == 0 && (n->f14 & 0x100000)) {
        Q2_4CBA30 *q = g_Grid_4CBA30->FindObjectLinks(n);
        while (q) {
            if (q->f14 & 1) {
                if (q->a10->f1c & 1) return;
            }
            q = q->a8;
        }
    }
    Hold_4CBA30 *h = GetSlot(n);
    {
        unsigned short id = n->w0a;
        g_Rec_4CBA30[id].Usecode_SendEvent(10, n, 0, 0, 0);
    }
    n->f14 &= ~0x20;
    if (h->a4) a8->RemoveModel(h->GetAppearance(n));
}

// 4CBCB0 ObjectStore::InstantiateObject: Makes model, body and slot of one object if its chunk is loaded.
void Reg_4CBA30::InstantiateObject(Node_4CBA30 *n)
{
    Pos_4CBA30 p;
    int x, y;
    if (n->f14 & 0x10) return;
    if (CreateInstance(n)) {
        if (GetProperty(n, 0x4c)) {
            n->GetPosition(&p);
            x = p.x >> 10;
            y = p.y >> 10;
            if (!(n->f14 & 0x100000))
                LinkObjectToCells(n, x, y, g_Grid_4CBA30->w44, g_Grid_4CBA30->w4c, g_Grid_4CBA30->w50);
        }
        FinishInstance(n);
    }
    unsigned short id = n->w0a;
    if (id < 0x200) ActivateNewNpcs();
}

/* Area_4CBD80: fun_004cbd80, fun_004cc240, fun_004cc4f0, fun_004cc720, fun_004ce610, fun_004ce700, fun_004ceb30, fun_004cede0, fun_004d06a0 (A13j_sonnet) */
// 4CBD80 ObjectStore::CreateInstance: Gives an object an instance slot, model and collision body; leaves out concealed objects, except some helpers, and NPCs outside their hours. Before 1.18 a concealed helper gets a new body at every call, also when it has one.
int Cl_4CBD80::CreateInstance(Obj_4CBD80 *o)
{
    Own_4CBD80 *p;
    unsigned a;
    Hold_4CBD80 *b;
    unsigned c, d;
    int e, f;
    Hold_4CBD80 *g;
    int h;
    unsigned i, j, k, l;
    int m;
    if (o->f14 & 0x10) return 0;
    if (g_R16_4CBD80[o->gid()].w8 & 8)
        o->AddFlags(0x2000);
    else
        o->MaskFlags(0xffffdfff);
    p = 0;
    a = o->gid();
    if ((o->f14 & 0x40000) != 0 && g_flag_4CBD80 != 0) {
        if (a == 0x446 || a == 0x4e7 || a == 0x13f9 || a == 0x1495 || a == 0xedb) {
            if (g_Saver_4CBD80->f0 == 0)
                g_R16_4CBD80[o->gid()].Usecode_SendEvent(5, o, 0, 1, 0);
        } else if (a == 0x457 || a == 0x15e8) {
            d = GetProperty(o, 0x40);
            c = (d >> 2) & 0x3f;
            f = (d >> 8) & 0xff;
            e = (d >> 16) & 0xff;
            h = (d >> 24) & 0xff;
            f = f * c;
            e = e * c;
            h = h * c;
            if (f < 2) f = 2;
            if (e < 2) e = 2;
            if (h == 0) h = 1;
            f = f >> 1;
            e = e >> 1;
            if (!FindSlot(o)) AllocSlot(o);
#if U9_VER >= 118
            g = (Hold_4CBD80 *)FindSlot(o);
            if (g) {
                if (g->e0 == 0) {
                    p = g_Eng_4CBD80->AddBoxBody(o,
                        P3_4CBD80(o->GetX() - f, o->GetY() - e, o->gz()),
                        P3_4CBD80(o->GetX() + f, o->GetY() + e, o->gz() + h));
                } else
                    p = g->e0;
                p->AttachObject(o);
                p->UpdateFromModel();
                p->f4c = p->f4c | 0x2000;
                g->e0 = p;
            }
#else    // makes a new body every time, also when the object still has one
            p = g_Eng_4CBD80->AddBoxBody(o,
                P3_4CBD80(o->GetX() - f, o->GetY() - e, o->gz()),
                P3_4CBD80(o->GetX() + f, o->GetY() + e, o->gz() + h));
            p->AttachObject(o);
            p->UpdateFromModel();
            p->f4c = p->f4c | 0x2000;
            g = (Hold_4CBD80 *)FindSlot(o);
            if (g) g->e0 = p;
            else if (p) g_Eng_4CBD80->RemoveBody(p, 0);
#endif
        }
        if (o->GetProperty(0x53))
            g_Q_4CBD80->Add_4B6EF0(o);
        return 0;
    }
    if (g_flag_4CBD80 != 0 && ((o->w0a < 0x200) != 0) && (g_Npc_4CBD80[o->gid()].f48 & 0x800) && o->gid() < 0x160) {
        i = GetProperty(o, 0x56);
        if (i != 0) {
            l = i & 0xffff;
            j = i >> 16;
            k = g_Tm_4CBD80->fa8 / 9000;
            if (j > l) {
                if (k < l || k > j) return 0;
            } else {
                if (k > j && k < l) return 0;
            }
        }
    }
    if (!FindSlot(o)) AllocSlot(o);
    o->f14 = o->f14 | 0x10;
    o->f14 = o->f14 & 0xfff7ffff;
    b = GetSlot(o);
    UpdateModelTransform(o, b);
    if (a == 0x457 || a == 0x15e8)
        f556170_4CBD80(o, b->GetAppearance(o), this);
    if (p) {
        if (b) b->e0 = p;
        else g_Eng_4CBD80->RemoveBody(p, 0);
    }
    if (g_List_4CBD80 == 0) {
        m = o->GetAppearanceInStore(f0c);
    } else {
        *g_List_4CBD80 = o;
        g_List_4CBD80 = g_List_4CBD80 + 1;
        g_ListN_4CBD80 = g_ListN_4CBD80 + 1;
    }
    return 1;
}
// 4CC240 ObjectStore::FinishInstance: Last step of making an instance: usecode event 5 with 1, flash, ambient sound, and notes new NPCs for activation.
void Cl_4CBD80::FinishInstance(Obj_4CBD80 *o)
{
    if ((o->f14 & 0x40000) != 0 && g_flag_4CBD80 != 0) return;
    if (g_flag_4CBD80 != 0) {
        Slot_4CBD80 a;
        unsigned b;
        unsigned c;
        unsigned d;
        a.set((int)o);
        if (g_Saver_4CBD80->f0 == 0) {
            g_R16_4CBD80[o->gid()].Usecode_SendEvent(5, o, 0, 1, 0);
            b = GetProperty(o, 0x4f);
            if (b != 0) {
                c = b >> 16;
                d = b & 0xffff;
                MovingSupport_QueueAttachment(a, c, d);
            }
            if (o->GetProperty(0x53))
                g_Q_4CBD80->Add_4B6EF0(o);
        }
        if (a.live()) {
            a.AssertValid();
            if (a.obj()->gid() < 0x200) {
                arr[cnt] = a.obj();
                cnt = cnt + 1;
            }
        }
        if (a.live() && g_Flag2_4CBD80 != 0)
            g_Snd2_4CBD80->AttachObjectSound(a, 1);
        if (a.live()) {
            if (gx_4CBD80()) TintIfCrossingChunk(a.obj());
        }
    }
}
// 4CC4F0 ObjectStore::ActivateNewNpcs: Gives the noted new NPCs their controllers and AI. 1.05 does not make a missing slot before it asks for it.
void Cl_4CBD80::ActivateNewNpcs()
{
    int i;
    if (g_Busy_4CBD80) return;
    g_Busy_4CBD80 = 1;
    for (i = 0; i < cnt; i++) {
        Obj_4CBD80 *a = arr[i];
        unsigned b = arr[i]->gid();
        arr[i] = 0;
        if (a && ((a->f14 & 0x10) ? 1 : 0)) {
            Slot_4CBD80 s;
            Hold_4CBD80 *h;
            Mv_4CBD80 *m;
            s.set((int)a);
            if (g_Saver_4CBD80->f0 == 0)
                g_Tr_4CBD80->InitNpc(a);
            else
                g_Tr_4CBD80->ReconnectNpc(a);
            if (s.live()) {
#if U9_VER >= 107
                if (!FindSlot(s.obj()))
                    AllocSlot(s.obj());
#endif
                h = GetSlot(s.obj());
                if (h) {
                    m = h->GetOrCreateBody(0);
                    if (m) m->f4c = m->f4c | 0x20081;
                }
            }
            if (g_Snd_4CBD80) g_Snd_4CBD80->Update_5351B0();
        }
    }
    cnt = 0;
    g_Busy_4CBD80 = 0;
}
// 4CC720 ObjectStore::CreateCollisionBody: Makes the collision body of an instantiated object.
void Cl_4CBD80::CreateCollisionBody(Obj_4CBD80 *o)
{
    Hold_4CBD80 *p;
    V3_4CBD80 e;
    P8_4CBD80 *g;
    if ((o->f14 & 0x40000) != 0 && g_flag_4CBD80 != 0) {
    } else {
        p = GetSlot(o);
        g = g_Eng_4CBD80->p8;
        g->f8 = 1;
        if (p && p->e0 == 0 && o->NeedsCollisionBody()) {
            p->e0 = g_Eng_4CBD80->AddBody(p->GetAppearance(o));
            if (p->e4)
                p->e4->s.AssignFromPoint(o->GetPosition(&e));
            p->e0->AttachObject(o);
            p->e0->UpdateFromModel();
        }
    }
}
// 4CE610 ObjectSlot::TestPosition: Unused. Tests whether the collision body of the slot would be free at a place.
void Hold_4CBD80::TestPosition(Obj_4CBD80 *o, int *a, unsigned *b)
{
    o->TestPositionAndRotation(a, b, 0);
}
// 4CE700 ObjectSlot::GetObject: Returns the object of the slot from its offset; negative offsets lie in the pool of fixed objects.
Obj_4CBD80 *Hold_4CBD80::GetObject_4CE700()
{
    int p;
    if (e8 > 0)
        p = (e8 != 0) ? e8 + g_Reg_4CBD80->f34 : 0;
    else
        p = (-e8 != 0) ? -e8 + g_Reg_4CBD80->f10 : 0;
    return (Obj_4CBD80 *)p;
}
// 4CEB30 ObjectSlot::GetOrCreateBody: Returns the collision body of the slot; makes one if the object must have it.
Mv_4CBD80 *Hold_4CBD80::GetOrCreateBody(int flag)
{
    Obj_4CBD80 *b;
    Mv_4CBD80 *a;
    int d;
    int e;
    Cell_4CBD80 *c;
    Item_4CBD80 *f;
    if (e0) return (Mv_4CBD80 *)e0;
    b = GetObject_4CE700();
    if (b && !b->NeedsCollisionBody()) return 0;
    a = 0;
    if (GetAppearance(b)) {
        d = ftoi_4CBD80(e4->GetPosition()->x) >> 10;
        e = ftoi_4CBD80(e4->GetPosition()->y) >> 10;
        if (d < 0 || d >= g_Sys_4CBD80->w || e < 0 || e >= g_Sys_4CBD80->h) return 0;
        c = g_Sys_4CBD80->cells + (e * g_Sys_4CBD80->w + d);
        if (c) {
            f = c->it[g_Sys_4CBD80->idx];
            if (f) {
                f->ActivateCollision();
                c->f1c = c->f1c | 4;
                a = (Mv_4CBD80 *)e0;
            }
        }
    }
    if (flag && a == 0) {
        if (GetAppearance(b)) {
                f556480_4CBD80(s_Move_4CBD80, b->gid(), ftoi_4CBD80(e4->GetPosition()->x), ftoi_4CBD80(e4->GetPosition()->y), ftoi_4CBD80(e4->GetPosition()->z));
            } else {
                f556480_4CBD80(s_NoInst_4CBD80, b->gid());
            }
        }
    return a;
}
// 4CEDE0 ObjectSlot::RebuildBody: Deletes the collision body and makes it new.
void Hold_4CBD80::RebuildBody(int x)
{
    if (e0) {
        if (x != 0) {
            e0->RebuildForObject(GetAppearance(GetObject_4CE700()));
        } else {
            g_Eng_4CBD80->RemoveBody(e0, 1);
            e0 = g_Eng_4CBD80->AddBody(GetAppearance(GetObject_4CE700()));
            e0->UpdateFromModel();
        }
    }
}
// 4D06A0 ObjectStore::GetScaleFromProperties: Returns the scale stored in the properties 0x42 and 0x49 to 0x4B; 0 if the object has none.
int Cfg_4CBD80::GetScaleFromProperties(Nd_4CBD80 *n, V3_4CBD80 *v)
{
    int p;
    unsigned a;
    float b;
    v->Set_5B35F0(1.0f, 1.0f, 1.0f);
    p = 0;
    a = GetProperty(n, 0x42);
    if (a != 100 && a != 0) {
        b = (float)a / g_100_4CBD80;
        v->x = b; v->y = b; v->z = b;
        p = 1;
    }
    a = GetProperty(n, 0x49);
    if (a == 0) a = 100; else if (a == 100) a = 0;
    if (a != 0) { v->x = (float)a / g_100_4CBD80; p = 1; }
    a = GetProperty(n, 0x4a);
    if (a == 0) a = 100; else if (a == 100) a = 0;
    if (a != 0) { v->y = (float)a / g_100_4CBD80; p = 1; }
    a = GetProperty(n, 0x4b);
    if (a == 0) a = 100; else if (a == 100) a = 0;
    if (a != 0) { v->z = (float)a / g_100_4CBD80; p = 1; }
    return p;
}

/* Pk_O6g: fun_004cc7f0, fun_004cc800, fun_004cd1d0, fun_004cd220, fun_004cd910, fun_004ce090, fun_004d0640, fun_004d0830 (O6g_sonnet) */
/* Pk_N2i: fun_004cc7f0, fun_004cd1d0, fun_004cd220, fun_004d0640 (N2i_sonnet) */
// 4CC7F0 not named: Empty; called when an instance is destroyed.
void Reg_4CD1D0::f4cc7f0(Node_4CD1D0 *n)
{
}

// 4CD1D0 ObjectStore::GetSlot: Returns the instance slot of an object and makes the instance first if it is missing.
Hold_4CD1D0 *Reg_4CD1D0::GetSlot(Node_4CD1D0 *n)
{
    Hold_4CD1D0 *h = FindSlot(n);
    if (!h) {
        InstantiateObject(n);
        h = FindSlot(n);
    }
    return h;
}

// 4CD220 ObjectStore::FindSlot: Returns the instance slot of an object, or 0.
Hold_4CD1D0 *Reg_4CD1D0::FindSlot(Node_4CD1D0 *n)
{
    unsigned r = n->f14;
    unsigned q = r >> 21;
    if (q == 0x7fe || q == 0 || q == 0x7ff) return 0;
    Pool_4CD220 *p = g_Grid_4CD220->GetCellWithSlots(n);
    if (!p) return 0;
    return p->slots + q;
}

// 4D0640 ObjectStore::SetObjectRotation: Stores a new rotation and turns the drawn model.
void Reg_4CD1D0::SetObjectRotation(Node_4CD1D0 *n, Quat_4D0640 *q)
{
    n->SetRotation(&q->w);
    if (n->f14 & 0x10) {
        Hold_4CD1D0 *h = FindSlot(n);
        Ent_4D0640 *e = h->GetAppearance(n);
        e->SetRotation(q);
    }
}
// 4CC800 ObjectStore::DestroyInstance: Destroys model, body, sound and slot of an object after the usecode event 5 with 0.
void Reg_4CC800::DestroyInstance(Nd_4CC800 *e, int k)
{
    unsigned v;
    {
    Q_4CC800 *q;
    {
    int id;
    {
    Hd_4CC800 *c;
    if (a0c != g_Grid_4CC800->f64) {
        e->f14 = e->f14 & 0xffffffef;
        return;
    }
    if ((e->f14 & 0x80000) && g_Flag_4CC800 && g_Flag2_4CC800) {
        Slot_4CC800 sl;
        sl.Release(sl.v);
        sl.v = (int)sl.acquire((int)e);
        g_Snd_4CC800->DetachObjectSound(*(SlotI_4CC800 *)&sl);
    }
    if (k == 0 && (e->f14 & 0x100000)) {
        Lk_4CC800 *q2 = g_Grid_4CC800->FindObjectLinks(e);
        while (q2) {
            if ((q2->f14 & 1) && ((q2->a10->f1c >> 1) & 1))
                return;
            q2 = q2->a8;
        }
    }
    id = e->gid();
    if ((e->f14 & 0x40000) && g_Flag_4CC800) {
        if (id == 0x446 || id == 0x4e7 || id == 0x13f9 || id == 0x1495 || id == 0xedb) {
            g_Rec_4CC800[e->gid()].Usecode_SendEvent(5, e, 0, 0, 0);
        } else if (id == 0x457 || id == 0x15e8) {
            Hd_4CC800 *c2 = FindSlot(e);
            if (c2 && c2->a0) {
                g_Eng_4CC800->RemoveBody(c2->a0, 0);
                c2->a0 = 0;
            }
            FreeSlot(e);
        }
        f4cc7f0(e);
        return;
    }
    if (e->f14 & 0x20)
        HideObject(e, k);
    if (g_Flag_4CC800)
        g_Rec_4CC800[e->gid()].Usecode_SendEvent(5, e, 0, 0, 0);
    if (id < 0x200 && g_Flag_4CC800)
        g_Eg_4CC800->ReleaseNpc(e);
    {
        f4cc7f0(e);
        c = FindSlot(e);
        if (c) {
            if (c->a0) {
                int t = c->a0;
                c->a0 = 0;
                g_Eng_4CC800->RemoveBody(t, 0);
            }
            if (c->a4) {
                delete c->a4;
                c->a4 = 0;
            }
        }
        e->f14 = e->f14 & 0xffffffcf;
        q = g_Gq_4CC800->FindFirstByKey(0xf, 0xffff);
        while (q) {
            if (q->a0 == e)
                g_Gq_4CC800->Remove_5235F0(q->a0, 0xf, q->a8, 0xffff);
            q = g_Gq_4CC800->FindNextByKey();
        }
    }
    v = GetProperty(e, 0x3c);
    if (v && v < 0x8000)
        SetProperty(e, 0x3c, 0);
    FreeSlot(e);
    }
    }
    }
}
// 4CD910 ObjectStore::AddToContainer: Puts an object into a container or NPC; gold and arrows can join a stack.
Nd_4CC800 *Reg_4CC800::AddToContainer(Nd_4CC800 *p, Nd_4CC800 *o, unsigned char *out, unsigned char flag)
{
    int off;
    {
    unsigned short id;
    {
    unsigned prev;
    {
    int amt;
    {
    Nd_4CC800 *w;
    *out = 0;
    if (o->f14 & 1) return 0;
    id = g_Rec_4CC800[o->gid()].gs4();
    if (flag && p->gid() == 0 && (id == g_Ida_4CC800 || id == g_Idb_4CC800)) {
        if (id == g_Idb_4CC800) {
            Slot_4CC800 sa;
            sa.Release(sa.v);
            sa.v = (int)sa.acquire((int)o);
            amt = Gold_GetPileAmount(*(SlotI_4CC800 *)&sa);
        } else {
            Slot_4CC800 sb;
            sb.Release(sb.v);
            sb.v = (int)sb.acquire((int)o);
            amt = Arrows_GetBundleCount(*(SlotI_4CC800 *)&sb);
        }
        w = FindContainedType(p, id);
        if (w) {
            ChangeQuantity(w, amt);
            DeleteObject_4C65B0(o, 0);
            *out = 1;
            return w;
        }
        DeleteObject_4C65B0(o, 0);
        o = Object_CreateAt(id, p->GetPosition(), 0).obj();
        SetProperty(o, 0x11, amt);
        SetProperty(o, 0x74, 1);
        *out = 1;
    }
    if (p->IsInNpcInventory() || (p->id < 0x200 && !(g_Npc_4CC800[p->id].f48 & 0x800)))
        return vf008(p, o, 0);
    UnlinkObject(o);
    TakeFromLimbo(o);
    if (a8 && (o->f14 & 0x10))
        DestroyInstance(o, 0);
    {
        P3_4CC800 d;
        {
            P3_4CC800 src;
            {
                Pg_4CC800 *pg;
                p->GetOutermostPosition(&src);
                pg = (Pg_4CC800 *)((unsigned)o & 0xfffff000);
                d = src;
                d.x -= pg->xc;
                d.y -= pg->x10;
                if (d.x < 0 || d.x >= 0x1000 || d.y < 0 || d.y >= 0x1000)
                    o = RelocateObject(o, src.x, src.y);
            }
        }
    }
    prev = GetProperty(p, 5);
    off = (int)o - base34;
    SetProperty(p, 5, off);
    o->SetOwner(p, 0);
    o->a0 = prev;
    o->f14 |= 0x200;
    return o;
    }
    }
    }
    }
}
// 4CE090 ObjectStore::RemoveFromContainer: Takes an object out of its container into limbo; stops its sound and takes it off if an NPC wears it.
Nd_4CC800 *Reg_4CC800::RemoveFromContainer(Nd_4CC800 *e, int a, int b)
{
    Nd_4CC800 *h;
    h = e->GetOutermostOwner();
    if (h == e) return e;
    if ((e->f14 & 0x80000) && g_Flag_4CC800 && g_Flag2_4CC800) {
        Slot_4CC800 sa;
        sa.Release(sa.v);
        sa.v = (int)sa.acquire((int)e);
        g_Snd_4CC800->DetachObjectSound(*(SlotI_4CC800 *)&sa);
    }
    if (h->gid() < 0x200 && g_Flag_4CC800 && b) {
        int k;
        {
        Slot_4CC800 sb;
        sb.Release(sb.v);
        sb.v = (int)sb.acquire((int)e);
        k = g_Npc_4CC800[h->Object_GetType()].FindEquipSlot(*(SlotI_4CC800 *)&sb);
        if (k != -1) {
            g_Npc_4CC800[h->gid()].Unequip_4F0B30(k, &sb, 0);
            e = sb.obj();
        }
        }
    }
    if (e->IsInNpcInventory()) {
        if (f58 == 0) a = 0;
        if (a) return vf00c(e);
        Nd_4CC800 *r;
        {
        int id;
        r = g_Store_4CC800->reg->UnlinkFromOwner(e);
        id = h->gid();
        if (g_Eg_4CC800->tab[id]) {
            unsigned cur;
            {
            Nd_4CC800 *n = g_Npc_4CC800[id].a0 ? (Nd_4CC800 *)(g_Npc_4CC800[id].a0 + g_Store_4CC800->reg->base34) : 0;
            cur = g_Store_4CC800->reg->GetProperty(n, 5);
            g_Reg_4CC800->SetProperty(g_Eg_4CC800->tab[id], 5, cur);
            }
        }
        return r;
        }
    }
    return UnlinkFromOwner(e);
}
// short names: under /Og- the name decides the stack slot (rule 197)
// 4D0830 ObjectStore::TintIfCrossingChunk: Debug help: colors an object bright green if it reaches into another chunk without being entered there.
void Reg_4D0830::TintIfCrossingChunk(Nd_4D0830 *node)
{
    V3p_4D0830 p;       // scale
    int a;              // type
    int b;              // min x
    // Hm c             // matrix
    int d;              // min y
    // V3 e             // centre copy
    Q_4D0830 f;
    V3p_4D0830 g;       // centre
    int h;              // min x >> 10
    P3_4D0830 i;        // position
    int j;              // pos.x >> 10
    int k;              // min y >> 10
    int l;              // max x
    int m;              // pos.y >> 10
    int hx;             // max x >> 10
    int n;              // max y
    Inner_4D0830 *inn;
    float xx, r0;       // radius y, radius x
    int tx;             // max y >> 10
    // V3 o             // centre copy
    if (node->f14 & 1) return;
    if (GetProperty(node, 0x4c)) return;
    if (node->id == 0x457 || node->id == 0x15e8) return;
    if (node->f14 & 0x100000) return;
    Hm_4D0830 c;
    a = node->GetAppearanceNumber();
    if (g_Vb_4D0830[a] < 0.0f) {
        g_Fac_4D0830->Appearance_ReadHeader(a);
        g_Va_4D0830[a].Assign(&g_PCur_4D0830->v14);
        g_Vb_4D0830[a] = g_PCur_4D0830->f20;
    }
    node->GetRotation(&f);
    f.ToMatrixTransposed_Copy2(&c);
    node->GetPosition(&i);
    c.m[0][3] = (float)i.x;
    c.m[1][3] = (float)i.y;
    c.m[2][3] = (float)i.z;
    c.TransformPointTo(&g_Va_4D0830[a], &g);
    V3_4D0830 o(g);
    V3_4D0830 e(g);
    r0 = g_Vb_4D0830[a];
    xx = g_Vb_4D0830[a];
    if (GetScaleFromProperties(node, &p)) {
        r0 = r0 * p.x;
        xx = xx * p.y;
    }
    b = ftoi_4D0830(g.x - r0);
    d = ftoi_4D0830(g.y - xx);
    l = ftoi_4D0830(g.x + r0);
    n = ftoi_4D0830(g.y + xx);
    h = b >> 10;
    k = d >> 10;
    hx = l >> 10;
    tx = n >> 10;
    j = i.x >> 10;
    m = i.y >> 10;
    if (h != j || hx != j || k != m || tx != m) {
        inn = node->GetAppearance();
        inn->f144 = 0.0f;
        inn->f148 = 10.0f;
        inn->f14c = 0.0f;
    }
}

// 4CE3A0 ObjectStore::FindContainedType: Returns the first object of a type in a container, at any depth.
Nd_4CCBF0 *Walk_4CCBF0::FindContainedType(Nd_4CCBF0 *p, unsigned id)
{
    Nd_4CCBF0 *c = p->FirstChild();
    while (c) {
        unsigned short t = c->id; if (t == id) return c;
        Nd_4CCBF0 *r = FindContainedType(c, id);
        if (r) return r;
        c = c->NextSibling();
    }
    return 0;
}
// 4CE410 ObjectStore::FindContainedByClassThenType: Searches a container for a class and link number, but deeper levels only for the type.
Nd_4CCBF0 *Walk_4CCBF0::FindContainedByClassThenType(Nd_4CCBF0 *p, unsigned a, unsigned b)
{
    Nd_4CCBF0 *c = p->FirstChild();
    while (c) {
        if (c->GetLinkNumber() == b && g_Rec_4CCBF0[c->gid()].gs4() == a) return c;
        Nd_4CCBF0 *r = FindContainedType(c, a);
        if (r) return r;
        c = c->NextSibling();
    }
    return 0;
}
// 4CE4B0 ObjectStore::FindContainedByClassAndLink: Searches a container at any depth for a class and link number.
Nd_4CCBF0 *Walk_4CCBF0::FindContainedByClassAndLink(Nd_4CCBF0 *p, unsigned a, unsigned b)
{
    Nd_4CCBF0 *c = p->FirstChild();
    while (c) {
        if (c->GetLinkNumber() == b && g_Rec_4CCBF0[c->gid()].gs4() == a) return c;
        Nd_4CCBF0 *r = FindContainedByClassAndLink(c, a, b);
        if (r) return r;
        c = c->NextSibling();
    }
    return 0;
}
// 4CE580 ObjectStore::TakeOneFromStack: Unused. Takes one piece from a stack.
int Reg_4CCBF0::TakeOneFromStack(Nd_4CCBF0 *p)
{
    if (f58 && p->IsInNpcInventory())
        return g_Store_4CCBF0->reg->TakeOneFromStack(p);
    unsigned n = GetProperty(p, 0x11);
    if (n > 1) {
        n = n - 1;
        SetProperty(p, 0x11, n);
        return n;
    }
    DeleteObject_4C65B0(p, 1);
    return 0;
}
// 4CE550 ObjectStore::TakeFromLimbo: Takes the object out of limbo.
void Reg_4CCBF0::TakeFromLimbo(Nd_4CCBF0 *s)
{
    a4 = s->a0;
    s->f14 = s->f14 & 0xfffffffb;
}
// 4CD550 ObjectStore::ApplyImpulse: Gives the collision body of an object a push and a turn.
void Cl_4CCBF0::ApplyImpulse(Ent_4CCBF0 *e, V3_4CCBF0 a, V3_4CCBF0 b)
{
    g_Eng_4CCBF0->ApplyImpulse(e, a, b);
}
// 4CCF80 ObjectStore::UpdateSlotOffset: Stores the new offset of an object in its slot after the record moved.
void Ctr_4CCBF0::UpdateSlotOffset(Ent_4CCBF0 *e)
{
    unsigned b = e->bits;
    unsigned i = b >> 21;
    if (i != 0x7fe && i != 0 && i != 0x7ff) {
        Pool_4CCBF0 *p = g_Grid_4CCBF0->GetCellWithSlots(e);
        if (b & 1)
            p->slots[i].a8 = -((int)e - base10);
        else
            p->slots[i].a8 = (int)e - base34;
    }
}
// 4CDF70 ObjectStore::UnlinkFromOwner: Takes an object out of the list of its container.
Nd_4CCBF0 *Reg_4CCBF0::UnlinkFromOwner(Nd_4CCBF0 *e)
{
    Nd_4CCBF0 *p;
    int cur;
    p = e->GetOwner();
    if (p) {
        int off = (int)e - (int)base34;
        cur = GetProperty(p, 5);
        if (cur == off) {
            SetProperty(p, 5, e->ga0());
        } else {
            while (cur) {
                Nd_4CCBF0 *n = at(cur);
                if (n->ga0() == off) {
                    n->a0 = e->ga0();
                    break;
                }
                cur = n->a0;
            }
        }
    }
    e->s0c = 0;
    e->s0e = 0;
    e->s10 = 0;
    e->s12 = 0x8000;
    e->s4 = 0;
    e->s6 = 0;
    e->s8 = 0;
    e->a0 = 0;
    e->f14 = e->f14 & ~0x200u;
    return e;
}
// 4CD590 ObjectStore::CopyFromStore: Makes a copy of an object of another store with 70 of its properties.
Nd_4CCBF0 *Reg_4CCBF0::CopyFromStore(Nd_4CCBF0 *e, V3p_4CCBF0 *v, Store_4CCBF0 *s)
{
    unsigned m = e->gbits() & 0x7d54b;
    Nd_4CCBF0 *r = CreateObject(e->gid(), e->GetAppearanceNumber(), *v, m);
    TakeFromLimbo(r);
    r->SetLinkNumber(e->GetLinkNumber());
    {
        for (int i = 0; i < 0x46; i++) {
            int t = g_Tab_4CCBF0[i];
            if (t == 4 || t == 5 || t == 0xff) continue;
            SetProperty(r, t, s->reg->GetProperty(e, t));
        }
    }
    return r;
}
// 4CDD10 ObjectStore::CopyOutOfNpcInventory: Copies an object with all contents out of the store of the NPC inventories.
Nd_4CCBF0 *Reg_4CCBF0::CopyOutOfNpcInventory(Nd_4CCBF0 *e, V3p_4CCBF0 *v)
{
    int cur;
    {
    Nd_4CCBF0 *r;
    {
    Reg_4CCBF0 *R;
    {
    unsigned x;
    R = g_Store_4CCBF0->reg;
    r = CopyFromStore(e, v, g_Store_4CCBF0);
    cur = R->GetProperty(e, 5);
    if (cur) {
        Nd_4CCBF0 *prev;
        prev = 0;
        while (cur) {
            int off;
            {
            Nd_4CCBF0 *c;
            {
            int nx;
            {
            Nd_4CCBF0 *n;
            n = R->at(cur);
            nx = n->a0;
            c = CopyOutOfNpcInventory(n, v);
            c->f14 = c->f14 | 0x200;
            c->SetOwner(r, 0);
            off = (int)c - (int)base34;
            if (prev == 0)
                SetProperty(r, 5, off);
            else
                prev->a0 = off;
            prev = c;
            cur = nx;
            }
            }
            }
        }
    }
    x = R->GetProperty(e, 4);
    if (x) {
        R->SetProperty(e, 4, 0);
        SetProperty(r, 4, x);
        HandleTable_SetObject((Nd_4CCBF0 *)x, r, this);
    }
    e->f14 = e->f14 & ~0x200u;
    R->DeleteObject_4C65B0(e, 0);
    return r;
    }
    }
    }
}
// 4CD120 ObjectStore::FreeSlot: Frees the instance slot of an object.
void Ctr_4CCBF0::FreeSlot(Ent_4CCBF0 *e)
{
    unsigned b;
    {
        Pool_4CCBF0 *p = g_Grid_4CCBF0->GetCellWithSlots(e);
        b = e->bits;
        if (p) {
            unsigned i = b >> 21;
            if (i == 0x7fe || i == 0 || i == 0x7ff) return;
            p->slots[i].a0 = p->head;
            p->slots[i].a8 = 0;
            p->head = i;
            p->cnt = p->cnt - 1;
        }
    }
    b |= 0xffc00000;
    e->SetFlags(b);
}
// 4CD010 ObjectStore::AllocSlot: Finds a free instance slot in the chunk of an object and stores its number in the flags.
void Ctr_4CCBF0::AllocSlot(Ent_4CCBF0 *e)
{
    unsigned b;
    {
        Pool_4CCBF0 *p = g_Grid_4CCBF0->GetCellWithSlots(e);
        unsigned i = p->head;
        p->head = p->slots[p->head].a0;
        p->cnt = p->cnt + 1;
        {
            unsigned t = e->bits;
            b = t;
        }
        b = b & 0x1fffff;
        b = b | (i << 21);
        e->SetFlags(b);
        if (b & 1)
            p->slots[i].a8 = -((int)e - base10);
        else
            p->slots[i].a8 = (int)e - base34;
        p->slots[i].a0 = 0;
        p->slots[i].a4 = 0;
        p->slots[i].ac = 0;
    }
}
// 4CD290 ObjectStore::ChangeAppearance: Gives an object another look and rebuilds model and body if it is instantiated.
void Reg_4CCBF0::ChangeAppearance(Nd_4CCBF0 *e, unsigned short s, int flag)
{
    int z = 0;
    {
    unsigned fl;
    {
    Cr_4CCBF0 *o;
    {
    Hd_4CCBF0 *h;
    h = GetSlot(e);
    fl = e->f14;
    if ((fl & 0x20) && h->a4 && !z)
        a8->RemoveModel(h->GetAppearance(e));
    o = 0;
    if (h->a4) {
        o = h->ac;
        h->ac = 0;
    }
    if (fl & 0x10) {
        if (h->a0) {
            g_Eng_4CCBF0->RemoveBody(h->a0, 0);
            h->a0 = 0;
        }
        if (h->a4) {
            delete h->a4;
            h->a4 = 0;
        }
    }
    if (!flag)
        e->SetAppearanceNumber(s);
    if ((e->f14 & 0x40000) && g_Flag_4CCBF0)
        goto end;
    if (fl & 0x10) {
        EnsureAppearance(e);
        UpdateModelTransform(e, h);
        UpdateCollisionBody(e);
    }
    if (h->a4) {
        h->ac = o;
        if (o) {
            ElemSlot_4CCBF0 sl;
            sl.Release(sl.v);
            sl.v = (int)sl.acquire((int)e);
            o->ve8->vf054(*(ElemInl_4CCBF0 *)&sl);
        }
    }
    if (fl & 0x20) {
        Q_4CCBF0 *q;
        if (!z) {
            unsigned *r2 = h->GetAppearance(e);
            g_Gc_4CCBF0->AssignSpace(r2, e);
            a8->AddModel(r2);
        }
        q = g_Gq_4CCBF0->FindFirstByKey(0xf, 0xffff);
        while (q) {
            if (q->a0 == e) {
                if (h->a4)
                    *(unsigned *)((char *)h->GetAppearance(e) + 0x170) |= 1;
                break;
            }
            q = g_Gq_4CCBF0->FindNextByKey();
        }
    }
    }
    }
    }
end:
    return;
}
// 4CCBF0 ObjectStore::DestroyInstanceKeepingSlot: Destroys model, body and sound of an object, but its slot stays.
void Reg_4CCBF0::DestroyInstanceKeepingSlot(Nd_4CCBF0 *e)
{
    unsigned v;
    {
    Q_4CCBF0 *q;
    {
    int id;
    {
    Hd_4CCBF0 *c;
    if (a0c != g_Grid_4CCBF0->f64) {
        e->f14 = e->f14 & 0xffffffef;
        return;
    }
    if ((e->f14 & 0x80000) && g_Flag_4CCBF0 && g_Flag2_4CCBF0) {
        ElemSlot_4CCBF0 sl;
        sl.Release(sl.v);
        sl.v = (int)sl.acquire((int)e);
        g_Snd_4CCBF0->DetachObjectSound(*(ElemInl_4CCBF0 *)&sl);
    }
    if (e->f14 & 0x100000) {
        Q2_4CCBF0 *q2 = g_Grid_4CCBF0->FindObjectLinks(e);
        while (q2) {
            if ((q2->f14 & 1) && ((q2->a10->f1c >> 1) & 1))
                return;
            q2 = q2->a8;
        }
    }
    id = e->gid();
    if ((e->f14 & 0x40000) && g_Flag_4CCBF0) {
        if (id == 0x446 || id == 0x4e7 || id == 0x13f9 || id == 0x1495 || id == 0xedb) {
            g_Rec_4CCBF0[e->gid()].Usecode_SendEvent(5, e, 0, 0, 0);
        } else if (id == 0x457 || id == 0x15e8) {
            Hd_4CCBF0 *c2 = FindSlot(e);
            if (c2 && c2->a0) {
                g_Eng_4CCBF0->RemoveBody(c2->a0, 0);
                c2->a0 = 0;
            }
        }
        f4cc7f0(e);
        return;
    }
    if (e->f14 & 0x20)
        HideObject(e, 0);
    if (g_Flag_4CCBF0)
        g_Rec_4CCBF0[e->gid()].Usecode_SendEvent(5, e, 0, 0, 0);
    if (id < 0x200 && g_Flag_4CCBF0)
        g_Eg_4CCBF0->ReleaseNpc(e);
    {
        f4cc7f0(e);
        c = FindSlot(e);
        if (c && c->a0) {
            int t = c->a0;
            c->a0 = 0;
            g_Eng_4CCBF0->RemoveBody(t, 0);
        }
        e->f14 = e->f14 & 0xffffffcf;
        q = g_Gq_4CCBF0->FindFirstByKey(0xf, 0xffff);
        while (q) {
            if (q->a0 == e)
                g_Gq_4CCBF0->Remove_5235F0(q->a0, 0xf, q->a8, 0xffff);
            q = g_Gq_4CCBF0->FindNextByKey();
        }
    }
    v = GetProperty(e, 0x3c);
    if (v && v < 0x8000)
        SetProperty(e, 0x3c, 0);
    }
    }
    }
}
