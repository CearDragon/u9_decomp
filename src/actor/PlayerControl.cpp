#include "actor/PlayerControl_523EE0.h"
#include "actor/PlayerControl_524690.h"
#include "actor/PlayerControl_5222E0.h"
#include "combat/SkeletonReform_524B80.h"
#include "actor/PlayerControl_5B0930.h"
#include "actor/PlayerControl_5B0AD0.h"
#include "ai/AI_VampireBat_5B1560.h"
#ifdef U9_MODERN
struct Ship_D4g; extern Ship_D4g *g_Ship_D4g; extern char *g_npc_51EC10;
#endif

// 523EE0 PlayerControl::WalkToSeat: Sends the Avatar to the sitting place (marker 0x85) of a chair and marks the chair as used.
void Ship_O10e::WalkToSeat(ESlot_O10e a) {
    if (m24) return;
    m8.copy(a);
    m24 = 1;
    a.obj()->setf(0x4000);
    m8.snd(0x58, 1);
    m44 = m0->sub->get1f8();
    m0->sub->set1f8(15.0f);
    m8.obj()->mesh()->UpdatePose(0, 0);
    Spot_O10e l;
    MarkerPolygon_FindFirstInObject(&l, g_Recs_O10e[m8.v].id, 0x85, 0);
    {
        V3_O10e t;
        m38.Assign(l.GetCornerPosition(&t));
    }
    m38.z = (float)m8.obj()->GetPosition().z;
    g_Path_O10e = Pathfinder_Create(m38, 0, 0, 0, 0, 0, 1, 50.0f, -1, 0, 0, 0x19, 1, 0x7d0);
}
// 5248B0 PlayerControl::LeaveSeatOrBed: Lets the Avatar stand up or get up if asked; returns 1 while it is busy with a seat or bed.
int Ship_O10e::LeaveSeatOrBed(int a) {
    if (m60 && a) {
        if (m8.live()) m8.snd(0x58, 0);
        m70 = 0;
    }
    if (m24) {
        if (a) {
        if (m24 == 4) return 1;
        if (m24 == 3) {
            m24 = 4;
            Anim_O10e *an = m4.obj()->anim();
            Req_O10e r;
            r.f0 = 0x152;
            r.f14 = 0x96;
            r.f18 = 0x96;
            r.f10 = 1.0f;
            r.f28 = 0;
            r.f34 = 0;
            r.fc = 1;
            if (an->TransitionToAnimation(&r)) an->SetIdleAnimation(0xac);
        m48 = 0x5dc;
        Av_O10e *s = m0->sub;
        s->v70(&m2c, -1, 0, 0);
        s->fd8 &= ~0x200;
        s->f1d4 = 128.0f;
        return 1;
        }
        EndSitting();
        }
        return 1;
    }
    if (m28) {
        if (a) {
        if (m28 == 4) return 1;
        if (m28 == 3) {
            g_7876f8_O10e = 1;
            Clock_SetFrameTime(0x42);
            m28 = 4;
            if (m4c == 0) {
            Anim_O10e *an = m4.obj()->anim();
            Req_O10e r;
            r.f0 = 0x1d8;
            r.f14 = 0x96;
            r.f18 = 0x96;
            r.f10 = 1.0f;
            r.f28 = 0;
            r.f34 = 0;
            r.fc = 1;
            if (an->TransitionToAnimation(&r)) an->SetIdleAnimation(0xac);
            } else {
            Anim_O10e *an = m4.obj()->anim();
            Req_O10e r;
            r.f0 = 0x1db;
            r.f14 = 0x96;
            r.f18 = 0x96;
            r.f10 = 1.0f;
            r.f28 = 0;
            r.f34 = 0;
            r.fc = 1;
            if (an->TransitionToAnimation(&r)) an->SetIdleAnimation(0xac);
            }
        m48 = 0x5dc;
        Av_O10e *s = m0->sub;
        s->v70(&m2c, -1, 0, 0);
        s->f1d4 = 128.0f;
        s->fd8 &= ~0x200;
        return 1;
        }
        EndSleeping();
        }
        return 1;
    }
    return 0;
}
// 524B80 PlayerControl::WalkToBed: Sends the Avatar to the marker 0x85 of a bed or sleeping bag and marks it as used.
void Ship_O10e::WalkToBed(ESlot_O10e a) {
    if (m28) return;
    m8.copy(a);
    m28 = 1;
    m4c = 0;
    for (int i = 0; g_List_O10e[i]; i++) {
        if (m8.obj()->type == g_List_O10e[i]) {
            m4c = 1;
            break;
        }
    }
    a.obj()->setf(0x4000);
    m44 = m0->sub->get1f8();
    m0->sub->set1f8(15.0f);
    m8.obj()->mesh()->UpdatePose(0, 0);
    Spot_O10e l;
    MarkerPolygon_FindFirstInObject(&l, g_Recs_O10e[m8.v].id, 0x85, 0);
    {
        V3_O10e t;
        m38.Assign(l.GetCornerPosition(&t));
    }
    m38.z = (float)m8.obj()->GetPosition().z;
    g_Path_O10e = Pathfinder_Create(m38, 0, 0, 0, 0, 0, 1, 50.0f, -1, 0, 0, 0x19, 1, 0x7d0);
}
// 5253B0 PlayerControl::PlaceInNearestBed: Puts the Avatar lying into the nearest bed within 512 units; used by a trigger.
void Ship_O10e::PlaceInNearestBed() {
    Obj_O10e *o = Object_FindNearestOfType(0x222, 0x200, m4.obj()->GetPosition(), 0x100, 0x11, 0, -1);
    if (o && (o->flags & 0x10)) {
        m8.set(o);
        m4c = 0;
        o->setf(0x4000);
        m44 = (m0->sub->f1f8);
        Av_O10e *s = m0->sub;
        s->v138(0);
        s->v100();
        s->v108();
        s->fd8 &= ~0x4000;
        o->mesh()->UpdatePose(0, 0);
        Spot_O10e l;
        MarkerPolygon_FindFirstInObject(&l, o, 0x85, 0);
        Q_O10e q;
        l.GetRotation(&q);
        float ang = q.GetYaw();
        {
            Q_O10e t;
            ang = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17((o->GetRotation(&t)->GetYaw() + ang) - -1.57079637f);
        }
        V3_O10e p;
        l.GetCornerPosition(&p);
        Mx_O10e m;
        m.ident();
        m.Rotate(0x7a, ang);
        V3_O10e dir(m.f[1], m.f[5], m.f[9]);
        V3_O10e w;
        if (o->type == 0x1272) {
            V3_O10e t;
            w.Assign(dir.Times(&t, 20.0f));
        } else {
            V3_O10e t;
            w.Assign(dir.Times(&t, -20.0f));
        }
        w.z = -40.0f;
        V3_O10e u(*m4.obj()->mesh()->GetScale());
        w.x = u.x * w.x;
        w.y = u.y * w.y;
        w.z = u.z * w.z;
        p.addTo(&w);
        s->fd8 |= 0x200;
        s->ve4(&p, ang, 0, 0);
        s->fd8 &= ~0x200;
        m28 = 3;
        Anim_O10e *an = m4.obj()->anim();
        if (o->type == 0x1272) an->SetIdleAnimation(0x1d9);
        else an->SetIdleAnimation(0x1d6);
        Spot_O10e l2;
        MarkerPolygon_FindFirstInObject(&l2, g_Recs_O10e[m8.v].id, 0x85, 0);
        V3_O10e pos;
        l2.GetCornerPosition(&pos);
        V3_O10e v(*s->vd4());
        V3_O10e d = pos - v;
        d.z = 0;
        d.div(2.0f);
        {
            V3_O10e t;
            pos.Assign(v.Plus(&t, &d));
        }
        d.nz();
        d.Scale(-1.0f);
        v.addTo(&d);
        m2c.Assign(&v);
    }
}
// 525740 PlayerControl::UseObject: Starts the use of an object by the Avatar: finds the use point and distance, then plays the hand movement or uses it at once.
void Ship_O10e::UseObject(Obj_O10e *o) {
    if (m60) return;
    m8.set(o);
    m8.snd(0x58, 1);
    {
        V3_O10e t;
        m54.AssignFromPoint(Object_GetUsePoint(&t, o));
    }
    m70 = 1;
    m6c = 50.0f;
    unsigned t = o->type;
    unsigned k = g_Types_O10e[t].s4;
    if (k == 0x448 || k == 0x449) {
        Mx_O10e m;
        {
            Q_O10e q;
            o->GetRotation(&q)->ToMatrixTransposed(&m);
        }
        V3_O10e v(m.f[1], m.f[5], m.f[9]);
        P3_O10e p(&m54);
        int r;
        V3_O10e w(P3_O10e(g_Npc_O10e->pos.x - p.x, g_Npc_O10e->pos.y - p.y, g_Npc_O10e->pos.z - p.z));
        if (w.Dot(v) < 0.0f) r = 0; else r = 1;
        if (o->flags & 0x4000)
            r = !r;
        if (!r) {
            m6c = 100.0f;
            if (t == 0xda9 || t == 0xdb1)
                m6c = 150.0f;
        }
    }
    if (o->type < 0x200) {
        if (!(o->GetNpcRecord()->flags & 0x100))
            goto e10;
        m6c = 90.0f;
    }
#if U9_VER >= 105
    if (o->type == 0x926) {
        FinishUse();
        return;
    }
#endif
    if (m0->sub->vec() != 0 && m0->sub->vec() != 1) {
        FinishUse();
        return;
    }
    int r2;
    r2 = m8.prop(0x57);
    if (r2 == 1) {
        m6c = 65535.0f;
    } else if (r2 == 2) {
e10:
        FinishUse();
        return;
    } else if (r2 != 0) {
        m6c = (float)(unsigned)r2;
    }
    V3_O10e a(g_Npc_O10e->pos);
    a.Subtract(&m54);
    a.z = 0;
    a.GetLength();
    StartUseAnimation();
}

/* D2f: unused functions 524690 524720 525170 5259A0 5287E0 52CEA0 */
// 524690 PlayerControl::PlayAnimation: Unused copy. Plays an animation of the Avatar with a blend time and optionally sets the idle animation; returns 1 if started.
int Ship_D2f::PlayAnimation(int id, int ms, int, int next) {
    Anim_O10e *an = m4.obj()->anim();
    Req_O10e r;
    r.f0 = id;
    r.f14 = ms;
    r.f18 = ms;
    r.f10 = 1.0f;
    r.f28 = 0;
    r.f34 = 0;
    r.fc = 1;
    if (an->TransitionToAnimation(&r)) {
        if (next != -1) an->SetIdleAnimation(next);
        return 1;
    }
    return 0;
}
// 524720 PlayerControl::StandUp: Unused copy. Starts the animation 0x152 and moves the Avatar back in front of the chair.
void Ship_D2f::StandUp() {
    m24 = 4;
    Anim_O10e *an = m4.obj()->anim();
    Req_O10e r;
    r.f0 = 0x152;
    r.f14 = 0x96;
    r.f18 = 0x96;
    r.f10 = 1.0f;
    r.f28 = 0;
    r.f34 = 0;
    r.fc = 1;
    if (an->TransitionToAnimation(&r)) an->SetIdleAnimation(0xac);
    m48 = 0x5dc;
    Av_O10e *s = m0->sub;
    s->v70(&m2c, -1, 0, 0);
    s->fd8 &= ~0x200;
    s->f1d4 = 128.0f;
}
#ifdef U9_MODERN
/* UR-173: chair and bed change the movement of the Avatar, which is saved; PlayerControl, which knows how to undo it, is not. */
static Ship_O10e *seat() { Ship_O10e *c = (Ship_O10e *)g_Ship_D4g; return c && c->m0 && c->m0->sub ? c : 0; }
void u9_leave_seat()      // before saving and loading
{
    Ship_O10e *c = seat();
    if (!FIXED(FIX_CHAIR_SAVE) || !c || !(c->m24 || c->m28)) return;
    c->LeaveSeatOrBed(1);
    if (c->m24) c->EndSitting();
    if (c->m28) c->EndSleeping();
}
void u9_mend_avatar()      // after loading: what older saves still have
{
    Ship_O10e *c = seat();
    if (FIXED(FIX_CHAIR_SAVE) && c && !c->m24 && !c->m28 && (c->m0->sub->get1f8() == 15.0f || !(c->m0->sub->fd8 & 0x4000))) {      // on the Avatar only chair and bed do either
        Av_O10e *s = c->m0->sub;
        s->set1f8(50.0f); s->fd8 = (s->fd8 & ~0xe00) | 0x4000;
    }
    if (FIXED(FIX_BED_SPEED)) g_7876f8_O10e = 1;      // UR-180: lying down sets 200, and only getting up sets it back
    if (FIXED(FIX_POTION_SAVE)) *(int *)(g_npc_51EC10 + 0x48) &= ~1;      // UR-174: the potion is not saved, its mark is
}
#endif
// 525170 PlayerControl::GetUpFromBed: Unused copy. Sets the clock to normal speed and starts the getting-up animation.
void Ship_D2f::GetUpFromBed() {
    g_7876f8_O10e = 1;
    Clock_SetFrameTime(0x42);
    m28 = 4;
    if (m4c == 0) {
        Anim_O10e *an = m4.obj()->anim();
        Req_O10e r;
        r.f0 = 0x1d8;
        r.f14 = 0x96;
        r.f18 = 0x96;
        r.f10 = 1.0f;
        r.f28 = 0;
        r.f34 = 0;
        r.fc = 1;
        if (an->TransitionToAnimation(&r)) an->SetIdleAnimation(0xac);
    } else {
        Anim_O10e *an = m4.obj()->anim();
        Req_O10e r;
        r.f0 = 0x1db;
        r.f14 = 0x96;
        r.f18 = 0x96;
        r.f10 = 1.0f;
        r.f28 = 0;
        r.f34 = 0;
        r.fc = 1;
        if (an->TransitionToAnimation(&r)) an->SetIdleAnimation(0xac);
    }
    m48 = 0x5dc;
    Av_O10e *s = m0->sub;
    s->v70(&m2c, -1, 0, 0);
    s->fd8 &= ~0x200;
    s->f1d4 = 128.0f;
}
#define T0 ((Top_D2f *)m0)
// 5259A0 PlayerControl::TurnToUsePoint: Unused. Turns the Avatar towards the use point.
void Ship_D2f::TurnToUsePoint() {
    if (m0) {
        V3_O10e d;
        T0->e0->GetShortestVector(&d, &m54, T0->sub->vd4());
        float a = (float)atan2(-d.x, d.y);
        float v = T0->sub->vd0() - a;
        float r = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17(v);
        if (r > 0.05f || r < -0.05f) TurnToAngle_Start_4B54C0_4(0, 0, a, 0, 0);
    }
}
// 5287E0 Slasher_FindSpellNode: Looks up the number of the model part SPELL, where its spells start.
void Slasher_FindSpellNode() { g_78fda8_D2f = g_ad0f5c_D2f->FindId(s_78fd88_D2f); }
// 52CEA0 ActiveChunk::StopAmbientSound: Unused copy. Stops the surrounding sound.
void Rat_D2f::StopAmbientSound() { if (m278) g_ad1324_D2f->RemovePlacedSound(m27c); }

/* Pk_N1i: fun_00525000, fun_005252b0 (N1i_sonnet) */
// 525000 PlayerControl::RestInBed: After 8 hours in bed fills hit points and mana, once a day and only on map 9.
void Ship_525000::RestInBed() {
    if (g_Av_525000->cc->f20 == 9 && m84 == 0) {
        Time_525000 t(m74);
        t += 0xc5c100;
        if (g_Clock_525000->now.after(t)) {
            t = m7c;
            t += 0x41eb00;
            if (g_Clock_525000->now.after(t)) {
                m84 = 1;
                m74 = g_Clock_525000->now;
                Npc_525000 *n = g_NpcTable_525000;
                n->setHp(n->maxHp);
                n->setMana(n->maxMana);
                Obj_5AEBA0x *o = g_ObjMgr_525000->GetRoot()->md8;
                o->SignalHealthIncrease();
                o->SignalManaIncrease();
            }
        }
    }
}
// 5252B0 PlayerControl::EndSleeping: Ends lying: normal clock and movement, bed free, path process stopped, camera behind the Avatar.
void Ship_5252B0::EndSleeping() {
    g_7876f8 = 1;
    if (m28 == 4) {
        Sub_5252B0 *s = m0->sub;
        s->v65();
        s->v67();
        s->fd8 |= 0x4000;
    }
    m28 = 0;
    if (m8.live()) {
        m8.AssertValid();
        g_Recs_5252B0[m8.v].id->MaskFlags(0xffffbfff);
    }
    m0->sub->set1f8(m44);
    if (g_Path_5252B0) {
        g_Path_5252B0->m1b0 = 0;
        g_Path_5252B0->p11();
        g_Path_5252B0 = 0;
    }
    Npc_5252B0 *n = g_Av_5252B0->Avatar_GetObject();
    float buf[4];
    g_Av_5252B0->c0->f44 = n->GetRotation(buf)->GetYaw() - -3.14159274f;
}
// ---- 524D80
// 524D80 PlayerControl::LieDown: Moves the Avatar into the bed with the lying animation and makes the clock run 200 times as fast.
void Ship_524D80::LieDown() {
#if U9_VER >= 105
    if (!m8.live()) { m28 = 0; return; }
#endif
    m28 = 3;
    Act_524490 *s = m0->sub;
    s->v138(0);
    s->v100();
    s->v108();
    s->fd8 &= ~0x4000;
    Mx_524490 mx;
    MarkerPolygon_FindFirstInObject(&mx, g_Recs_524490[m8.v].id, 0x85, 0);
    V3_524490 pos;
    mx.GetCornerPosition(&pos);
    V3_524490 v(*s->vd4());
    V3_524490 d = pos - v;
    d.z = 0;
    d.div(2.0f);
    pos = v.Plus(d);
    s->fd8 |= 0x200;
    s->v70(&pos, -1, 0, 0);
    s->f1d4 = 128.0f;
    d.nz();
    d.Scale(-1.0f);
    v.m38a0(d);
    m2c = v;
    if (m4c == 0) {
        m4.AssertValid();
        Anim_524490 *an = g_Recs_524490[m4.v].id->GetAnimCon();
        Req_524490 r;
        r.f0 = 0x1d7;
        r.f14 = 0x96;
        r.f18 = 0x96;
        r.f10 = 1.0f;
        r.f28 = 0;
        r.f34 = 0;
        r.fc = 1;
        if (an->TransitionToAnimation(&r)) an->SetIdleAnimation(0x1d6);
    } else {
        m4.AssertValid();
        Anim_524490 *an = g_Recs_524490[m4.v].id->GetAnimCon();
        Req_524490 r;
        r.f0 = 0x1da;
        r.f14 = 0x96;
        r.f18 = 0x96;
        r.f10 = 1.0f;
        r.f28 = 0;
        r.f34 = 0;
        r.fc = 1;
        if (an->TransitionToAnimation(&r)) an->SetIdleAnimation(0x1d9);
    }
    g_7876f8 = 200;
    m84 = 0;
    m7c = g_Clock_525000->now;
}
// ---- 525A40
// 525A40 PlayerControl::StartUseAnimation: Plays the drinking, eating or reaching animation for the object type and sets the delay after which it is used.
void Ship_524D80::StartUseAnimation() {
    if (m8.live()) {
        Obj_525A40 *o = (Obj_525A40 *)g_Recs_524490[m8.v].id;
        g_Av_525A40->Avatar_GetObject();
        if (o->type >= 0x200) {
            int t = o->type;
            int b = 0, a = 0;
            if (t == 0x341 || t == 0x342 || t == 0x343 || t == 0x344 || t == 0x345 || t == 0x346 || t == 0x347 || t == 0x348 ||
            t == 0xc3a || t == 0xd8c) a = 1;
            if (t == 0xc35 || t == 0xc36 || t == 0x8dc || t == 0x8dd || t == 0x8de || t == 0x8df || t == 0x8ec || t == 0x8ed ||
            t == 0x8ee || t == 0x998 || t == 0x999 || t == 0x1278 || t == 0x1279 || t == 0x127b || t == 0x1280 || t == 0x1281 ||
            t == 0x1282 || t == 0x1283 || t == 0x1284 || t == 0x12a2 || t == 0x12a3 || t == 0x219 || t == 0x21b || t == 0x21c ||
            t == 0x21e || t == 0x2e4 || t == 0x2e5 || t == 0x2e6 || t == 0x2e7 || t == 0x2e8 || t == 0x2e9 || t == 0x2ea ||
            t == 0x2eb || t == 0x2ec || t == 0x2f6 || t == 0x2f8 || t == 0x2f9 || t == 0x31f || t == 0x321 || t == 0x326 ||
            t == 0x328 || t == 0x329 || t == 0xc3c || t == 0xc3e || t == 0xc40 || t == 0x1514 || t == 0x1570 || t == 0x15eb ||
            t == 0x1205) b = 1;
            if (a) {
        m4.AssertValid();
        Anim_524490 *an = g_Recs_524490[m4.v].id->GetAnimCon();
        Req_524490 r;
        r.f0 = 0x1aa;
        r.f14 = 0x96;
        r.f18 = 0x96;
        r.f10 = 1.0f;
        r.f28 = 0;
        r.f34 = 0;
        r.fc = 1;
        an->TransitionToAnimation(&r);
        m68 = 200;
        return;
            }
            if (b) {
        m4.AssertValid();
        Anim_524490 *an = g_Recs_524490[m4.v].id->GetAnimCon();
        Req_524490 r;
        r.f0 = 0x1ae;
        r.f14 = 0x96;
        r.f18 = 0x96;
        r.f10 = 1.0f;
        r.f28 = 0;
        r.f34 = 0;
        r.fc = 1;
        an->TransitionToAnimation(&r);
        m68 = 1000;
        return;
            }
        {
        m4.AssertValid();
        Anim_524490 *an = g_Recs_524490[m4.v].id->GetAnimCon();
        Req_524490 r;
        r.f0 = 0x243;
        r.f14 = 0x96;
        r.f18 = 0x96;
        r.f10 = 1.0f;
        r.f28 = 0;
        r.f34 = 0;
        r.fc = 1;
        an->TransitionToAnimation(&r);
        m68 = 200;
        return;
            }
        }
        FinishUse();
    }
}

struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);            // 0x408870
    void Release(int);                     // 0x4C3B90
    int *acquire(Obj_524B80 *);            // 0x4C3910
    void set(Obj_524B80 *o) { Release(v); v = (int)acquire(o); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Snd { int PlayObjectSound(ElemSlot, int, int); };
extern Snd *g_snd_525E10;
struct Lk { int FindByName(const char *, unsigned char *); };
extern Lk *g_lk_525E10;
extern char g_autouse_525E10[];
struct NpcRecord;
struct AvatarCls { NpcRecord *Avatar_GetObject(); };
extern AvatarCls *g_av_525E10;
struct Rec16_525E10 { char _p[16]; void Usecode_SendEvent(int, Obj_524B80 *, int, int, int); };
extern Rec16_525E10 *g_recs16_525E10;

// 525E10 PlayerControl::FinishUse: Frees the object, plays its sound "Auto-use" and sends it the use event from the Avatar.
void Act_524B80::FinishUse()
{
    if (m8.live()) {
        m8.snd(0x58, 0);
        Obj_524B80 *o = g_Recs_524B80[m8.v].id;
        Slot_524B80 *p = &m8;
        p->Release(p->v);
        p->v = 0;
        int buf[10];
        if (g_lk_525E10->FindByName(g_autouse_525E10, (unsigned char *)buf) == 0) {
            ElemSlot h;
            h.set(o);
            g_snd_525E10->PlayObjectSound(h, buf[0], 0);
        }
        NpcRecord *n = g_av_525E10->Avatar_GetObject();
        g_recs16_525E10[o->type].Usecode_SendEvent(3, o, (int)n, 0, 0);
    }
}

// 5B0980 PlayerControl::PlayerControl: Constructor: no controlled body, not locked, no key held.
Ctl_5B0980 *Ctl_5B0980::f5b0980()
{
    m_4.v = 0;
    m_8 = 0;
    m_74 = 0;
    m_78 = 0;
    m_7c = 0;
    m_80 = 0;
    m_1c = 0;
    m_1d = 0;
    m_0 = 0;
    return this;
}

// 5B0A20 PlayerControl::SetControlledObject: Makes an object the one that the player steers and moves the mark for it from the old movement controller to the new one.
void Ctl_5B0980::SetControlledObject(Slot_5B0A20 s, Av_5B0A20 *p)
{
    if (m_0 && m_0->m_e8)
        m_0->m_e8->m_d8 &= ~1;
    m_4 = s;
    m_0 = p;
    m_0->m_e8->m_d8 |= 1;
    g_Mgr->m_d0 = m_0;
}

/* 5B0AD0: controller reset (O12e) */
// 5B0AD0 PlayerControl::StopMoving: Clears all pressed directions and stops the controlled body.
void Ctl_5B0AD0::StopMoving(int k)
{
    if (!k) { m14 = 0; m18 = 0; }
    m1e = 0;
    g_787310_5B0AD0 = 1;
    Npc_5B0AD0 *n = g_Mgr_5B0AD0->GetAI(0);
    if (n) { n->m14->s138(0); n->m10->Unlock_558FA0(3); n->s1e8(); }
}

// 5B0B60 PlayerControl::StartMove: Starts a movement by keyboard: forward, back, left, right, climb or jump, walking or running.
void Ctl_5B0980::StartMove(int a, int b)
{
    Hv3_5B0B60 hv;
    if (m_0) {
        switch (a) {
        case 1: m_0->m_e8->f60(-1, b); return;
        case 2: m_0->m_e8->f64(-1, b); return;
        case 3: m_0->m_e8->f68(-1, b); return;
        case 4: m_0->m_e8->f6c(-1, b); return;
        case 10: {
            m_14 = 0;
            m_18 = 0;
            m_1e = 0;
            g_flag787310 = 1;
            Npc_5B1160 *n = g_NpcMgr->GetAI(0);
            if (n) {
                n->m_14->f138(0);
                n->m_10->Unlock_558FA0(3);
                n->f1e8();
            }
            m_0->m_e8->f7c();
            return;
        }
        case 11: {
            hv = *(Hv3_5B0B60 *)(g_Mgr->m_c0 + 0x118);
            m_14 = 0;
            m_18 = 0;
            m_1e = 0;
            g_flag787310 = 1;
            Npc_5B1160 *n = g_NpcMgr->GetAI(0);
            if (n) {
                n->m_14->f138(0);
                n->m_10->Unlock_558FA0(3);
                n->f1e8();
            }
            m_0->m_e8->f80(&hv);
            return;
        }
        }
    }
}

// 5B0D10 PlayerControl::Move: Moves in a direction: steers the ship if the Avatar is at the helm, else asks the combat state and moves the Avatar.
void Ctl_5B0980::Move_5B0D10(int a)
{
    Hv3_5B0B60 hv;
    if (m_20) {
        switch (a) {
        case 1: hv.Set(0.0f, -1.0f, 0.0f); break;
        case 2: hv.Set(0.0f, 1.0f, 0.0f); break;
        case 3: hv.Set(1.0f, 0.0f, 0.0f); break;
        case 4: hv.Set(-1.0f, 0.0f, 0.0f); break;
        }
        Tg_5B0D10 *t = MovingSupport_FindByCarrier(m_4);
        if (t)
            t->f30(0, &hv, 0, 0);
        return;
    }
    Npc_5B1160 *n = g_NpcMgr->GetAI(0);
    if (n && !(n->m_14->m_dc & 0x80) && n->f20c()) {
        int s = m_10;
        int k = g_GetKeyState(0x10) & 0x8000;
        if (k)
            s ^= 1;
        StartMove(a, s == 0);
    }
}

// 5B0E10 PlayerControl::Update: Work of one frame: delayed use of objects, the steps of longer actions, and the movement with a held mouse button and Ctrl or Alt.
void Ctl_5B0980::Update_5B0E10()
{
    if (!m_0)
        return;
    if (m_64 > 0) {
        if (m_0->m_e8->f9c() && !g_NpcTable->m_53) {
            if (m_64 > g_tick) {
                m_64 -= g_tick;
                return;
            }
            m_64 = 0;
            StartUseAnimation();
        } else {
            m_64 = 100;
            return;
        }
    }
    if (m_68 > 0) {
        if (m_0->m_e8->f9c() && !g_NpcTable->m_53) {
            if (m_68 > g_tick) {
                m_68 -= g_tick;
                return;
            }
            m_68 = 0;
            FinishUse();
        } else {
            m_68 = 200;
            return;
        }
    }
    if (m_60)
        return;
    if (m_24) {
        if (m_24 == 2 && !g_NpcTable->m_53 && m_0->m_e8->f9c())
            SitDown();
        if (m_24 == 4) {
            m_48 -= g_tick;
            if (m_48 < 0) {
                EndSitting();
                return;
            }
        }
    } else if (m_28) {
        if (m_28 == 3)
            RestInBed();
        if (m_28 == 2 && !g_NpcTable->m_53 && m_0->m_e8->f9c())
            LieDown();
        if (m_28 == 4) {
            m_48 -= g_tick;
            if (m_48 < 0) {
                EndSleeping();
                return;
            }
        }
    } else {
        Npc_5B1160 *n = g_NpcMgr->GetAI(0);
        if (!n || !m_0 || m_1c == 1)
            return;
        if (n->fac())
            return;
        if (!n->fa4() && !n->f9c() && !n->fa0())
            return;
        if (m_50)
            return;
        if ((char)(m_0->m_e8->m_dc >> 7) & 1)
            return;
        if (!m_1d && (m_14 || m_18)) {
            short (__stdcall *ks)(int) = g_GetKeyState;
            int a = ks(0x11) & 0x8000;
            int b = ks(0x12) & 0x8000;
            if (a || b) {
                int sa = a, sb = b;
                a = ks(0xa2) & 0x8000;
                b = ks(0xa4) & 0x8000;
                if (!a && !b) {
                    b = ks(0xa3) & 0x8000;
                    a = ks(0xa5) & 0x8000;
                }
                if (!a && !b) {
                    a = sa;
                    b = sb;
                }
            }
            if (a && b) {
                m_18 = -1;
                m_14 = 0;
            } else if (a) {
                m_18 = 0;
                m_14 = -1;
            } else if (b) {
                m_18 = 0;
                m_14 = 1;
            } else {
                m_18 = 1;
                m_14 = 0;
            }
        }
        if (m_14)
            Move_5B0D10((m_14 >= 0) + 3);
        if (m_18)
            Move_5B0D10((m_18 < 0) + 1);
    }
}

// 5B1160 PlayerControl::EndMouseMove: Ends the movement with the mouse button and stops the body.
char Ctl_5B0980::EndMouseMove(int)
{
    if (!m_1d) {
        m_14 = 0;
        m_18 = 0;
        m_1e = 0;
        g_flag787310 = 1;
        Npc_5B1160 *n = g_NpcMgr->GetAI(0);
        if (n) {
            n->m_14->f138(0);
            n->m_10->Unlock_558FA0(3);
            n->f1e8();
        }
        if (m_20)
            g_flag787310 = 0;
    }
    return 1;
}

// 5B11D0 PlayerControl::StartMouseMove: Starts the movement with the mouse button; the held Ctrl and Alt keys choose sideways or back.
char Ctl_5B0980::StartMouseMove(Inp_5B11D0 *e)
{
    if (m_1c || m_50)
        return 0;
    if (!m_1d) {
        m_1e = 1;
        unsigned f = e->m_14;
        unsigned t = f & 8;
        if ((t || (f & 0x80) || (f & 0x100)) != 0) {
            if (((f & 0x40) || (f & 0x600)) != 0) {
                m_18 = -1;
                return 1;
            }
        }
        if ((t || (f & 0x80) || (f & 0x100)) != 0) {
            m_14 = -1;
            return 1;
        }
        if (((f & 0x40) || (f & 0x600)) != 0) {
            m_14 = 1;
            return 1;
        }
        m_18 = 1;
    }
    return 1;
}

// 5B1260 PlayerControl::ReleaseAttack: Ends a held attack; returns 1 when the click was used.
char Ctl_5B0980::ReleaseAttack(int)
{
    if (m_1c || m_50)
        return 0;
    if (g_NpcMgr->IsAvatarWeaponDrawn()) {
        Npc_5B1160 *n = g_NpcMgr->GetAI(0);
        if (n)
            n->f1e4();
        return 1;
    }
    return m_20 ? true : false;
}

inline int Up(unsigned f) { return (f & 8) || (f & 0x80) || (f & 0x100); }
inline int Dn(unsigned f) { return (f & 0x40) || (f & 0x600); }
// 5B12C0 PlayerControl::StartAttack: Starts an attack; the movement keys choose the attack mode as far as the skill with the weapon class allows.
char Ctl_5B0980::StartAttack(Inp_5B11D0 *e)
{
    if (m_1c || m_50)
        return 0;
    if (m_20) {
        Tg_5B0D10 *t = MovingSupport_FindByCarrier(m_0->m_d8);
        if (t)
            t->f30(2, 0, 0, 0);
        return 1;
    }
    Npc_5B1160 *n = g_NpcMgr->GetAI(0);
    if (!n)
        return 0;
    int r = n->m_14->fec();
    char b = (n->m_14->m_dc >> 7) & 1;
    if (!g_NpcMgr->IsAvatarWeaponDrawn())
        return 0;
    if (b)
        return 0;
    if (r != 0 && r != 1)
        return 0;
    Obj_5B12C0 *o = n->m_c;
    unsigned f = e->m_14;
    int k = 0;
    if (Up(f) && Dn(f))
        k = 3;
    else if (Up(f))
        k = 2;
    else if (Dn(f))
        k = 1;
    switch (o->m_a8) {
    case 0: if (o->m_124 < k) k = o->m_124; break;
    case 1: if (o->m_128 < k) k = o->m_128; break;
    case 2: if (o->m_12c < k) k = o->m_12c; break;
    case 3: if (o->m_130 < k) k = o->m_130; break;
    case 4: if (o->m_134 < k) k = o->m_134; break;
    }
    n->f204(k);
    return 1;
}

// 5B14A0 PlayerControl::ToggleWeapon: Draws the weapon or puts it away.
char Ctl_5B0980::ToggleWeapon()
{
    if (m_1c || m_50)
        return 0;
    Npc_5B1160 *n = g_NpcMgr->GetAI(0);
    if (!n)
        return 0;
    if (n->f174() || n->f178())
        return 0;
    int r = n->m_14->fec();
    char b = (n->m_14->m_dc >> 7) & 1;
    if ((r == 0 || r == 1) && !b) {
        m_1e = b;
        n->f1d4();
        return 1;
    }
    return 0;
}

// 5B1520 PlayerControl::EnterShipMode: Lets the keys steer the ship from now on.
void Ctl_5B0980::EnterShipMode()
{
    m_20 = 1;
    g_flag787310 = 0;
}

// 5B1540 PlayerControl::LeaveShipMode: Lets the keys steer the Avatar again.
void Ctl_5B0980::LeaveShipMode()
{
    m_20 = 0;
    g_flag787310 = 1;
}

// 5B2160 PlayerControl::Init: Registers the key commands for movement and reads the option for walking or running as normal speed.
void Glob_5B1740::Init_5B2160()
{
    f0 = 0;
    c1e = 0;
    f20 = 0;
    f24 = 0;
    f28 = 0;
    f60 = 0;
    f68 = 0;
    f64 = 0;
    f6c = 150.0f;
    f70 = 1;
    f74 = 0;
    f78 = 0;
    f50 = 0;
    int v = g_990968_5B2160;
    fc = v;
    f10 = v;
    f14 = 0;
    f18 = 0;
    g_KTab_5B2160->AddCommand(s8b4_5B2160, KeyCommand_ToggleMovementSpeed, 0, s8a8_5B2160);
    g_KTab_5B2160->AddCommand(s8d8_5B2160, KeyCommand_ShiftSidestepLeft, 0, s8cc_5B2160);
    g_KTab_5B2160->AddCommand(s8f8_5B2160, KeyCommand_ShiftSidestepRight, 0, s8ec_5B2160);
    g_KTab_5B2160->AddCommand(s91c_5B2160, KeyCommand_ShiftForward, 0, s910_5B2160);
    g_KTab_5B2160->AddCommand(s938_5B2160, KeyCommand_ShiftBackward, 0, s92c_5B2160);
    KRec_5B2160 *r = g_KTab_5B2160->FindByName(s948_5B2160);
    if (r && f711c10_5B2160(r->name, s960_5B2160) == 0) {
        KNode_5B2160 *n = r->list.First();
        while (n) {
            if (GetKeyState((unsigned)n->key & 0xff) & 1) f10 ^= 1;
            n = r->list.Next();
        }
    }
}
