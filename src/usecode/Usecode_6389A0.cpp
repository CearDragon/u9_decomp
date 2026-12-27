#include "usecode/Usecode_637890.h"
#include "usecode/Usecode_639470.h"
#include "usecode/Usecode_63A2E0.h"

/* D5d: 006389A0. Must stay the FIRST function of its .cpp (nothing emitted in front). One Txt *t for all cases. */
// 6389A0 Usecode_UseFountain: Use handler of the fountain: does nothing, heals, poisons, gives mana or runs a script, by its flags.
void Use_D4c::Usecode_UseFountain()
{
    Txt_D4c *t;
    switch (m0.obj()->f14 & 0x1c000) {
    case 0: {
        t = MiscText_Get(0x105, "The water is refreshing.");
        char *s = t->GetText();
        strcpy(m1c, s);
        delete t;
        break;
    }
    case 0x4000: {
        t = MiscText_Get(0x106, "The water seems to have healed you some.");
        char *s = t->GetText();
        strcpy(m1c, s);
        delete t;
        m4.obj()->GetNpcRecord()->m34.add(-0.2f);
        break;
    }
    case 0x8000: {
        t = MiscText_Get(0x108, "The water tasted good, but didn't seem to do anything.");
        char *s = t->GetText();
        strcpy(m1c, s);
        delete t;
        break;
    }
    case 0xc000: {
        Npc_D4c *n = g_Npcs_D4c->GetAI(m4.obj()->w0a);
        g_Npcs_D4c->poison(n, 10);
        t = MiscText_Get(0x109, "As the oily fluid slides down your throat, you begin to feel dizzy.");
        char *s = t->GetText();
        strcpy(m1c, s);
        delete t;
        break;
    }
    case 0x10000:
        g_Trig_D4c->Trigger_RunScript(g_Recs_D4c[m0.v].id, 0, 0);
        return;
    case 0x14000: {
        t = MiscText_Get(0x104, "The water dances on your lips.");
        char *s = t->GetText();
        strcpy(m1c, s);
        delete t;
        m4.obj()->GetNpcRecord()->m3a.add(-0.2f);
        break;
    }
    default:
        sprintf(m1c, "default hit.");
        break;
    }
    Subtitle_ShowReplacing(g_Recs_D4c[m0.v].id, "Fountain", m1c, 2, 1);
    g_Trig_D4c->Trigger_RunScript(g_Recs_D4c[m0.v].id, 0, 0);
}

/* Pk_D4c: 00639470 00639C40 00639C50 00639C60 00639C70 00639FD0 */
// 639470 Usecode_RuneColumnAppear: Appear handler of the rune column: makes the glyph that its flags select and lets it turn.
void Use_D4c::Usecode_RuneColumnAppear()
{
    if (!(m0.obj()->f14 & 0x4000)) {
        V3_D4c a(m0.obj()->pos());
        Qr_D4c r;
        m0.obj()->GetRotation(&r);
        V3_D4c p1 = a + V3_D4c(0x65, 0, 0x15d) * r;
        V3_D4c p2 = a + V3_D4c(0x65, 0, 0x1a9) * r;
        V3_D4c p = a + V3_D4c(0x65, 0, 0x182) * r;
        Q_D4c q1, q2, q3, q4;
        q3.fromAxis(V3_D4c(1, 0, 0), 1.57079637f);
        q4.fromAxis(V3_D4c(-1, 0, 0), 1.57079637f);
        Slot_D4c s;
        switch (m0.obj()->f14 & 0x38000) {
        case 0:
            P3n_D4c p3;
            p3 = p;
            s.ObjectRef_Assign(Object_CreateAt(0x1313, &p3, 0));
            s.obj()->AddFlags(2);
            s.obj()->setCond(1);
            break;
        case 0x8000:
            P3n_D4c p4;
            p4 = p;
            s.ObjectRef_Assign(Object_CreateAt(0x1319, &p4, 0));
            s.obj()->AddFlags(2);
            s.obj()->setCond(2);
            break;
        case 0x10000:
            P3n_D4c p5;
            p5 = p;
            s.ObjectRef_Assign(Object_CreateAt(0x1314, &p5, 0));
            s.obj()->AddFlags(2);
            s.obj()->setCond(3);
            break;
        case 0x18000:
            P3n_D4c p6;
            p6 = p;
            s = Object_CreateAt(0x1315, &p6, 0);
            s.obj()->AddFlags(2);
            s.obj()->setCond(4);
            break;
        case 0x20000:
            P3n_D4c p7;
            p7 = p;
            s = Object_CreateAt(0x1316, &p7, 0);
            s.obj()->AddFlags(2);
            s.obj()->setCond(5);
            break;
        case 0x28000:
            P3n_D4c p8;
            p8 = p;
            s = Object_CreateAt(0x1317, &p8, 0);
            s.obj()->AddFlags(2);
            s.obj()->setCond(6);
            break;
        case 0x30000:
            P3n_D4c p9;
            p9 = p;
            s = Object_CreateAt(0x1318, &p9, 0);
            s.obj()->AddFlags(2);
            s.obj()->setCond(7);
            break;
        case 0x38000:
            P3n_D4c p10;
            p10 = p;
            s = Object_CreateAt(0x131a, &p10, 0);
            s.obj()->AddFlags(2);
            s.obj()->setCond(8);
            break;
        }
        s.snd(0x53, 2);
        Obj_D4c *o = s.obj();
        s.MoveToRotated(&s.obj()->pos(), &o->rot(), 0);
        Proc_D4c *pr = ItemMover_StartRotate(s, V3_D4c(0, 0, 1), 9, 0.0062831854f, 0);
        pr->SetName("RuneMover");
        m0.obj()->AddFlags(0x4000);
    }
}
// 639C40 Usecode_UseRuneOfCompassion: Empty use handler of the Rune of Compassion.
void Usecode_UseRuneOfCompassion() {}
// 639C50 not named: Empty handler of event 12 of the violet gem 0xE4B; what the event means is not known.
void f639c50_D4c() {}
// 639C60 Usecode_UseCoverstone: Empty use handler of the coverstone.
void Usecode_UseCoverstone() {}
// 639C70 Usecode_TriggerCoverstone: Empty trigger handler of the coverstone.
void Usecode_TriggerCoverstone() {}
// 639FD0 Usecode_WaterMillAppear: Appear handler of the water mill: makes its wheel and its mill stone and lets them turn.
void Use_D4c::Usecode_WaterMillAppear()
{
    V3_D4c a(m0.obj()->pos());
    Qr_D4c r;
    m0.obj()->GetRotation(&r);
    V3_D4c u = a + V3_D4c(0x40, 0, 0x50) * r;
    V3_D4c v = a + V3_D4c(0x40, 0x71, 0) * r;
    if (mc) {
        P3_D4c qu(u);
        Slot_D4c w = Object_CreateByType(0xb73, &qu, &r, 0x400);
        P3_D4c qv(v);
        Slot_D4c m = Object_CreateByType(0xb72, &qv, &r, 0x400);
        w.obj()->AddFlags(0x100000);
        m.obj()->AddFlags(0x100000);
        m0.obj()->AddFlags(0x4000);
        int d = 1;
        if (m0.obj()->f14 & 0x8000)
            d = -1;
        if (w.live())
            new Rot_D4c(m0, w, V3_D4c(0, d, 0), "WaterWheel");
        if (m.live())
            new Rot_D4c(m0, m, V3_D4c(0, 0, -d), "WaterMillStone");
    }
}

/* D4d: unused functions 63A2E0-63AF40 */
// builds the blades and the stone of a windmill and lets them turn
// 63A2E0 Usecode_WindmillAppear: Appear handler of the windmill: makes its blades and its mill stone and lets them turn.
void Fac_63A2E0_D4d::Usecode_WindmillAppear()
{
    if (mc) {
        V3_63A2E0_D4d pos(m0.obj()->GetPosition());
        Q_63A2E0_D4d q = m0.obj()->GetRotation();
        V3_63A2E0_D4d p1 = pos.Plus(V3_63A2E0_D4d(-117, -254, 487).RotatedBy(q));
        Q_63A2E0_D4d r1(V3_63A2E0_D4d(0, 0, 1), 2.3562f);
        Q_63A2E0_D4d q1 = Quaternion_Multiply(q, r1);
        Slot_63A2E0_D4d s1 = Object_CreateByType(0xca0, p1, q1, 0x400);
        s1.obj()->AddFlags(0x100000);
        if (s1.live())
            new Rot_63A2E0_D4d(m0, s1, V3_63A2E0_D4d(-1, 0, 0), str_63A2E0a_D4d);
        V3_63A2E0_D4d p2 = pos.Plus(V3_63A2E0_D4d(0, -372, 0).RotatedBy(q));
        Q_63A2E0_D4d r2(V3_63A2E0_D4d(0, 0, -1), 0.19634954f);
        Q_63A2E0_D4d q2 = Quaternion_Multiply(q, r2);
        Slot_63A2E0_D4d s2 = Object_CreateByType(0xca1, p2, q2, 0x400);
        s2.obj()->AddFlags(0x100000);
        if (s2.live())
            new Rot_63A2E0_D4d(m0, s2, V3_63A2E0_D4d(0, 0, -1), str_63A2E0b_D4d);
    }
}
// the avatar casts the spell of this object on itself
// 63AAD0 Usecode_UseScroll: Use handler of a scroll: lets the Avatar cast its spell and uses the scroll up.
void Use_63AAD0_D4d::Usecode_UseScroll()
{
    int sp = g_84f810_D4d->GetSpellOfScrollType(m0.obj()->w0a);
    int t = m0.prop(0x71);
    int k = 1;
    if (t == 1)
        k = 3;
    Npc_63AAD0_D4d *n = g_98f324_D4d->GetAI(0);
    if (n) {
        g_850228b_D4d->mc0->AvatarView_EndTargeting();
        n->vf1dc(sp, k);
    }
    g_84f810_D4d->SetScrollInUse(m0);
}
// Dead store of the pointer: it is tested for null twice, the second time by an inlined check with a call in the impossible branch.
void __fastcall badSlot_D4d(const char *);
inline void check_D4d(int *s) { if (!s) badSlot_D4d("no slot"); }
inline void use_D4d(int *s) { if (s) check_D4d(s); }
// 63ABD0 not named: Contact handler of type 0xF9C that has no effect.
void A_63ABD0_D4d::f63abd0_D4d() { use_D4d(&m4); }
// 63ABE0 not named: Empty appear handler of type 0xF9C.
void A_63ABD0_D4d::f63abe0_D4d() {}
// 63ABF0 not named: Second empty contact handler of type 0xF9C.
void A_63ABD0_D4d::f63abf0_D4d() {}
// 63AC00 Usecode_TouchBridge: Contact handler of the bridge; has no effect.
void A_63AC00_D4d::Usecode_TouchBridge() { use_D4d(&m4); }
// 63AC10 Usecode_BridgeAppear: Empty appear handler of the bridge.
void A_63AC00_D4d::Usecode_BridgeAppear() {}
// 63AC20 not named: Second empty contact handler of the bridge.
void A_63AC00_D4d::f63ac20_D4d() {}
// 63AF20 not named: Empty and not called; meaning unknown.
void Invuln_D4d::f63af20_D4d() {}
// 63AF30 not named: Empty and not called; meaning unknown.
void Invuln_D4d::f63af30_D4d() {}
// 63AF40 InvulnerabilityProcess::AddTime: Adds to the time that is left; unused.
void Invuln_D4d::AddTime(float t) { mdc += t; }
