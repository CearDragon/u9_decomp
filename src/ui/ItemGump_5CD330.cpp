// vc5flags: /Oa
#include "ui/ItemGump_5CD330.h"

/* Pk_O5b: fun_005cd330 (O5b_sonnet) */
typedef int pd0;
typedef int pd1;
typedef int pd2;
typedef int pd3;
typedef int pd4;
typedef int pd5;
typedef int pd6;
typedef int pd7;
typedef int pd8;
typedef int pd9;
typedef int pd10;
typedef int pd11;
typedef int pd12;
typedef int pd13;
typedef int pd14;
typedef int pd15;
typedef int pd16;
typedef int pd17;
typedef int pd18;
typedef int pd19;
typedef int pd20;
typedef int pd21;
typedef int pd22;
typedef int pd23;
typedef int pd24;
typedef int pd25;
typedef int pd26;
typedef int pd27;
typedef int pd28;
typedef int pd29;
typedef int pd30;
typedef int pd31;
typedef int pd32;
typedef int pd33;
typedef int pd34;
typedef int pd35;
typedef int pd36;
typedef int pd37;
typedef int pd38;
typedef int pd39;
typedef int pd40;
typedef int pd41;
typedef int pd42;
typedef int pd43;
typedef int pd44;
typedef int pd45;
typedef int pd46;
typedef int pd47;
typedef int pd48;
typedef int pd49;
typedef int pd50;
typedef int pd51;
typedef int pd52;
typedef int pd53;
typedef int pd54;
typedef int pd55;
typedef int pd56;
typedef int pd57;
typedef int pd58;
typedef int pd59;
typedef int pd60;
typedef int pd61;
typedef int pd62;
typedef int pd63;
typedef int pd64;
typedef int pd65;
typedef int pd66;
typedef int pd67;
typedef int pd68;
typedef int pd69;
typedef int pd70;
typedef int pd71;
typedef int pd72;
typedef int pd73;
typedef int pd74;
typedef int pd75;
typedef int pd76;
typedef int pd77;
typedef int pd78;
typedef int pd79;
typedef int pd80;
typedef int pd81;
typedef int pd82;
typedef int pd83;
typedef int pd84;
typedef int pd85;
typedef int pd86;
typedef int pd87;
typedef int pd88;
typedef int pd89;
typedef int pd90;
typedef int pd91;
typedef int pd92;
typedef int pd93;
typedef int pd94;
typedef int pd95;
typedef int pd96;
typedef int pd97;
typedef int pd98;
typedef int pd99;
typedef int pd100;
typedef int pd101;
typedef int pd102;
typedef int pd103;
typedef int pd104;
typedef int pd105;
typedef int pd106;
typedef int pd107;
typedef int pd108;
typedef int pd109;
typedef int pd110;
typedef int pd111;
typedef int pd112;
typedef int pd113;
typedef int pd114;
typedef int pd115;
typedef int pd116;
typedef int pd117;
typedef int pd118;
typedef int pd119;
typedef int pd120;
typedef int pd121;
typedef int pd122;
typedef int pd123;
typedef int pd124;
typedef int pd125;
typedef int pd126;
typedef int pd127;
typedef int pd128;
typedef int pd129;
typedef int pd130;
typedef int pd131;
typedef int pd132;
typedef int pd133;
typedef int pd134;
typedef int pd135;
typedef int pd136;
typedef int pd137;
typedef int pd138;
typedef int pd139;
typedef int pd140;
typedef int pd141;
typedef int pd142;
typedef int pd143;
typedef int pd144;
typedef int pd145;
typedef int pd146;
typedef int pd147;
typedef int pd148;
typedef int pd149;
typedef int pd150;
typedef int pd151;
typedef int pd152;
typedef int pd153;
typedef int pd154;
typedef int pd155;
typedef int pd156;
typedef int pd157;
typedef int pd158;
typedef int pd159;
typedef int pd160;
typedef int pd161;
typedef int pd162;
typedef int pd163;
typedef int pd164;
typedef int pd165;
typedef int pd166;
typedef int pd167;
typedef int pd168;
typedef int pd169;
typedef int pd170;
typedef int pd171;
typedef int pd172;
typedef int pd173;
typedef int pd174;
typedef int pd175;
typedef int pd176;
typedef int pd177;
typedef int pd178;
typedef int pd179;
typedef int pd180;
typedef int pd181;
typedef int pd182;
typedef int pd183;
typedef int pd184;
typedef int pd185;
typedef int pd186;
typedef int pd187;
typedef int pd188;
typedef int pd189;
typedef int pd190;
typedef int pd191;
typedef int pd192;
typedef int pd193;
typedef int pd194;
typedef int pd195;
typedef int pd196;
typedef int pd197;
typedef int pd198;
typedef int pd199;
inline int ne_5CD330(unsigned a, unsigned b) { return (~b ^ a) != 0; }
// 5CD330 ItemGump::OnMouse: Click uses the item, dragging moves it to another cell, window, bag or into the world.
int ItemGump_5CD330::vf008(Msg_5CD330 *m) {
    int a, b, n;
    g_ObjMgr_5CD330->GetRoot();
    switch (m->id) {
    case 2:
        ReleaseMouse();
        if (f4d) {
            if (f8c) {
                char r = 0;
                unsigned t = f24->f0c & 0xffff0000;
                if (t == 0xe0000) {
                    r = DropIntoBag(m->x, m->y);
                    if (!r) r = DropInWindow(m->x, m->y);
                } else if (t == 0x130000) {
                    r = DropOnPanel();
                }
                if (!r) ReturnToSource();
                return 1;
            }
            char ok = 0;
            f90->vf080(&s80);
            unsigned t = f24->f0c & 0xffff0000;
            if (t == 0xe0000) {
                ok = DropIntoBag(m->x, m->y);
                if (!ok) ok = DropInWindow(m->x, m->y);
            } else if (t == 0x130000) {
                ok = DropOnPanel();
            }
            if (!ok) {
                char c; vf04C();
                f24->f64 = 1;
                f90->vf07C(&s80, &c, &n, f94, f98, 1);
            }
            return 1;
        }
        if (f8d)
            f24->vf088(this);
        f8d = 0;
        if (!ne_5CD330(f0c, f10))
            OnMouse(m);
        return 1;
    case 4:
        if (!vf044(m->x - f2c, m->y - f30, -1)) {
            f8d = 1;
            return OnMouse(m);
        }
        break;
    case 0x10000:
        f8d = 0;
        if (f6c) {
            Base_5CD330 *o = f24;
            s80.get()->GetInventoryPosition(&a, &b);
            Rr_5CD330 *rr = g_ObjMgr_5CD330->GetRoot();
            rr->t70.o = o;
            rr->t70.a = a;
            rr->t70.b = b;
            o->FreeCell(s80);
            f6c = 0;
            f4d = 1;
            f50.BringToFront();
            f78 = m->x - f2c;
            f7c = m->y - f30;
            int v = s80.v;
            g_Recs_5CD330[v].id->ObjectGump_CloseForObject();
            ContainerGump_CloseForObject(*(SlotI_5CD330 *)&v);
        }
        if (f4d) {
            f6d = 0;
            char c2;
            char r = MoveToGumpUnderMouse(*m, &c2);
            if (c2) {
#if U9_VER >= 105
                ReleaseMouse();
#endif
                StartWorldDrag(m);
                return 1;
            }
            if (!r) {
                MoveTo_5C5100(m->x - f78, m->y - f7c);
                f24->f64 = 1;
                goto r1;
            }
            f24->f64 = 1;
            goto r1;
        }
        return 0;
r1:
        return 1;
    case 0x800:
    case 0x1000:
        return !vf044(m->x, m->y, -1);
    }
    return OnMouse(m);
}

/* Area_5CD330: fun_005cd750, fun_005cd8d0, fun_005ce2a0, fun_005cec40 (A13h_sonnet) */
// 5CEC40 FrameStatsGump::SetValues: Stores the five values and marks the line to be drawn again.
void Class_5CEC40::SetValues(int a, int b, int c, int d, int e) {
    f7c = a; f80 = b; f84 = c; f88 = d; f8c = e;
    f64 = 1;
}
// 5CD8D0 ItemGump::DestroyBoundSpell: Deletes a bound spell that is dropped outside the toolbelt, with a sound; returns 1 if it was one.
char ItemGump_5CD330::DestroyBoundSpell() {
    int t;
    Pb_5CD330 a;
    Pc_5CD330 b;
    char bl;
    s80.AssertValid();
    short k = g_Recs16_5CD330[s80.get()->w0a].k;
    bl = 0;
    if ((f24->f0c & 0xffff0000) == 0xe0000 && f24->vf08C() == 2)
        bl = 1;
    if (k == 0x1593 && !bl) {
        g_ObjMgr_5CD330->GetRoot()->t70.o = 0;
        Loc_5CD330 l;
        if (s80.get()->GetSoundRecord(&l) && !g_Res_5CD330->FindByName(g_Destroy_5CD330, &a) && l.GetRecord(&b))
            g_Snd_5CD330->PlayInterfaceTemplate(b.a, a.a, 0, &t);
        f24->f64 = 1;
        s80.Destroy();
        vf04C();
        return 1;
    }
    return 0;
}
// 5CD750 ItemGump::MoveToGumpUnderMouse: While dragged: becomes a child of the window under the mouse, or tells that the mouse is over the world.
char ItemGump_5CD330::MoveToGumpUnderMouse(Msg_5CD330 m, char *out) {
    Msg_5CD330 a(1, 0, 0, 0, 0, 0, 0);
    Msg_5CD330 b(1, 0, 0, 0, 0, 0, 0);
    char r = 0;
    *out = 0;
    Base_5CD330 *p;
    for (p = f24; p; p = p->f24) {
        m.x += p->f2c;
        m.y += p->f30;
    }
    Rr_5CD330 *rr = g_ObjMgr_5CD330->GetRoot();
    Base_5CD330 *n = rr->FindGumpAtExcept(m, 0, f0c >> 16);
    if (n != f24) {
        r = 1;
        if (n != (Base_5CD330 *)rr) {
        ReleaseMouse();
        f24->f64 = 1;
        f24->f18.RemoveGump(this);
        if ((f24->f0c & 0xffff0000) == 0xe0000)
            f24->vf080(&s80);
        f24 = n;
        n->f18.PushBack_5E0C00(this);
        f24->f64 = 1;
        b = m;
        for (p = n; p; p = p->f24) {
            b.x -= p->f2c;
            b.x -= p->f30;
        }
        MoveTo_5C5100(b.x - f78, b.y - f7c);
        CaptureMouse();
        } else
            *out = 1;
    }
    return r;
}
// 5CE2A0 ItemGump::StartWorldDrag: Changes the picture into a real object that is dragged through the world.
void ItemGump_5CD330::StartWorldDrag(Msg_5CD330 *a) {
    Base_5CD330 *o = f90;
    if (!f8c) {
        o->vf080(&s80);
        Rr_5CD330 *rr = g_ObjMgr_5CD330->GetRoot();
        rr->t70.o = o;
        rr->t70.a = f94;
        rr->t70.b = f98;
        rr->fe4 = s80;
        rr->t70.Start_44E3A0(s80, a);
        rr->f8c = o;
    } else {
        ElemSlot_5CD330 A;
        Rr_5CD330 *rr = g_ObjMgr_5CD330->GetRoot();
        A.Release(A.v);
        A.v = rr->f7c;
        A.AddReference(A.v);
        rr->fe4 = A;
        rr->t70.Start_44E3A0(A, a);
    }
    f24->f64 = 1;
    vf04C();
}

/* Pk_O1j: fun_005cda40 (O1j_sonnet) */
struct V3_5CDA40;
#if U9_VER >= 107
struct Ob_5CDA40 { int GetWorldCenter(V3_5CDA40 *); };
#else
struct Ob_5CDA40 { int GetWorldCenter(V3_5CDA40 *); V3_5CDA40 *GetPosition(V3_5CDA40 *); };
#endif
struct Sl_5CDA40 { Ob_5CDA40 *Get_408BA0(); };
inline bool lb_5CDA40(SlotI_5CD330 *s) { return s->v != 0 && g_Recs_5CD330[s->v].id != 0; }
struct RC_5CDA40 { int v; RC_5CDA40() { v = 0; } void Release(int); int live() { return v != 0 && g_Recs_5CD330[v].id != 0; } ~RC_5CDA40() { Release(v); } };
struct BoolW_5CDA40 { int v; BoolW_5CDA40(int x) { v = x; } operator int() { return v; } };
// 5CDA40 ItemGump::StoreGoldOrArrows: Dropped gold or arrows go to the Avatar's stacks, the rest to the ground; returns 1 if it was one of them.
char ItemGump_5CD330::StoreGoldOrArrows() {
    ElemSlot_5CD330 A;
    ElemSlot_5CD330 B;
    char ch; int ok;
    char buf[12];
    A.set((int)g_Av_5CD330->Avatar_GetObject());
    s80.AssertValid();
    unsigned short di = g_Recs16_5CD330[s80.get()->w0a].k;
    char bl = 0;
    Sub_5CD330 *sub = g_ObjMgr_5CD330->GetRoot()->fd8;
    if (di != 0x38c && di != 0x512) return 0;
    if ((f24->f0c & 0xffff0000) == 0xe0000) { Hdr_5CD330 *h = ((Peer_5CD330 *)f24)->s84.get()->GetOutermostOwner(); if (h && h->w0a == 0) bl = 1; } else if ((f24->f0c & 0xffff0000) == 0x130000 && f24->GetElementNumber() == 6) bl = 1;
    if (bl) {
        if (di == 0x512)
            Arrows_SplitForAvatar(&s80, &B);
        else if (di == 0x38c)
            Gold_SplitForAvatar(&s80, &B);
        if (BoolW_5CDA40(s80.live())) {
            sub->SignalItemTaken(ElemSlot_5CD330(s80), 1, 1);
            Obj_5CD330 *o = g_Recs_5CD330[s80.v].id;
            s80.set((int)A.get()->AddItem(o, &ch, 1));
            if (di == 0x512) {
                RC_5CDA40 C;
                Obj_5CD330 *n = A.get()->GetNpcRecord_4BF6A0();
                n->GetEquippedItem(5, (ElemSlot_5CD330 *)&C);
                if (!C.live())
                    n->Equip(5, &s80, (ElemSlot_5CD330 *)&C);
            }
            s80.snd(0x74, 1);
        }
        if (B.live())
#if U9_VER >= 107
            B.PlaceNear(Vec3_5CD330(((Sl_5CDA40 *)&A)->Get_408BA0()->GetWorldCenter((V3_5CDA40 *)buf)));
#else
            B.PlaceNearPoint(((Ob_5CDA40 *)A.get())->GetPosition((V3_5CDA40 *)buf));
#endif
        f24->f64 = 1;
        vf04C();
        return 1;
    }
    return 0;
}

/* Pk_O1j: fun_005cddc0 (O1j_sonnet) */
char __fastcall Item_PutInBackpack(SlotI_5CD330 *); char __fastcall Item_PutOnToolbelt(SlotI_5CD330 *); char __fastcall Item_StoreInInterface(SlotI_5CD330 *);
// 5CDDC0 ItemGump::DropOnPanel: Item dropped on a button of the interface: only the backpack takes it; returns 1 if it is stored.
char ItemGump_5CD330::DropOnPanel() {
    if (DestroyBoundSpell()) return 1;
    if (StoreGoldOrArrows()) return 1;
    g_ObjMgr_5CD330->GetRoot();
if (f24->GetElementNumber() == 6) { char r = Item_PutInBackpack(&s80); if (!r) r = Item_PutOnToolbelt(&s80); if (!r) r = Item_StoreInInterface(&s80); if (r) { f24->f64 = 1; vf04C(); return 1; } } return 0;
}

/* Pk_O1j: fun_005cde40 (O1j_sonnet) */
// 5CDE40 ItemGump::DropInWindow: Item dropped into a container window; returns 1 if the container took it.
char ItemGump_5CD330::DropInWindow(int x, int y) {
    char c;
    int n;
    if (DestroyBoundSpell()) return 1;
    if (StoreGoldOrArrows()) return 1;
    Rr_5CD330 *rr = g_ObjMgr_5CD330->GetRoot();
    Base_5CD330 *p = f24;
    p->vf08C();
    s80.AssertValid(); s80.AssertValid();
    if (p->vf078(s80) && p->vf07C(&s80, &c, &n, x, y, 0)) {
    rr->t70.o = 0;
    if (!s80.live()) {
        f24->f64 = 1;
        vf04C();
    } else if (c) {
        p->FreeCell(s80);
        f24->f64 = 1;
        vf04C();
    } else {
        if (p->vf08C() > 0) Container_TakeGoldAndArrows(s80);
        f8c = 0; f6c = 0; f4d = 0;
        p->vf06C();
    }
    return 1;
    }
    return 0;
}

/* Pk_O1j: fun_005cdfc0 (O1j_sonnet) */
// 5CDFC0 ItemGump::DropIntoBag: Item dropped on the picture of a bag goes into the bag; returns 1 if it did.
char ItemGump_5CD330::DropIntoBag(int x, int y) {
    char ch;
    if (DestroyBoundSpell()) return 1;
    if (StoreGoldOrArrows()) return 1;
    Msg_5CD330 m(1, 0, 0, 0, 0, 0, 0);
    m.x = x;
    m.y = y;
    for (Base_5CD330 *p = f24; p; p = p->f24) {
        m.x += p->f2c;
        m.y += p->f30;
    }
    Rr_5CD330 *rr = g_ObjMgr_5CD330->GetRoot();
    Sub_5CD330 *sub = rr->fd8;
    int idx = sub->GetElementForItem(s80);
    ItemGump_5CD330 *q = (ItemGump_5CD330 *)rr->FindGumpAtExcept(m, (int)this, 0);
    if (q && (q->f0c & 0xffff0000) == 0xd0000 && q->s80.get()->w0a == 0x926) {
#if U9_VER >= 105   // 1.03 has no key, ring or the like put into a bag go back to its place in the interface
        char found = 0;
        Hdr_5CD330 *h = q->s80.get()->GetOutermostOwner();
        if (h && h->w0a == 0) {
            found = 1;
            if (idx != -1 && idx >= 5) {
                sub->EnableElement(idx, 1);
                Object_DeleteFromMap(g_Recs_5CD330[s80.v].id, 0);
                rr->RefreshContainerGumps();
                vf04C();
                return 1;
            }
        }
#endif
        Obj_5CD330 *o = g_Recs_5CD330[s80.v].id;
        if (q->s80.get()->CanTakeItem(o, &ch)) {
#if U9_VER < 105
            Hdr_5CD330 *h = q->s80.get()->GetOutermostOwner();
            if (h && h->w0a == 0)
#else
            if (found)
#endif
            {
                if (g_Recs16_5CD330[s80.get()->w0a].k == 0x38c) return 0;
                if (g_Recs16_5CD330[s80.get()->w0a].k == 0x512) return 0;
                if (idx != -1 && idx < 5)
                    sub->EnableElement(idx, 1);
                sub->SignalItemTaken(ElemSlot_5CD330(s80), 0, 1);
            }
                rr->t70.o = 0;
                Obj_5CD330 *o2 = g_Recs_5CD330[s80.v].id;
                s80.set((int)q->s80.get()->AddItem(o2, &ch, 1));
                rr->RefreshContainerGumps();
                vf04C();
                return 1;
        }
    }
    return 0;
}
