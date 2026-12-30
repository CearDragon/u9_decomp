#include "actor/AvatarView_434390.h"
#include "actor/AvatarView_4369D0.h"
#include "world/ItemDrag_44DFF0.h"
#include "world/TriggerContext.h"
#include "actor/Avatar_584720.h"
#include "actor/Avatar_5AEA40.h"
#include "actor/Avatar_5B6830.h"

/* Anon_434390: fun_00435650 (O5k_sonnet) */
// 435650 AvatarView_UpdateCrosshair: Shoots the view ray, stores the object under the crosshair, sets the reach class (near, far, out of reach) and places the crosshair body.
void Anon_434390::AvatarView_UpdateCrosshair(int)
{
    Es_434390 a, b;
    a = g_Glob_434390->m4;
    b.set(g_Npc_434390->GetLockedTarget());
    Spr_434390 *e = g_Reg_434390->GetSlot(g_Recs_434390[a.v].id)->GetOrCreateBody(1);
    unsigned fl = 8;
    if (m10->ff0 == 2 && g_Av_434390->mc8->GetMode() == 1)
        fl = 0x48;
    if (g_Av_434390->mcc->fb8 & 2)
        fl |= 0x100;
    fl |= 0x400;
    V3_434390 p;
    if (g_Av_434390->mc8->GetMode() == 1) {
        p = m10->mc4;
    } else {
        p = *g_Glob_434390->m0->me8->vdc();
        p.z = e->m50->fc8 + p.z + 4.0f;
    }
    if (m14) {
        { m118 = p + mdc * 128.0f * 20.0f; }
        if (m118.x < 0.0f)
            m118.x = 0.0f;
        if (m118.y < 0.0f)
            m118.y = 0.0f;
        float w = (float)(g_Av_434390->mcc->f30 << 7);
        if (m118.x > w)
            m118.x = w - 1.0f;
        w = (float)(g_Av_434390->mcc->f2c << 7);
        if (m118.y > w)
            m118.y = w - 1.0f;
        me8 = m20;
        e->CastSphereDistance(&p, &m118, m64, fl);
        g_Av_434390->mc8->m24 = m118;
        g_hit_434390 = e->m110;
        g_Av_434390->mc8->f3c = g_hit_434390;
        g_hit4_434390 = e->m114;
        g_Av_434390->mc8->f40 = g_hit4_434390;
        g_hit8_434390 = e->m118;
        g_Av_434390->mc8->f44 = g_hit8_434390;
        g_Av_434390->mc8->f38 = g_hit_434390 ? g_hit_434390->m14 : 0;
        m2c = 0;
    } else {
        if (b.live()) {
            m118 = *b.obj()->GetActorControl()->me8->vdc();
        } else {
            m118 = p + mdc * m60;
        }
        me8 = m20;
        e->CastSphereDistance(&p, &m118, m64, fl);
        g_Av_434390->mc8->m24 = m118;
        g_hit_434390 = e->m110;
        g_Av_434390->mc8->f3c = g_hit_434390;
        g_hit4_434390 = e->m114;
        g_Av_434390->mc8->f40 = g_hit4_434390;
        g_hit8_434390 = e->m118;
        g_Av_434390->mc8->f44 = g_hit8_434390;
        g_Av_434390->mc8->f38 = g_hit_434390 ? g_hit_434390->m14 : 0;
        {
            if (m118 == p + mdc * m60)
                m2c = 2;
            else if ((m118 - p).GetLength() > g_78f578_434390)
                m2c = 1;
            else
                m2c = 0;
        }
        if (m2c < 2 && g_Av_434390->mc8->GetMode() == 1) {
            V3_434390 q(*e->m50->GetPosition());
            q.z = e->m50->fc8 + q.z + 8.0f;
            V3_434390 d = m118 - q;
            float l = d.Dot(d);
            if (l > g_78f57c_434390 * g_78f57c_434390)
                m2c = 2;
            else if (l > g_78f578_434390 * g_78f578_434390)
                m2c = 1;
            else
                m2c = 0;
        }
    }
    { m18->SetPosition(p + (m118 - p) * 0.9f); }
    {
        float s = m10->f140, t = m10->f144;
        m18->SetRotation(Quaternion_Multiply(Q_434390(V3_434390(0, 0, 1), s), Q_434390(V3_434390(1, 0, 0), t)));
    }
    { g_Av_434390->mc8->m0->SetPosition(p + (m118 - p) * 0.9f); }
    {
        float s = m10->f140, t = m10->f144;
        g_Av_434390->mc8->m0->SetRotation(Quaternion_Multiply(Q_434390(V3_434390(0, 0, 1), s), Q_434390(V3_434390(1, 0, 0), t)));
    }
    float d;
    { d = (*m18->GetPosition() - m10->mc4).GetLength(); }
    if ((float)m10->fec > d) {
        { m18->SetScale(V3_434390(1, 1, 1) * (d / (float)m10->fec)); }
        { g_Av_434390->mc8->m0->SetScale(V3_434390(1, 1, 1) * (d / (float)m10->fec)); }
    } else {
        { m18->SetScale(V3_434390(1, 1, 1)); }
        { g_Av_434390->mc8->m0->SetScale(V3_434390(1, 1, 1)); }
    }
    if (m78)
        g_Av_434390->mc8->fc = 4;
    else if (g_Av_434390->mc8->fc == 4)
        g_Av_434390->mc8->fc = 1;
    if (g_hit_434390 && g_hit_434390->m14) {
        if (g_Av_434390->mc8->fc == 1 || g_Av_434390->mc8->fc == 2 || g_Av_434390->mc8->fc == 3) {
            if (g_hit_434390->m14->IsUsable())
                g_Av_434390->mc8->fc = 3;
            else if (g_hit_434390->m14->IsMovable())
                g_Av_434390->mc8->fc = 2;
            else
                g_Av_434390->mc8->fc = 1;
        }
    } else {
        if (g_Av_434390->mc8->fc == 1 || g_Av_434390->mc8->fc == 2 || g_Av_434390->mc8->fc == 3)
            g_Av_434390->mc8->fc = 1;
    }
    switch (m2c) {
    case 2: g_Av_434390->mc8->f10 = 2; break;
    case 1: g_Av_434390->mc8->f10 = 1; break;
    case 0: g_Av_434390->mc8->f10 = 0; break;
    }
}

// 4369D0 AvatarView_StartTargeting: Starts the choice of a target with the crosshair for a waiting object and pauses the game clock.
void Inner_S1::AvatarView_StartTargeting(Vo_S1 *o, int a, int b) {
    Rr_S1 *r = g_ObjMgr_S1->GetRoot();
#ifdef U9_MODERN
    if (f78 && FIXED(FIX_TIME_STOP)) --*(int *)((char *)g_saver_S1 + 0x14);      // UR-172: a second start of the same choice counts once, as its end does
#endif
    f78 = 1;
    g_saver_S1->inc_field14();
    Sl_S1 *p = &f8;
    p->Release(p->v);
    p->v = 0;
    f0 = a;
    fc = b;
    f4 = o;
    if (o) o->v7();
    r->f28 = 0x30002;
}

// 44DFF0 Avatar_StoreUnequippedItems: Gives up to three items back to the Avatar after an equipment change and lights the weapon or shield button.
void __fastcall Avatar_StoreUnequippedItems(int idx, ElemSlot_44E1E0 a1, ElemSlot_44E1E0 a2, ElemSlot_44E1E0 a3)
{
    ElemSlot_44E1E0 loc;
#if U9_VER >= 107
    PtI_44E1E0 iv;
#endif
    float out[3];
    NpcRec_44E1E0 *rec = g_mgr_44E1E0->Avatar_GetObject();
    loc.Release(loc.v);
    loc.v = loc.acquire(rec);
    loc.AssertValid();
#if U9_VER >= 107
    iv.Set(((Obj_44E1E0 *)g_Recs_44E1E0[loc.v].p)->GetWorldCenter(out));
#else
    Pt3_44E1E0 iv = *(Pt3_44E1E0 *)((Obj_44E1E0 *)g_Recs_44E1E0[loc.v].p)->GetPosition(out);
#endif
    if (a1.live())
        Item_GiveToAvatar(&a1, iv, 1, 0);
    if (a2.live())
        Item_GiveToAvatar(&a2, iv, 1, 0);
    if (a3.live())
        Item_GiveToAvatar(&a3, iv, 1, 0);
    if (idx != -1 && idx < 5) {
#if U9_VER >= 107
        Pnl_44E1E0 *pn = g5cd_objmgr_44E1E0->GetRoot()->pd8;
#else
        Rr_44E1E0 *root = g5cd_objmgr_44E1E0->GetRoot();
        Pnl_44E1E0 *pn = root->pd8;
#endif
        pn->EnableElement(idx, 1);
        if (idx == 3)
            pn->FlashShieldSlot();
        else if (idx == 4)
            pn->FlashWeaponSlot();
    }
}

// 5498E0 Avatar_IsOnMovingObject: Returns 1 if the Avatar's movement controller is tied to a group of moving objects such as a ship.
#ifdef U9_MODERN
int Avatar_IsOnMovingObject() { unsigned st = (g_NpcTable->Find()->GetActorControl()->e8->flags >> 14) & 0xff; return (unsigned char)st & 1; }
#else
unsigned char Avatar_IsOnMovingObject() { unsigned st = (g_NpcTable->Find()->GetActorControl()->e8->flags >> 14) & 0xff; return (unsigned char)st & 1; }
#endif

// 584720 Avatar_ToggleSpeedFactor: Key handler: switches the speed factor of the Avatar between 1 and the value from the options.
void __stdcall Avatar_ToggleSpeedFactor(Arg_584720 r)
{
    if ((r.flags & 0x20) && !(r.flags & 0x10000)) {
        if (gK0 == 1.0f) {
            gK0 = (float)g_9911e4_584720;
            if (gK0 <= 1.0f)
                gK0 = 1.0f;
        } else
            gK0 = 1.0f;
    }
}

// 5AF1C0 Avatar_GiveTestEquipment: Gives the Avatar full test equipment: attributes, skills, armor, weapons, potions, gold, scrolls and all spells.
void Pnl_5AF1C0::Avatar_GiveTestEquipment()
{
    Slot_5AF1C0 npc, a, d, c;
    Ent_5AF1C0 *ent = g_Npc_5AF1C0->GetAI(0);
    char c1, c2;
    int x;
    ent->mc->m28 = 3;
    ent->mc->m2c = 3;
    ent->mc->m30 = 3;
    ent->mc->m124 = 3;
    ent->mc->m128 = 3;
    ent->mc->m12c = 3;
    ent->mc->m130 = 3;
    ent->mc->m134 = 3;
    if (!ent->vf200()) {
        npc = g_Av_5AF1C0->Avatar_GetObject();
        V3_5AF1C0 pos;
        pos = npc.obj()->GetPosition();
        pos.z = 30000;
        a = npc.obj()->FirstChild();
        while (a.live()) {
            c = a;
            a = a.obj()->NextSibling();
            c = c.obj()->RemoveFromContainer(1, 1);
            if (c.live()) Object_DeleteFromMap(c.id(), 0);
        }
        Book_5AF1C0 *book = m44;
        book->vf6c();
        Avatar_WearArmorSet_5B7220_2(10);
        a = Object_CreateAt(0x412, pos, 2);
        ent->vf1d8(&a, &c, &c, &c1);
        a = Object_CreateAt(0x2f3, pos, 2);
        ent->vf1d8(&a, &c, &c, &c1);
        a = Object_CreateAt(0x12e4, pos, 2);
        book->vf7c(&a, &c2, &x, 1, 1, 1);
        a = Object_CreateAt(0x348, pos, 2);
        book->vf7c(&a, &c2, &x, 12, 1, 1);
        a = Object_CreateAt(0x341, pos, 2);
        book->vf7c(&a, &c2, &x, 11, 1, 1);
        a = Object_CreateAt(0x346, pos, 2);
        book->vf7c(&a, &c2, &x, 10, 1, 1);
        a = Object_CreateAt(0x1593, pos, 2);
        a.snd(0x14, 0x30000);
        book->vf7c(&a, &c2, &x, 2, 1, 1);
        a = Object_CreateAt(0x1593, pos, 2);
        a.snd(0x14, 0x40000);
        book->vf7c(&a, &c2, &x, 3, 1, 1);
        a = Object_CreateAt(0x1593, pos, 2);
        a.snd(0x14, 0x70000);
        book->vf7c(&a, &c2, &x, 4, 1, 1);
        a = Object_CreateAt(0x1593, pos, 2);
        a.snd(0x14, 0x90000);
        book->vf7c(&a, &c2, &x, 5, 1, 1);
        a = Object_CreateAt(0x1593, pos, 2);
        a.snd(0x14, 0x1b0000);
        book->vf7c(&a, &c2, &x, 6, 1, 1);
        a = Object_CreateAt(0x1593, pos, 2);
        a.snd(0x14, 0xd0000);
        book->vf7c(&a, &c2, &x, 7, 1, 1);
        a = Object_CreateAt(0x1593, pos, 2);
        a.snd(0x14, 0xf0000);
        book->vf7c(&a, &c2, &x, 8, 1, 1);
        a = Object_CreateAt(0x1593, pos, 2);
        a.snd(0x14, 0xa0000);
        book->vf7c(&a, &c2, &x, 9, 1, 1);
        a = Object_CreateAt(0x38c, pos, 2);
        a.ChangeQuantity(0x251b);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt(0x512, pos, 2);
        a.ChangeQuantity(99);
        npc.obj()->GetNpcRecord()->Equip(5, &a, &d);
        a = Object_CreateAt(0x2e7, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt(0x31f, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt(0x240, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        a = Object_CreateAt(0x240, pos, 2);
        npc.obj()->AddItem(a.id(), &c2, 1);
        Npc_5AF1C0 *r = npc.obj()->GetNpcRecord();
        r->b25 = 8;
        int i;
        for (i = 0; i < 0x2f; i++) r->LearnSpell(i);
        for (i = 0; i < 11; i++) {
            if (i != 2) {
                EnableElement(i, 1);
                ShowElement(i, 1);
            }
        }
        SetState(0);
        book->vf6c();
    }
}

static __inline void find_5B6830(unsigned short id, WRec_5B6830 &w)
{
    for (int i = 0; i < 52; i++)
        if (g_wt1_5B6830[i].id == id) { w = g_wt1_5B6830[i]; return; }
    for (int j = 0; j < 13; j++)
        if (g_wt2_5B6830[j].id == id) { w = g_wt2_5B6830[j]; return; }
}
// 5B6830 Avatar_GetShieldDefense: Returns one tenth of the highest or of a random defense value of the worn shield, 0 without a shield.
int __fastcall Avatar_GetShieldDefense(char roll)
{
    Slot_5B6830 s;
    int res = 0;
    Npc_5B6830 *npc = g_npcs_5B6830->GetAI(0);
    if (npc) {
        {
            CRec_5B6830 c = g_cls_5B6830[5];
            npc->mc->GetEquippedItem(c.c, &s);
        }
        if (s.live()) {
            s.AssertValid();
            WRec_5B6830 w;
            find_5B6830(g_Recs_5B6830[s.v].obj->wa, w);
            if (roll) res = (int)(Random_Range_5B6830(w.lo, w.hi) * 0.1f);
            else res = (int)(w.hi * 0.1f);
        }
    }
    return res;
}
