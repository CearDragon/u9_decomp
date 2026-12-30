#include "magic/SpellLight_7569C8.h"
#include "magic/SpellLight_651A20.h"

/* SpellLight: fun_006514f0, fun_00651660, fun_00651730, fun_006517d0 (Z02e_sonnet) */
// 651660 SpellLight::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellLight::Load(int *s)
{
    int *p = s;
    int v;
    SpellX::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    Init_6513A0();
    f_110 = Effect_FindByObject(*(ElemInl *)&f_f8);
    return 1;
}
// 651730 SpellLight::OnCastAnimEvent: Slot 054: makes the light in the hand (effect 3) and tells the caster.
void SpellLight::OnCastAnimEvent(int, int)
{
#if U9_VER >= 107
    if (f_e4 == 0 && f_e8 == 3)
#endif
    {
        Obj_007569C8 *o = Effect_SpawnSpellOnObject(f_dc, 3, *(ElemSlot *)&f_f0, -1, -1, -1, -1);
        ElemSlot *p = (ElemSlot *)&f_f8;
        f_110 = o;
#if U9_VER >= 107
        if (o) {
            p->Release(p->v);
            p->v = o->h;
            p->AddReference(p->v);
        } else {
            p->Release(p->v);
            p->v = 0;
        }
#else    // 1.05 trusts that the effect was made
        p->Release(p->v);
        p->v = o->h;
        p->AddReference(p->v);
#endif
        f_e8 = 4;
        NotifyCaster_5F2710();
    }
}
// 6517D0 SpellLight::OnCastAnimEnd: Slot 058: the same if the animation ended without its event.
void SpellLight::OnCastAnimEnd(int)
{
    if (f_e4 == 0 && f_e8 == 3) {
        Obj_007569C8 *o = Effect_SpawnSpellOnObject(f_dc, 3, *(ElemSlot *)&f_f0, -1, -1, -1, -1);
        ElemSlot *p = (ElemSlot *)&f_f8;
        f_110 = o;
        if (o) {
            p->Release(p->v);
            p->v = o->h;
            p->AddReference(p->v);
        } else {
            p->Release(p->v);
            p->v = 0;
        }
        f_e8 = 4;
        NotifyCaster_5F2710();
    }
}
// 6514F0 SpellLight::Terminate: Slot 014: gives the light to an equal spell that goes on.
void SpellLight::vf014()
{
    SpellLight *o = g_MgrX->GetNextDuplicate(this);
    if (o) {
        o->SetPhase(f_e4);
        o->SetStage(f_e8);
        o->v120 = v120;
        o->v114 = v114;
        if (o->f_e4 == 1) {
            ElemSlot *p = (ElemSlot *)&f_f8;
            if (p->v != 0 && g_Recs[p->v].id != 0) {
                ElemSlot *q = (ElemSlot *)&o->f_f8;
                q->Release(q->v);
                q->v = p->v;
                q->AddReference(q->v);
                p->Release(p->v);
                p->v = 0;
                Terminate();
                return;
            }
            o->SetPhase(0);
            o->SetStage(5);
        }
    }
    Terminate();
}
static inline void asg(ElemSlot *p, const ElemSlot &s)
{
    p->Release(p->v);
    p->v = s.v;
    p->AddReference(p->v);
}
// 6513A0 SpellLight::Init: Sets the name and the 300000 ms limit and takes over place, velocity and effect of an equal spell.
void SpellLight::Init_6513A0()
{
    SetName(str_C69a);
#if U9_VER >= 105
    f_12c = 0x493e0;
#else
    f_12c = 10000;
#endif
    SpellLight *o = g_MgrX->GetNextDuplicate(this);
    if (o) {
        f_e4 = o->f_e4;
        f_e8 = o->f_e8;
        v120 = o->v120;
        v114 = o->v114;
        if (f_e4 == 1) {
            if (o->GetEffect().live())
                asg((ElemSlot *)&f_f8, o->GetEffect());
            else {
                f_e4 = 0;
                f_e8 = 5;
            }
        }
        NotifyCaster_5F2710();
    }
}

// 651A20 SpellLight::Run: Slot 004: replaces the light in the hand by one that floats after the caster, until mana, or 300000 ms for an item, is used up.
void Class_651A20::Run()
{
    switch (m_e4) {
    case 0:
        switch (m_e8) {
        case 2: {
#if U9_VER >= 107
            m_e8 = 3;
#else
            PlayCastAnimation();
#endif
            Obj_651A20 *o = Effect_SpawnSpellOnObject(m_dc, 2, m_f0, -1, -1, -1, -1);
            ElemSlot_651A20 *p = &m_f8;
            m_110 = o;
#if U9_VER >= 107
            if (o) {
                p->Release(p->v);
                p->v = o->h;
                p->AddReference(p->v);
            } else {
                p->Release(p->v);
                p->v = 0;
            }
            m_ec = 0;
            if (!PlayCastAnimation()) {
                m_e8 = 4;
                NotifyCaster_5F2710();
            }
#else
            p->Release(p->v);
            p->v = o->h;
            p->AddReference(p->v);
            m_ec = 0;
            m_e8 = 3;
#endif
            return;
        }
        case 4:
            if (m_f8.live()) {
                m_f8.AssertValid();
                m_114.AssignFromPoint(g_Recs_651A20[m_f8.v].id->GetPosition());
                m_120.Assign(m_110->pos);
            } else
                m_e8 = 5;
        case 5:
        {
Obj_651A20 *o = m_110 = Effect_SpawnSpellObjectToPoint(7, 4, m_f0, m_114.Plus(m_120), (int)(m_120.x * 1000.0f), (int)(m_120.y * 1000.0f), (int)(m_120.z * 1000.0f), -1);
#if U9_VER < 107
m_f8.Release(m_f8.v); m_f8.v = o->h; m_f8.AddReference(m_f8.v); m_f8.AssertValid(); m_114.AssignFromPoint(g_Recs_651A20[m_f8.v].id->GetPosition()); m_120.Assign(m_110->pos);
#else
if (o) { m_f8.Release(m_f8.v); m_f8.v = o->h; m_f8.AddReference(m_f8.v); m_f8.AssertValid(); m_114.AssignFromPoint(g_Recs_651A20[m_f8.v].id->GetPosition()); m_120.Assign(m_110->pos); } else { m_f8.Release(m_f8.v); m_f8.v = 0; }
#endif
        m_e8 = 2;
        m_e4 = 1;
        }
        }
        break;
    case 1:
    {
        m_ec += g_tick_651A20;
        if (m_f8.live()) {
#if U9_VER >= 107
            if (m_d8 & 1) {
                if (m_ec >= m_12c)
                    vf02C();
            } else if (!DrainMana())
#else    // in 1.05 the light of an item costs mana too
            if ((m_d8 & 1) && m_ec >= m_12c)
                vf02C();
            else if (!DrainMana())
#endif
                vf02C();
        } else
            vf02C();
    }
        break;
#if U9_VER >= 107
    default:
        F7113E0_651A20(g_str_651A20);
#endif
    }
}

// 651D10 SpellLight::SaveForMapChange: Slot 05C: saves the base state and the place of the light relative to the caster with its velocity.
void Class_651A20::SaveForMapChange(void *p)
{
    SpellX_651A20::SaveForMapChange(p);
    Obj18_651A20 *n = (Obj18_651A20 *)operator new(0x18);
#if U9_VER < 107    // 1.05 trusts that the light is there
    struct { float a[4]; float b[3]; } bf;
    m_f0.AssertValid();
    Obj_651A20 *a = g_Recs_651A20[m_f0.v].id;
    m_f8.AssertValid();
    Obj_651A20 *b = g_Recs_651A20[m_f8.v].id;
    Pt_651A20 *ra = a->GetPosition_4BE730_2((Pt_651A20 *)bf.a);
    Pt_651A20 *rb = b->GetPosition_4BE730_2((Pt_651A20 *)bf.b);
    short z = rb->z - ra->z;
    int y = rb->y - ra->y;
    int x = rb->x - ra->x;
    Pt_651A20 d;
    d.x = x; d.y = y; d.z = z;
    V3f_651A20 loc(d);
#else
    V3f_651A20 loc;
    struct { float a[4]; float b[3]; } bf;
    if (m_f8.live()) {
        m_f0.AssertValid();
        Obj_651A20 *a = g_Recs_651A20[m_f0.v].id;
        m_f8.AssertValid();
        Obj_651A20 *b = g_Recs_651A20[m_f8.v].id;
        Pt_651A20 *ra = a->GetPosition_4BE730_2((Pt_651A20 *)bf.a);
        Pt_651A20 *rb = b->GetPosition_4BE730_2((Pt_651A20 *)bf.b);
        short z = rb->z - ra->z;
        int y = rb->y - ra->y;
        int x = rb->x - ra->x;
        Pt_651A20 d;
        d.x = x; d.y = y; d.z = z;
        loc.AssignFromPoint(d);
#ifdef U9_MODERN
        if (FIXED(FIX_TWO_LIGHTS) && !(m_110 = (Obj_651A20 *)Effect_FindByObject(*(ElemInl *)&m_f8))) n->b.Assign(m_120); else      // UR-177: a second Light takes over the light, but not its effect
#endif
        n->b.Assign(m_110->pos);
    } else {
        m_f0.AssertValid();
        loc.AssignFromPoint(*g_Recs_651A20[m_f0.v].id->GetPosition_4BE730_2((Pt_651A20 *)bf.b));
        loc.z -= -160.0f;
        n->b.x = 0;
        n->b.y = 0;
        n->b.z = 0;
    }
#endif
    m_f0.AssertValid();
    loc.RotatedBy((V3f_651A20 *)bf.b, g_Recs_651A20[m_f0.v].id->GetRotation(bf.a));
    n->a.Assign(loc);
#if U9_VER < 107
    n->b.Assign(m_110->pos);
#endif
    *(Obj18_651A20 **)((char *)p + 0x10) = n;
}

struct PtC_651E90 : public Pt_651A20 { PtC_651E90(int a, int b, short c) { x = a; y = b; z = c; } };
inline PtC_651E90 add_651E90(const Pt_651A20 &a, const Pt_651A20 &b) { return PtC_651E90(a.x + b.x, a.y + b.y, a.z + b.z); }
// 651E90 SpellLight::RestoreAfterMapChange: Slot 060: takes the state back and makes the light at the same place relative to the caster.
void Class_651A20::RestoreAfterMapChange(void *p)
{
    SpellX_651A20::RestoreAfterMapChange(p);
    Obj18_651A20 *n = *(Obj18_651A20 **)((char *)p + 0x10);
    V3f_651A20 l40(n->a);
    float ce[4], be[3], rt[3];
    m_f0.AssertValid();
    Pt_651A20 pp(l40.RotatedBy((V3f_651A20 *)rt, g_Recs_651A20[m_f0.v].id->GetRotation(ce)));
    m_f0.AssertValid();
    V3f_651A20 l34(add_651E90(pp, *g_Recs_651A20[m_f0.v].id->GetPosition_4BE730_2((Pt_651A20 *)be)));
    V3f_651A20 l4c(n->b);
    Obj_651A20 *o = Effect_SpawnSpellObjectToPoint(7, 4, m_f0, l34, (int)(l4c.x * 1000.0f), (int)(l4c.y * 1000.0f), (int)(l4c.z * 1000.0f), -1);
    m_110 = o;
#if U9_VER >= 107
    if (o) {
        m_f8.Release(m_f8.v);
        m_f8.v = o->h;
        m_f8.AddReference(m_f8.v);
    } else {
        m_f8.Release(m_f8.v);
        m_f8.v = 0;
    }
#else
    ElemSlot_651A20 *q = &m_f8;
    q->Release(q->v);
    q->v = o->h;
    q->AddReference(q->v);
#endif
    Init_6513A0();
#if U9_VER >= 118    // 1.07 does not free the state
    operator delete(n);
    *(Obj18_651A20 **)((char *)p + 0x10) = 0;
#endif
}
