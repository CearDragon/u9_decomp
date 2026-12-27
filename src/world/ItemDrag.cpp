#include "world/ItemDrag_44DFF0.h"

// 44E1E0 ItemDrag::ItemDrag: Constructor: no item is dragged.
Cls_44E1E0::Cls_44E1E0()
{
    f0 = 0;
    m10.~ElemSlot_44E1E0();
    m14.~ElemSlot_44E1E0();
    m0c.~ElemSlot_44E1E0();
    f1c = 0;
    b49 = 0;
    b4b = 0;
    b4d = 0;
    b4e = 0;
    f50 = -1;
    b48 = 1;
}

struct Rec_44E320 { int a, b; struct Obj_44E320 *id; };
extern Rec_44E320 *g_Recs_44E320;
void __fastcall Object_DeleteFromMap(Obj_44E320 *, int);
struct Slot_44E320 {
    int v;
    void Release(int);
    int live() { return v != 0 && g_Recs_44E320[v].id != 0; }
    void clear() { Release(v); v = 0; }
};
struct Sub70_498170 {
    int f0; char _4[8];
    Slot_44E320 sc, s10, s14;
    char _18[4]; int f1c; char _20[0x29]; char f49, f4a, f4b, f4c, f4d, f4e, f4f; int f50;
    void Reset_44E320();
};
// 44E320 ItemDrag::Reset: Forgets the drag: deletes the ghost object and clears all handles.
void Sub70_498170::Reset_44E320() {
    f4d = 0;
    f4e = 0;
    f50 = -1;
    if (s10.live())
        Object_DeleteFromMap(g_Recs_44E320[s10.v].id, 0);
    s14.clear();
    s10.clear();
    sc.clear();
    f1c = 0;
    f49 = 0;
    f4b = 0;
    f0 = 0;
}
#include "world/ItemDrag_44E320_2.h"
extern float k15_O1h;
// 44E3A0 ItemDrag::Start: Starts to drag an item: hides it and shows a translucent copy, takes armor or weapon off when the Avatar was touched; returns 1 if the drag began.
char M70_O1h::Start_44E3A0(Es_O1h s, int) {
    if (g_cfg_O1h->f50)
        return 0;
    if (s.dead())
        return 0;
    if (s.obj()->w0a < 0x200) {
        if (s.obj()->GetNpcRecord()->f48 & 0x20)
            return 0;
        if (s.obj()->GetNpcRecord()->hp == 0)
            return 0;
    }
    g_av_O1h->mc0->AvatarView_UpdateCrosshair(1);
    if (s.obj()->w0a == 0) {
        Hld_O1h *h = g_hld_O1h;
        Es_O1h t;
        t.clear();
        int it = h->fa4;
        if (it) {
            Npc_O1h *n = s.obj()->GetNpcRecord();
            for (int i = 0; i < 7; i++) {
                if (n->equip[i] == it && !n->IsEquipSlotEmpty(i)) {
                    n->Unequip_4F0B30(i, &t, 1);
                    f50 = i;
                    Es_O1h c(s);
                    c.RebuildCollisionBody(1);
                    Q_O1h q;
                    P3_O1h p;
                    s.obj()->GetPosition(&p);
                    p.z = 30000;
                    t.PlaceNearPoint(&p);
                    s = t;
                    b4e = 1;
                    break;
                }
            }
            if (!b4e)
                return 0;
            g_npcm_O1h->GetAI(0)->vf210();
        } else {
            if (TakeOffArmor(h, &t)) {
                s = t;
                b4d = 1;
            } else
                return 0;
        }
        if (b4e || b4d) {
            Gm_O1h *gm = g_om_O1h->GetRoot(); Pnl_O1h *pn = gm->pd8;
            int k = pn->GetElementForItem(s);
            if (k != -1 && k < 5) {
                pn->EnableElement(k, 1);
                if (k == 3)
                    pn->FlashShieldSlot();
                else if (k == 4)
                    pn->FlashWeaponSlot();
            }
        }
    }
    T16_O1h r;
    if (s.dead())
        return 0;
    if (s.obj()->w0a < 0x200 && !(s.obj()->GetNpcRecord()->f48 & 0x20))
        return 0;
    if (s.obj()->f14 & 1)
        return 0;
    if (!(s.obj()->f14 & 2))
        return 0;
    r = g_t16_O1h[s.obj()->w0a];
    if (r.ca == -1) {
        return 0;
    }
    if (s.prop(0x58))
        return 0;
    s.snd(0x58, 1);
    ObjectGump_CloseForObject(g_recs_O1h[s.v].id);
    ContainerGump_CloseForObject(s);
    m0c = s;
    {
        P3_O1h tp;
        m2c = *s.obj()->GetPosition(&tp);
    }
    {
        Qv_O1h tq;
        m38 = *s.obj()->GetRotation(&tq);
    }
    {
        V3_O1h d;
        m20 = *g_av_O1h->mc0->f118.sub(&d, s.obj()->GetAppearance()->me()->GetPosition());
    }
        m10 = Item_CreateAt(s.obj()->num(), s.obj()->GetAppearanceNumber(), &m2c, &m38, 0x2040);
    m10.snd(0x20, 0x80);
    m10.obj()->AddFlags(0x1000);
    f58 = *(float *)&s.obj()->GetAppearance()->fdc;
    m5c = s.obj()->GetAppearance()->f1b0;
    {
        Qv_O1h tq;
        V3_O1h d;
        m5c = *m5c.RotatedBy(&d, s.obj()->GetRotation(&tq));
    }
    f54 = g_av_O1h->mc0->f64;
    g_av_O1h->mc0->f64 = f58 < k15_O1h ? f58 : k15_O1h;
    return 1;
}
#include "world/ItemDrag_44E320.h"
extern char g_sDestroy_O1e[8];
inline char give_O1e(Es_O1e *s, char *c) {
    Gm_O1e *g = g_om_O1e->GetRoot();
    if (g->pd8->IsElementEnabled(6)) {
        P6_O1e *p = (P6_O1e *)g->pd8->GetElement(6);
        if (p->CanHold(s->v)) {
            p->StoreItem(s);
            return 1;
        }
    }
    g = g_om_O1e->GetRoot();
    if (g->pd8->IsElementEnabled(9)) {
        int i;
        return ((P9_O1e *)g->pd8->GetElement(9))->vf7c(s, c, &i, -1, -1, 0);
    }
    return 0;
}
inline char nx(Nd_O1e *&n, Lst_O1e &l) { if (n == 0) n = l.head; else n = n->next; return n != 0; }
// 44EDC0 ItemDrag::Drop: Ends the drag: equips, stores, puts into the container or drops the item where the mouse is; Escape gives it up; an enchantment fades out and is lost. Returns 1 if a target took the item.
char M70_O1e::Drop(Msg_O1e *m) {
    char ok = 0;
    char c;
                char d;
    m0c.snd(0x58, 0);
    g_av_O1e->mc0->f64 = f54;
    b48 = 1;
    Gm_O1e *gm = g_om_O1e->GetRoot();
    Pnl_O1e *pn = gm->pd8;
    int k = pn->GetElementForItem(m0c.v);
    if (m->f0 == 0x20000 && m->fc == 0x1b) {
        reset();
        return 1;
    }
    char w = m14.live() && m14.obj()->w0a == 0;
    unsigned short id = m0c.obj()->w0a;
    short ty = g_t16_O1e[m0c.obj()->w0a].b;
    {
        Obj_O1e *o = m0c.obj();
        g_t16_O1e[o->w0a].Usecode_SendEvent(0xb, o, 0, 0, 0);
    }
    if (id == 0x1593) {
        PrepareItem(&m0c, 1, 0);
        V3_O1e v;
        {
        P3_O1e p;
        FindDropPoint(&v, m0c, V3_O1e(*m10.Get_408BA0()->GetPosition(&p)));
        }
        {
        P3_O1e p;
        p = &v;
        m0c.MoveToRotated(&p, &m38, 1);
        if (m0c.live() && (m0c.obj()->f14 & 0x10))
            Item_FinishDrop(0, m0c, 0, g_zero_O1e);
        }
        Loc_O1e l;
        It_O1e it;
        Pc_O1e pc;
        int n;
        if (m0c.obj()->GetSoundRecord(&l) && !g_lk_O1e->FindByName(g_sDestroy_O1e, &it) && l.GetRecord(&pc))
            g_snd_O1e->PlayInterfaceTemplate(pc.f0, it.f0, 0, &n);
        m0c.snd(0x58, 1);
        Effect_SpawnOnObject(6, 0, m0c, 0.0f, 20.0f, 0.0f, 0.0f, -1.0f, 10.0f, 0.0f, 5317.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        FadeOutItem_Start(m0c, -1, 0, 0xc, 0, 0);
        ok = 1;
    } else if (b49) {
        if (w && Armor_IsArmorType_413A10_2(id)) {
            PrepareItem(&m0c, 1, 0);
            pn->SignalItemTaken(m0c, 0, 0);
            if (k != -1 && k < 5) {
                pn->EnableElement(k, 1);
                pn->FlashShieldSlot();
            }
            Lst_O1e l;
            Avatar_PutOnArmor(m14, &m0c, &l);
            if (!l.empty()) {
            Nd_O1e *n = 0;
                for (;;) {
                    if (!nx(n, l))
                        break;
                    Item_GiveToAvatar(&n->s, m2c, 0, 0);
                }
            }
            ok = 1;
        } else if (w && WeaponTable_IsWeapon_5B6230_5(id)) {
            PrepareItem(&m0c, 1, 0);
            Bg_O1e *bg = g_npcm_O1e->GetAI(0);
            Es_O1e a;
            Es_O1e b;
            Es_O1e c;
            a = m0c;
            b.clear();
            c.clear();
            if (!bg->vfa4()) {
                Item_GiveToAvatar(&m0c, m2c, 0, 0);
            } else {
                pn->SignalItemTaken(m0c, 0, 0);
                char f;
                if (bg->vf1d8(&a, &b, &c, &f)) {
                    if (f) {
                        bg->SetEquipCallback(0x23, k);
                    } else if (k != -1 && k < 5) {
                        pn->EnableElement(k, 1);
                        if (k == 3)
                            pn->FlashShieldSlot();
                        else if (k == 4)
                            pn->FlashWeaponSlot();
                    }
                    if (a.live())
                        Item_GiveToAvatar(&a, m2c, 0, 0);
                    if (b.live())
                        Item_GiveToAvatar(&b, m2c, 0, 0);
                    if (c.live())
                        Item_GiveToAvatar(&c, m2c, 0, 0);
                }
            }
            ok = 1;
        } else if (w && k != -1 && k >= 5) {
            PrepareItem(&m0c, 1, 1);
            Object_DeleteFromMap_4C4DE0(g_recs_O1e[m0c.v].id, 0);
            pn->EnableElement(k, 1);
            ok = 1;
        } else if (w && (ty == 0x512 || ty == 0x38c)) {
            Es_O1e a;
            PrepareItem(&m0c, 1, 1);
            if (ty == 0x512)
                Arrows_SplitForAvatar(&m0c, &a);
            else
                Gold_SplitForAvatar(&m0c, &a);
            w = m0c.live() ? false : true;
            if (!w) {
                pn->SignalItemTaken(m0c, 1, 1);
                Obj_O1e *o = g_recs_O1e[m0c.v].id;
                o = m14.obj()->AddItem(o, &c, 1);
                m0c.set(o);
                if (ty == 0x512) {
                    Es_O1e b;
                    Npc_O1e *n = m14.obj()->GetNpcRecord();
                    n->GetEquippedItem(5, &b);
                    if (!b.live())
                        n->Equip(5, &m0c, &b);
                }
                m0c.snd(0x74, 1);
            }
            if (a.live()) {
                P3_O1e p;
                V3_O1e v;
#if U9_VER >= 107
                a.PlaceNear(w ? m2c : p = m14.obj()->GetWorldCenter(&v));
#else
                a.PlaceNearPoint(w ? &m2c : m14.obj()->GetPosition(&p));
#endif
            }
            gm->RefreshContainerGumps();
            ok = 1;
        } else if (w) {
            ok = give_O1e(&m0c, &c);
            if (!ok && m0c.obj()->w0a != 0x926)
                ok = Item_StoreInInterface(&m0c);
            if (ok && m0c.obj()->w0a == 0x926)
                Container_TakeGoldAndArrows(m0c.v);
        } else {
            if (m14.obj()->w0a >= 0x200) {
                Obj_O1e *h = g_recs_O1e[m10.v].id;
                if (m14.obj()->CanTakeItem(h, &d)) {
                PrepareItem(&m0c, 1, 1);
                Obj_O1e *o = g_recs_O1e[m0c.v].id;
                o = m14.obj()->AddItem(o, &c, 1);
                m0c.set(o);
                gm->RefreshContainerGumps();
                ok = 1;
                }
            }
        }
    }
    if (!ok) {
        if (m14.live() && m14.obj()->w0a == 0xb9) {
            ok = PutBack();
        } else if (g_av_O1e->mc0->f2c == 0 && (!m14.live() || m14.obj()->w0a != 0)) {
            PrepareItem(&m0c, 1, 0);
            P3_O1e p;
        V3_O1e v;
        FindDropPoint(&v, m0c, V3_O1e(*m10.Get_408BA0()->GetPosition(&p)));
            m10.Destroy();
            p = &v;
            m0c.MoveToRotated(&p, &m38, 1);
            if (m0c.live() && (m0c.obj()->f14 & 0x10))
                Item_FinishDrop(1, m0c, b48, V3_O1e(m2c));
        } else if (g_av_O1e->mc0->f2c == 1) {
            ok = PutBack();
        } else {
            ok = PutBack();
        }
    } else {
        g_tm_O1e.fc = GetTickCount();
        g_tm_O1e.AssignFromPoint(&m2c);
    }
    reset();
    return ok;
}
