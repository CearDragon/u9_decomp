/* Pk_O2h: fun_00643350, fun_006434f0, fun_00643550, fun_00643a00, fun_00643c80, fun_00645950, fun_00645ba0, fun_00645bb0, fun_00645cc0, fun_00645cd0, fun_00645d10 (O2h_sonnet) */
/* Area_643325: fun_00643350, fun_006434f0, fun_00643a00, fun_00645950, fun_00645ba0, fun_00645bb0, fun_00645cc0, fun_00645cd0, fun_00645d10 (A16d_sonnet) */
#include "usecode/BlowItems_643325.h"
// 645BA0 SpellStone::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void Stub_645BA0::SaveForMapChange(int) {}
// 643350 SpellStone::OnCastAnimEvent: Slot 054: makes the stone in the hand and throws it at the target.
void SpellStone_643350::OnCastAnimEvent(int, int)
{
    if (m_f8.live())
        m_f8.Destroy();
    {
        P3_643350 p(m_110);
        m_11c = Object_CreateAt(0x108f, &p, 0);
    }
    if (m_f4.live()) {
        Obj_643325 *o = Effect_SpawnSpellObjectToObject(m_dc, 3, m_11c, m_f4, -1, -1, -1, -1);
        if (o == 0)
            vf02C();
        else {
            m_f8.Release(m_f8.v);
            int t = o->m6c;
            m_f8.v = t;
            m_f8.AddReference(t);
            m_e4 = 1;
            m_e8 = 2;
        }
    } else
        vf02C();
}
#if U9_VER >= 118
// 6434F0 SpellStone::RollStoneDamage: Returns the damage of the stone: 1 to 3 plus the intelligence of the caster.
int SpellStone_643350::RollStoneDamage()
{
    Cls_643325 *c = g_Cls_643325[(int)m_dc - 1];
    int lo = c->lo, hi = c->hi;
    m_f0.AssertValid();
    NpcRec_643325 *n = g_Recs_643325[m_f0.v].id->GetNpcRecord();
    short in = n->intelligence;
    return Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17(lo, hi) + in;
}
#endif
// 645950 SpellBigStone::Run: Slot 004: follows the flying stone and does blunt damage within 70 units where it ends.
void SpellBigStone_645950::Run()
{
    Obj_643325 *o;
    char bl;
    switch (m_e4) {
    case 0:
        switch (m_e8) {
        case 2: {
#if U9_VER >= 107
            bl = PlayCastAnimation_5F3250();
#else
            PlayCastAnimation_5F3250();
#endif
            o = Effect_SpawnSpellObjectToObject(m_dc, m_e8, m_f0, m_f4, m_fc, -1, -1, -1);
            if (o == 0) {
                vf02C();
                break;
            }
            m_f8.Release(m_f8.v);
            m_f8.v = o->m6c;
            m_f8.AddReference(m_f8.v);
            m_f8.AssertValid();
            m_110.AssignFromPoint(g_Recs_643325[m_f8.v].id->GetPosition());
            m_e8 = 3;
#if U9_VER >= 107
            if (!bl)
                OnCastAnimEvent(m_e0, -1);
#endif
            break;
        }
        }
        break;
    case 1:
        switch (m_e8) {
        case 2:
            ReleaseCastAnimation();
            NotifyCaster_5F2710();
            m_e8 = 3;
            break;
        case 3:
            if (m_f8.live()) {
                m_f8.AssertValid();
                m_120.AssignFromPoint(g_Recs_643325[m_f8.v].id->GetPosition());
            } else {
                Damage_Area(0x46, m_120, RollDamage(), 2, m_f0, 3, 0);
                vf02C();
            }
            break;
        }
        break;
    }
}

// 643A00 BlowItems::SetTypeAndName: Sets the process type number and name; copied into the constructors, not called itself.
void P2_643A00::SetTypeAndName()
{
    m18 = 0x98;
    SetName(str_BI_643A00);
    SetRunMask(0x3f);
}
// 645BB0 SpellStone::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void Stub_645BB0::RestoreAfterMapChange(int) {}
// 645CC0 SpellGust::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void Stub_645CC0::SaveForMapChange(int) {}
// 645CD0 SpellGust::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void Stub_645CD0::RestoreAfterMapChange(int) {}
// 645D10 SpellIgnite::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void Stub_645D10::SaveForMapChange(int) {}
// 643550 SpellStone::Run: Plays the cast animation, follows the stone and does damage within 64 units of the place where it ends.
void SpellStone_643350::Run()
{
    Obj_643325 *o;
    char bl;
    switch (m_e4) {
    case 0:
        switch (m_e8) {
        case 2:
#if U9_VER >= 107
            m_e8 = 3;
            if (m_d8 & 1)
                break;
            bl = PlayCastAnimation_5F3250();
            o = Effect_SpawnSpellObjectToObject(m_dc, 2, m_f0, m_f4, -1, -1, -1, -1);
#else
            // 1.05: the state changes at the end, and nothing happens here when the animation could not start
            if (m_d8 & 1) {
                m_e8 = 3;
                break;
            }
            PlayCastAnimation_5F3250();
            o = Effect_SpawnSpellObjectToObject(m_dc, 2, m_f0, m_f4, -1, -1, -1, -1);
#endif
            if (o == 0) {
                vf02C();
                break;
            }
            m_f8.Release(m_f8.v);
            m_f8.v = o->m6c;
            m_f8.AddReference(m_f8.v);
            m_f8.AssertValid();
            ((V3_643325 *)m_110)->AssignFromPoint(g_Recs_643325[m_f8.v].id->GetPosition());
#if U9_VER >= 107
            if (!bl)
                OnCastAnimEvent(-1, -1);
#else
            m_e8 = 3;
#endif
            break;
        case 3:
            if (!(m_d8 & 1))
                break;
            o = Effect_SpawnSpellObjectToObject(m_dc, 3, m_f0, m_f4, -1, -1, -1, -1);
            if (o == 0) {
                vf02C();
                break;
            }
            m_f8.Release(m_f8.v);
            m_f8.v = o->m6c;
            m_f8.AddReference(m_f8.v);
            m_e4 = 1;
            break;
        }
        break;
    case 1:
        switch (m_e8) {
        case 2:
            if (!(m_d8 & 1))
                ReleaseCastAnimation();
            if (m_104)
                NotifyCaster_5F2710();
            m_e8 = 3;
            break;
        case 3:
            if (m_f8.live()) {
                m_f8.AssertValid();
                m_120.AssignFromPoint(g_Recs_643325[m_f8.v].id->GetPosition());
            } else {
#if U9_VER >= 118    // 1.07 takes the damage from the spell table
                Damage_Area(0x40, m_120, RollStoneDamage(), 2, m_f0, 3, 1);
#else
                Damage_Area(0x40, m_120, RollDamage(), 2, m_f0, 3, 1);
#endif
                m_e8 = 5;
            }
            break;
        case 5:
            vf02C();
            break;
        }
        break;
    }
}
// 643C80 BlowItems::Run: Pushes loose items ahead of the wind, damages fixed signs and runs linked markers.
void BlowItems_643C80::Run()
{
    P3_643C80 pos;
    g_Av_643C80->Avatar_GetObject()->GetPosition(&pos);
    Obj_643C80 *o = Map_FindByClassAndLinkNear(g_Av_643C80->map, 0xef32, 0x46e, &pos, 0x500);
    if (o) {
        P3_643C80 t;
        V3_643C80 a(*o->GetPosition(&t));
        V3_643C80 b(pos);
        a.Subtract(b);
        if (a.z < 100.0f && a.z > -100.0f) {
            g_Trig_643C80->Trigger_RunScript(o, 0, 0);
            return;
        }
    }
    if (m_d8.live()) {
    m_d8.AssertValid();
    m_d8.AssertValid();
    P3_643C80 t3;
    V3_643C80 c;
    V3_643C80 sum;
    {
        P3_643C80 t2;
        c.f5b3580(*g_Recs_643C80[m_d8.v].id->GetPosition(&t2));
        c.Plus(&sum, m_ec.Times(&t2, m_fc));
    }
    int cnt = 0;
    ElemSlot_643C80 s;
    ElemSlot_643C80 arr[128];
    Iter_643C80 it;
    int r;
    {
        P3_643C80 pt(&sum.x);
        r = it.FirstNear(&pt, m_f8, 3, -1);
    }
    s.Release(s.v);
    s.v = s.acquire(r);

    while (s.live()) {
        s.AssertValid();
        s.AssertValid();
        if (g_Recs_643C80[s.v].id->w0a >= 0x200) {
            s.AssertValid();
            if ((g_Recs_643C80[s.v].id->f14 & 1) && (s.AssertValid(), g_Recs16_643C80[g_Recs_643C80[s.v].id->w0a].w4 == 0x24d)) {
                s.AssertValid();
                Obj_643C80 *q = g_Recs_643C80[s.v].id;
                g_Recs16_643C80[q->w0a].Usecode_SendEvent(6, q, 0, 0, 2);
            } else {
                s.AssertValid();
                unsigned char bb = g_Recs16_643C80[g_Recs_643C80[s.v].id->w0a].b0a;
                if (bb > 0 && bb <= m_100) {
                    ElemSlot_643C80 *p = &arr[cnt++];
                    p->Release(p->v);
                    p->v = s.v;
                    p->AddReference(p->v);
                }
            }
        }
        r = it.NextNear();
        s.Release(s.v);
        s.v = s.acquire(r);
    }
    {
        for (int i = 0; i < cnt; i++) {
            s.Release(s.v);
            s.v = arr[i].v;
            s.AddReference(s.v);
            if (s.live()) {
                P3_643C80 pc(&c.x);
                s.AssertValid();
                P3_643C80 *p3 = g_Recs_643C80[s.v].id->GetPosition(&t3);
                P3_643C80 d(p3->x - pc.x, p3->y - pc.y, p3->z - pc.z);
                V3_643C80 dv;
                dv.AssignFromPoint(d);
                float len = dv.GetLength();
                if (len > 0.0f && (float)m_f8 > len) {
                    dv.nz();
                    float dot = m_ec.Dot(&dv);
                    if (dot > 0.0f) {
                        s.AssertValid();
                        float k = dot * 0.5f;
                        k *= 1.0f - len / (float)m_f8;
                        dv.Scale(m_104 * k);
                        if (dv.z < 0.0f)
                            dv.z = dv.z * -1.0f;
                        s.AssertValid();
                        g_Recs_643C80[s.v].id->ApplyImpulseWithSpin(&dv);
                    }
                }
            }
        }
    }
    } else
        vf02C();
}
