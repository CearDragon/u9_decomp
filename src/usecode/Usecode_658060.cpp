#include "usecode/Usecode_658060.h"
#include "usecode/Usecode_6599B0.h"
#include "usecode/Usecode_657079.h"
#include "usecode/Usecode_65B2D0.h"
#include "usecode/Usecode_65CB30.h"

/* D4f: 658060 658BD0 658BE0, code that nothing calls */
// 658060 Usecode_UseContainer: Use handler of chests, boxes and bags: runs the script, opens the lock with the right key and starts the lid process.
void UAct58_D4f::Usecode_UseContainer()
{
    Proc58_D4f *p = Process_FindFirstByObject(g_Recs_659CF0[s.v].id, -1);
    while (p) {
        if (p->get18() == 2)
            return;
        p = Process_FindNextByObject(g_Recs_659CF0[s.v].id, -1);
    }
    s.AssertValid();
    Obj_659CF0 *o = g_Recs_659CF0[s.v].id;
    unsigned short w = o->w0a;
    bool b = w == 0x926 ? true : false;
    g_Tpl_D4f->Trigger_RunScript(o, 0, 0);
    if (!(s.v != 0 && g_Recs_659CF0[s.v].id != 0))
        return;
    int n = (unsigned char)(w != 0x926 ? true : false);
    s.AssertValid();
    if (g_Recs_659CF0[s.v].id->flags14 & 0x4000) {
        new UCP_D4f(this, b, n);
        return;
    }
    s.AssertValid();
    if (g_Recs_659CF0[s.v].id->flags14 & 0x8000) {
        K58_D4f k;
        s.AssertValid();
        Obj58_D4f *a = OBJ58_D4f(s);
        p4.AssertValid();
        Obj58_D4f *c = OBJ58_D4f(p4);
        Obj58_D4f *r = c->FindContainedByClassAndLink(0x23d, a->GetLinkNumber());
        k.Release(k.v);
        k.v = k.acquire((int)r);
        if (k.v != 0 && g_Recs_659CF0[k.v].id != 0) {
            Misc_659CF0 *m = MiscText_Get(0xc, s_Unlocked_D4f);
            Obj_659CF0 *who = g_Recs_659CF0[s.v].id;
            Subtitle_ShowReplacing(who, 0, m->Get(), 2, 1);
            if (m) delete m;
            s.AssertValid();
            OBJ58_D4f(s)->MaskFlags(0xffff7fff);
            k.AssertValid();
            unsigned char used = (unsigned char)(g_Recs_659CF0[k.v].id->flags14 >> 9) & 1;
            k.Destroy();
            if (used)
                g_Mgr_D4f->GetRoot()->RefreshContainerGumps();
            new UCP_D4f(this, b, n);
        } else {
            Misc_659CF0 *m = MiscText_Get(0xe, s_Locked_D4f);
            Obj_659CF0 *who = g_Recs_659CF0[s.v].id;
            Subtitle_ShowReplacing(who, 0, m->Get(), 2, 1);
            if (m) delete m;
        }
    } else
        new UCP_D4f(this, b, n);
}
// 658BD0 not named: Empty function without a caller before the code of the breaking crates.
void f658bd0_D4f() {}
#define MAKE_D4f(slot, type) slot = Object_CreateByType(type, &P58_D4f(&p), &q, 0)
// 658BE0 Usecode_BreakContainer: Damage handler of crates and barrels: replaces it by broken pieces that fly away, with a sound.
void UAct58_D4f::Usecode_BreakContainer()
{
    if (!(m10 & 0x607))
        return;
    unsigned w = s.obj()->w0a;
    Qd58_D4f q;
    s.obj()->GetRotation(&q);
    V58_D4f p;
    { P3_65ADC0 t; p.AssignFromPoint(*(V58_D4f *)s.obj()->GetPosition((Vec3_659CF0 *)&t)); }
    V58_D4f scale(s.obj()->GetScale());
    if (s.obj()->flags14 & 1)
        return;
    g_brkTime_D4f = GetTickCount();
    g_brkPos_D4f.Assign(&p);
    Destroy();
    S58_D4f k;
    S58_D4f part[7];
    switch (w) {
    case 0x75a:
        MAKE_D4f(k, 0x1600);
        MAKE_D4f(part[0], 0x1603);
        MAKE_D4f(part[1], 0x1604);
        MAKE_D4f(part[2], 0x1605);
        MAKE_D4f(part[3], 0x1606);
        MAKE_D4f(part[4], 0x1607);
        MAKE_D4f(part[5], 0x1608);
        MAKE_D4f(part[6], 0x1609);
        break;
    case 0x75c:
        MAKE_D4f(k, 0xccf);
        MAKE_D4f(part[0], 0xcd8);
        MAKE_D4f(part[1], 0xcd9);
        MAKE_D4f(part[2], 0xcda);
        MAKE_D4f(part[3], 0xcdb);
        MAKE_D4f(part[4], 0xcdc);
        MAKE_D4f(part[5], 0xcdd);
        MAKE_D4f(part[6], 0xcde);
        break;
    case 0x75e:
        MAKE_D4f(k, 0x1602);
        MAKE_D4f(part[0], 0x160a);
        MAKE_D4f(part[1], 0x160b);
        MAKE_D4f(part[2], 0x160c);
        MAKE_D4f(part[3], 0x160d);
        MAKE_D4f(part[4], 0x160e);
        MAKE_D4f(part[5], 0x160f);
        MAKE_D4f(part[6], 0x1610);
        break;
    case 0x216:
    case 0x217: {
        MAKE_D4f(k, 0x1612);
        V58_D4f d(&V58_D4f(0, 0, 63.0f));
        d.z = d.z * scale.z;
        V58_D4f at(&p.Plus(d.RotatedBy(&q)));
        break;
    }
    }
    if (k.live()) {
        k.obj()->AddFlags(2);
        k.obj()->SetScale(&scale, 1);
        struct { int out; char pad[0x24]; } L;
        if (!g_lk_D4f->FindByName(s_Destroy_D4f, &L.out))
            g_snd_D4f->PlayObjectSound(k, L.out, 0);
    }
    for (int i = 0; i < 7; i++) {
        if (part[i].live()) {
            part[i].obj()->AddFlags(0x402);
            part[i].obj()->SetScale(&scale, 1);
        }
    }
    float len = scale.GetLength();
    int force = (int)(len * 96.0f);
    if (len > 1.0f)
        len = 1.0f;
    len *= 100.0f;
    Physics_PushArea(p, force, 1, len);
}

/* D4f: 6599B0 659A20 659BB0 659C00 65A140 65AC60 65B1D0-65B2B0 65BA30, code that nothing calls */
// 6599B0 Usecode_QueryCrystalBall: Question handler of the crystal ball: answers property 0 with 1.
int __fastcall Usecode_QueryCrystalBall(void *, int id, int *out, int, int)
{
    if (id)
        return 0;
    *out = 1;
    return 1;
}
// 659A20 Usecode_DamageFireball: Damage handler of the missile 0x569: deletes it if bits 0x82 are set in the amount.
void Act6599_D4f::Usecode_DamageFireball()
{
    if (mc & 0x82)
        Destroy();
}
// Dead store of the pointer: it is tested for null twice, the second time by an inlined check with a call in the impossible branch.
void __fastcall badSlot_D4f(const char *);
inline void check_D4f(Slot_6599D0 *s) { if (!s) badSlot_D4f("no slot"); }
inline void use_D4f(Slot_6599D0 *s) { if (s) check_D4f(s); }
// 659BB0 Usecode_TouchType5E2: Contact handler of type 0x5E2: only checks the references, no effect.
void Act6599_D4f::Usecode_TouchType5E2()
{
    if (m10 == 1) {
        if (g_Recs_6599D0[b.v].id) {
            b.AssertValid();
            if (!(g_Recs_6599D0[b.v].id->flags & 2))
                return;
        }
        use_D4f(&b);
    }
}
// 659C00 Usecode_TouchType5E2_Copy2: Second contact handler of type 0x5E2 with the same code.
void Act6599_D4f::Usecode_TouchType5E2_Copy2()
{
    if (m10 == 1) {
        if (g_Recs_6599D0[b.v].id) {
            b.AssertValid();
            if (!(g_Recs_6599D0[b.v].id->flags & 2))
                return;
        }
        use_D4f(&b);
    }
}
// 65A140 Usecode_TreeAppear: Appear handler of the trees: makes the light record for the tree shadow if the option TreeShadows is on, or removes it.
void UAct_D4f::Usecode_TreeAppear()
{
    V3_D4f off(0, 0, 0);
    V3_D4f out(0, 0, 0);
    Mt_D4f m;
    Qt_D4f q;
    if (m0c) {
        if (g_990884_D4f) {
            s.AssertValid();
            Vec3_659CF0 r;
            Vp_D4f p;
            {
                Vb_D4f t;
                p.Assign(t.Vector3(*g_Recs_659CF0[s.v].id->GetPosition(&r)));
            }
            int cr = 0x8c, cg = 0x8c, cb = 0x8c;
            float rad;
            s.AssertValid();
            switch (g_Recs_659CF0[s.v].id->w0a) {
            case 0x7dc: rad = 450.0f; off.x = -400.0f; off.z = 250.0f; break;
            case 0x937: case 0xd0b: rad = 600.0f; off.z = 250.0f; break;
            case 0xd2c: cb = cg = cr = 0x6e; rad = 900.0f; off.z = 250.0f; break;
            case 0x10b2: rad = 900.0f; off.z = 250.0f; break;
            case 0xd88: cb = cg = cr = 0x6e; rad = 900.0f; off.z = 250.0f; off.x = -150.0f; break;
            case 0x7d7: case 0x7d8: case 0xe4d: case 0xe4e: rad = 450.0f; off.z = 250.0f; break;
            case 0xd9d: case 0x10b0: case 0x10b1: rad = 800.0f; off.z = 250.0f; break;
            case 0x7d9: case 0x1336: rad = 450.0f; off.y = 150.0f; off.z = 250.0f; break;
            case 0x208: case 0xd97: case 0xd98: case 0xe19: case 0xe1a: case 0xe82: case 0xe84:
                off.z = 250.0f; rad = 600.0f; break;
            default: off.z = 250.0f; rad = 600.0f; break;
            }
            s.AssertValid();
            {
                Qd_D4f qd;
                q = *((Ob_D4f *)g_Recs_659CF0[s.v].id)->GetRotation(&qd);
            }
            q.ToMatrixTransposed(&m);
            m.TransformPointTo(&off, &out);
            Col_D4f *o = new Col_D4f(cr, cg, cb, p, 0.0f, rad, 0x1a);
            o->SetOffset(*(Vec3_659CF0 *)&out);
            g_lights_D4f.AttachLight(o, s, 0);
        }
    } else {
        if (g_990884_D4f)
            g_lights_D4f.RemoveLightOfObject(s, 0);
    }
}
// 65AC60 Usecode_DropDupresAshes: Drop handler of Dupre's Ashes: if they lie on the Shrine of Honor (0x139), Dupre's ghost appears once.
void UAct_D4f::Usecode_DropDupresAshes()
{
    s.AssertValid();
    if (g_Recs_659CF0[s.v].id->flags14 & 0x4000)
        return;
    Vec3_659CF0 v;
    s.AssertValid();
    { P3_65ADC0 q; v.AssignFromPoint(*g_Recs_659CF0[s.v].id->GetPosition((Vec3_659CF0 *)&q)); }
    Vec3_659CF0 v2(&v);
    v2.z = v2.z - 10000.0f;
    float fl[3];
    void *pp = s.GetCollisionBody();
    ((Big_65ADC0 *)pp)->CastSphere(fl, &v, &v2, 1.0f, 0);
    pp = ((Big_65ADC0 *)pp)->m110;
    if (pp && (pp = ((Link_65ADC0 *)pp)->m14) && ((Obj_659CF0 *)pp)->w0a == 0x139) {
        new Sp_D4f(s, p4, 0xf4);
        s.AssertValid();
        g_Recs_659CF0[s.v].id->AddFlags(0x4000);
    }
}
// 65B1D0 Usecode_DropHeartOfCompassion: Drop handler of the sigil Heart of Compassion: tries to place it on a pillar.
void UAct_D4f::Usecode_DropHeartOfCompassion() { Sigil_PlaceOnPillar(s); }
// 65B1F0 Usecode_DropWritOfHonesty: Drop handler of the sigil Writ of Honesty: tries to place it on a pillar.
void UAct_D4f::Usecode_DropWritOfHonesty() { Sigil_PlaceOnPillar(s); }
// 65B210 Usecode_DropDaggerOfValor: Drop handler of the sigil Dagger of Valor: tries to place it on a pillar.
void UAct_D4f::Usecode_DropDaggerOfValor() { Sigil_PlaceOnPillar(s); }
// 65B230 Usecode_DropAnkhOfSpirituality: Drop handler of the sigil Ankh of Spirituality: tries to place it on a pillar.
void UAct_D4f::Usecode_DropAnkhOfSpirituality() { Sigil_PlaceOnPillar(s); }
// 65B250 Usecode_DropTearOfSacrifice: Drop handler of the sigil Tear of Sacrifice: tries to place it on a pillar.
void UAct_D4f::Usecode_DropTearOfSacrifice() { Sigil_PlaceOnPillar(s); }
// 65B270 Usecode_DropChaliceOfHonor: Drop handler of the sigil Chalice of Honor: tries to place it on a pillar.
void UAct_D4f::Usecode_DropChaliceOfHonor() { Sigil_PlaceOnPillar(s); }
// 65B290 Usecode_DropCrookOfHumility: Drop handler of the sigil Crook of Humility: tries to place it on a pillar.
void UAct_D4f::Usecode_DropCrookOfHumility() { Sigil_PlaceOnPillar(s); }
// 65B2B0 Usecode_DropQuillOfJustice: Drop handler of the sigil Quill of Justice: tries to place it on a pillar.
void UAct_D4f::Usecode_DropQuillOfJustice() { Sigil_PlaceOnPillar(s); }
// 65BA30 Usecode_TriggerType1537: Empty trigger handler of type 0x1537.
void Usecode_TriggerType1537() {}

// 6599D0 Usecode_DamageFire: Damage handler of the fire class 0xEAD: cold damage removes a fire that has a link number.
void Cls_6599D0::Usecode_DamageFire()
{
    if ((*((unsigned char *)this + 0x10) & 0x80) && a && g_Recs_6599D0[a].id) {
        AssertValid();
        if (g_Recs_6599D0[a].id->GetLinkNumber())
            Destroy();
    }
}

// 659A30 Usecode_TouchFireball: Contact handler of the missile 0x569: does fire damage from property 0x10 to what it hits and is gone.
void Cls_6599D0::Usecode_TouchFireball()
{
    if (1) {
        if (g_Recs_6599D0[b.v].id) {
            b.AssertValid();
            if (!(g_Recs_6599D0[b.v].id->flags & 2))
                return;
        }
        if (b.live()) {
            int c = getprop(0x10);
            Obj_6599D0 *o0 = g_Recs_6599D0[a].id;
            b.AssertValid();
            Obj_6599D0 *o1 = g_Recs_6599D0[b.v].id;
            int n = (char)c;
            if (n > 255)
                n = 255;
            g_Recs16_6599D0[o1->type].Usecode_SendEvent(6, o1, o0, n, 0x40);
            Destroy();
        }
    }
}

// 659AF0 Usecode_TouchFireTrap: Contact handler of type 0x5DA: does fire damage of three times property 0x10.
void Cls_6599D0::Usecode_TouchFireTrap()
{
    if (m10 == 1) {
        if (g_Recs_6599D0[b.v].id) {
            b.AssertValid();
            if (!(g_Recs_6599D0[b.v].id->flags & 2))
                return;
        }
        if (b.live()) {
            int c = getprop(0x10) * 3;
            Obj_6599D0 *o0 = g_Recs_6599D0[a].id;
            b.AssertValid();
            Obj_6599D0 *o1 = g_Recs_6599D0[b.v].id;
            int n = (char)c;
            if (n > 255)
                n = 255;
            g_Recs16_6599D0[o1->type].Usecode_SendEvent(6, o1, o0, n, 0x40);

        }
    }
}

// 659C50 Usecode_TouchHotObject: Contact handler of type 0x5D4: does 25 fire damage at each contact.
void Cls_6599D0::Usecode_TouchHotObject()
{
    if (m10 == 1) {
        if (g_Recs_6599D0[b.v].id) {
            b.AssertValid();
            if (!(g_Recs_6599D0[b.v].id->flags & 2))
                return;
        }
        if (b.live()) {

            Obj_6599D0 *o0 = g_Recs_6599D0[a].id;
            b.AssertValid();
            Obj_6599D0 *o1 = g_Recs_6599D0[b.v].id;
            g_Recs16_6599D0[o1->type].Usecode_SendEvent(6, o1, o0, 0x19, 0x40);

        }
    }
}

// 65B2D0 Usecode_DamageRedCandle: Damage handler of the red candle: when it is lit beside a pentagram with ash, silk, demon skull and blackrock, Pyros is summoned.
void Use_65B2D0::Usecode_DamageRedCandle() {
    Slot_O19a65B sc, s14, s18, s10, s8;
    V3_O19a65B v, w;
    v.AssignFromPoint(id.obj()->GetPosition());
    if (m10 & 0x440) {
        Usecode_DamageLight();
    } else if (m10 & 0x80) {
        Usecode_DamageLight();
        return;
    }
    Near_O19a65B near_;
    {
        P3_O19a65B p;
        p.set(v);
        sc.set(near_.FirstOfTypeNear(&p, 0x80, 0xe58, 3));
    }
    if (sc.live()) {
        w.AssignFromPoint(sc.obj()->GetPosition());
        Iter_O19a65B it;
        Obj_O19a65B *e;
        {
            P3_O19a65B p;
            p.set(w);
            e = it.FirstNear(&p, 0x80, 3, -1);
        }
        while (e) {
            switch (e->w0a) {
            case 0x897:
                if (!s18.live()) s18.set(e);
                break;
            case 0x896:
                if (!s10.live()) s10.set(e);
                break;
            case 0x1565:
                if (!s14.live()) s14.set(e);
                break;
            case 0xae6:
            case 0xbbc: case 0xbbd: case 0xbbe: case 0xbbf:
            case 0x1685:
                if (!s8.live()) s8.set(e);
                break;
            }
            e = it.NextNear();
        }
    }
    if (sc.live() && s14.live() && s18.live() && s10.live() && s8.live())
        new Proc_O19a65B(sc, s14, s18, s10, s8);
}

/* D4g: unused use-handlers between 65CA90 and 65D160 */
// 65CB30 Usecode_DamageRitualCircle: Damage handler of the binding ritual circle: fire lights all lights within 70 units and starts the Bind ritual.
void Use_65CB30_D4g::Usecode_DamageRitualCircle() {
    if (!(flags & 0x40)) return;
    V3_D4g v(id.obj()->GetPosition());
    Slot_D4g e;
    Iter_D4g it;
    {
        P3_D4g p(v);
        e.set(it.FirstNear(p, 0x46, 3, -1));
    }
    while (e.peek()) {
        if (g_Types_D4g[e.obj()->type].w4 == 0x240) {
            Obj_D4g *q = e.obj();
            g_Types_D4g[q->type].Usecode_SendEvent(6, q, 0, 0, 0x40);
        }
        e.set(it.NextNear());
    }
    new Bind_D4g(id);
}
// 65CD00 Usecode_TriggerRitualCircle: Empty trigger handler of the binding ritual circle.
void Use_65CB30_D4g::Usecode_TriggerRitualCircle() {}
// 65CD10 Usecode_TouchRitualCircle: Empty contact handler of the binding ritual circle.
void Use_65CB30_D4g::Usecode_TouchRitualCircle() {}
// 65CD20 Usecode_RitualCircleAppear: Appear handler of the binding ritual circle: puts five candles on its points the first time.
void Use_65CB30_D4g::Usecode_RitualCircleAppear() {
    if (who == 0) return;
    if (id.obj()->flags & 0x4000) return;
    V3_D4g v(id.obj()->GetPosition());
    Q_D4g q = id.obj()->GetRotation();
    Q_D4g step(V3_D4g(0.0f, 0.0f, 1.0f), 1.2566371f);
    V3_D4g off(3.0f, -2.0f, 13.0f);
    off = off.RotatedBy(q);
    V3_D4g p[5];
    p[0] = V3_D4g(0.0f, 1.0f, 0.0f).RotatedBy(q);
    p[1] = p[0].RotatedBy(step);
    p[2] = p[1].RotatedBy(step);
    p[3] = p[2].RotatedBy(step);
    p[4] = p[3].RotatedBy(step);
    for (int i = 0; i < 5; i++) {
        V3_D4g w = v + p[i] * 62.0f + off;
#if U9_VER >= 107
        Slot_D4g e;
        if (id.obj()->flags & 1) {
            P3_D4g t(w);
            e = Object_CreateAt(0xb60, t, 0x400);
        } else {
            P3_D4g t(w);
            e = Object_CreateAt(0xb60, t, 0);
        }
#else
        P3_D4g t(w);
        Slot_D4g e = Object_CreateAt((unsigned)0xb60, t, 0);
#endif
        if (e.live()) {
            e.obj()->setflag(2);
#if U9_VER < 107
        }                       // 1.05: the calls are made even when no candle came into being
        {
#endif
            e.snd(0x58, 1);
            e.snd(0x3d, 1);
        }
    }
    id.obj()->setflag(0x4000);
}
// 65D0C0 Usecode_UseChair: Use handler of chair and couch: runs the script and lets the Avatar sit down, if it is free.
void Use_65CB30_D4g::Usecode_UseChair() {
    Obj_D4g *o = id.obj();
    if (o->flags & 0x4000) return;
    g_Trig_D4g->Trigger_RunScript(o, 0, 0);
    g_Ship_D4g->WalkToSeat(id);
}
// 65D110 Usecode_UseBed: Use handler of the bed: runs the script and lets the Avatar lie down, if it is free.
void Use_65CB30_D4g::Usecode_UseBed() {
    Obj_D4g *o = id.obj();
    if (o->flags & 0x4000) return;
    g_Trig_D4g->Trigger_RunScript(o, 0, 0);
    g_Ship_D4g->WalkToBed(id);
}
