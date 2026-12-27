#include "world/ItemDrag_44EB80.h"
#include "world/ItemDrag_44EDC0.h"
#include "world/ItemDrag_44FF30.h"
#include "world/ItemDrag_44FF60.h"

// 44EB80 ItemDrag::Move: Moves the ghost with the mouse; over a container, inventory or toolbelt window it starts the drag of the picture there and returns 1.
char Cls_44E1E0::Move_44EB80(Arg32_44E1E0 *p)
{
    Gobj_44E1E0 *g = g_ae90fc_44E1E0;
    if (g && g->f14 && ((Own_44E1E0 *)g->f14)->CanHoldItems()) {
        b49 = 1;
        m14.set_(g->f14);
    } else {
        b49 = 0;
        m14.~ElemSlot_44E1E0();
    }
    Rr_44E1E0 *mg = g5cd_objmgr_44E1E0->GetRoot();
    Rr_44E1E0 *r = mg->FindGumpAt(*p);
    if (r && r != mg) {
        unsigned t = r->f0c & 0xffff0000;
        if (t == 0xe0000 || t == 0x130000 || t == 0xd0000)
            b4b = 1;
        else
            b4b = 0;
    } else
        b4b = 0;
    Hv3_44E1E0 tmp = g_mgr_44E1E0->fc0->f118 - m5c;
    Tgt_44E1E0 *tg = g_mgr_44E1E0->fcc->fd0;
    tg->UnlinkObject(g_Recs_44E1E0[m10.v].p);
    PtI_44E1E0 P(tmp);
    int nid = tg->vf1(&P, &m38);
    m10.Release(m10.v);
    m10.v = m10.acquire((void *)nid);
    if (b4b) {
        m10.Destroy();
        m0c.snd(0x58, 0);
        if ((r->f0c & 0xffff0000) == 0xd0000) {
            new Drop_44EB80(r->f24, m0c, p->f4 - r->f2c, p->f8 - r->f30, -1, -1, 1);
        } else {
            new Drop_44EB80(r, m0c, p->f4 - r->f2c, p->f8 - r->f30, -1, -1, 1);
        }
        g_mgr_44E1E0->fc0->f64 = f54;
    }
    return b4b;
}

// 44FBB0 ItemDrag::PutBack: Gives the item back to where it came from: armor, hand or window; else it only shows it again.
char Cls_44EDC0::PutBack()
{
    ElemSlot a;
    ElemSlot b;
    char ok = 0;
    s0c.snd(0x58, 0);
    a.set((int)g_Av_44EDC0->Avatar_GetObject());
    if (m4d) {
        Lst_44EDC0 l;
        Avatar_PutOnArmor(a, &s0c, &l);
        ok = 1;
    } else if (m4e) {
        a.touch();
        Holder_44EDC0 *h = g_Recs_44EDC0[a.v].id->GetNpcRecord();
        h->Equip(m50, &s0c, &b);
        ok = 1;
    } else if (m0) {
        char c;
        int i;
        m0->vf7c(&s0c, &c, &i, m4, m8, 1);
    }
    m4d = 0;
    m4e = 0;
    m50 = -1;
    if (s10.live()) Object_DeleteFromMap(g_Recs_44EDC0[s10.v].id, 0);
    s14.Release(s14.v); s14.v = 0;
    ElemSlot *p10 = &s10;
    p10->Release(p10->v); p10->v = 0;
    ElemSlot *p0c = &s0c;
    p0c->Release(p0c->v); p0c->v = 0;
    m1c = 0; m49 = 0; m4b = 0; m0 = 0;
    return ok;
}

// 44FF30 ItemDrag::GetItem: Returns the ghost object of the drag or null.
void *Obj_44FF30::GetItem() { void *r = 0; if (m10.live()) r = g_Recs_44FF30[m10.v].obj; return r; }

// 44FF60 ItemDrag::PrepareItem: Before an item leaves its place: clears a temporary link number (30000-39999), frees its physics body and stops its processes, effects and rider state.
void M_44FF60::PrepareItem(ElemSlot_44FF60 *s, char a, char b) {
    s->AssertValid();
    if (g_Recs_44FF60[s->v].o->get_cond() >= 30000) {
        s->AssertValid();
        if (g_Recs_44FF60[s->v].o->get_cond() <= 39999) {
            s->AssertValid();
            g_Recs_44FF60[s->v].o->SetLinkNumber(0);
        }
    }
    if (s->getprop(0x53) == 1) s->snd(0x53, 0);
    Hold_44FF60 *h = g_Sys_44FF60->sub->mgr->GetSlot(g_Recs_44FF60[s->v].o);
    if (h && h->t && h->t->f7c) h->t->ReleaseHandle();
    s->AssertValid();
    Obj_44FF60 *o = g_Recs_44FF60[s->v].o;
    unsigned short w = g_Rec16_44FF60[o->w0a].w4;
    if (a && w != 0x240) Process_StopByObject(o, -1);
    if (b) {
        Effect_StopByObject(*(ElemInl_44FF60 *)s);
    }
    Ent_44FF60 *e = MovingSupport_FindByRider(*(ElemInl_44FF60 *)s);
    if (e) MovingSupport_RemoveRider(e->sl, *(ElemInl_44FF60 *)s);
    s->snd(0x4f, 0);
}
