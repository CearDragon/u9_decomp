/* Area_63EB10: fun_0063eb10, fun_0063f290, fun_006401b0, fun_006401c0, fun_006401d0, fun_006401e0, fun_00640220, fun_00640230, fun_00640340, fun_00640350, fun_00640360, fun_00640370, fun_006403b0 (A15b_sonnet) */
#include "magic/FireRingWatcher_63EB10.h"
// 63EB10 SpellInvis::Run: Sets the invisible flag, takes mana and ends after the time of an item.
void SpellInvis_63EB10::Run()
{
    switch (m_e4) {
    case 1:
        m_ec += g_tick_63EB10;
        if (m_d8 & 1) {
            if (m_ec > 0xafc8)
                vf02C();
        } else {
            m_f0.AssertValid();
            g_Recs_63EB10[m_f0.v].id->GetAppearance()->GetAlpha();
            if (!DrainMana())
                vf02C();
        }
        break;
    case 0:
        switch (m_e8) {
        case 3:
            m_ec = 0;
            if (g_mgr_63EB10->IsPrimarySpell(this)) {
                Effect_SpawnSpellOnObject(m_dc, 3, m_f0, -1, -1, -1, -1);
                NotifyCaster();
                m_f0.AssertValid();
                if (g_Recs_63EB10[m_f0.v].id->w0a < 0x200) {
                    m_f0.AssertValid();
                    g_Recs_63EB10[m_f0.v].id->GetNpcRecord()->flags = 0x200;
                }
            }
            m_e4 = 1;
            break;
        case 2:
            if (!(m_d8 & 1)) {
                PlayCastAnimation_5F3250();
                StartCameraOrbit(*(ElemSlotI_63EB10 *)&m_f0);
            }
            m_e8 = 3;
            break;
        }
        break;
    }
}
// 63F290 FireRingWatcher::PostLoad: Slot 010: has Run collect creatures and lights again after loading.
void FireRingWatcher_63F290::PostLoad()
{
    m_284 = 1;
}
// 6401B0 SpellDeath::OnCastAnimEvent: Slot 054: empty, this spell does not use it.
void __stdcall OnCastAnimEvent_6401B0(int a0, int a1) {}
// 6401C0 SpellDeath::OnCastAnimEnd: Slot 058: empty, this spell does not use it.
void __stdcall OnCastAnimEnd_6401C0(int a0) {}
// 6401D0 SpellDeath::SaveForMapChange: Slot 05C: empty, this spell does not use it.
void __stdcall SaveForMapChange_6401D0(int a0) {}
// 6401E0 SpellDeath::RestoreAfterMapChange: Slot 060: empty, this spell does not use it.
void __stdcall RestoreAfterMapChange_6401E0(int a0) {}
// 640220 SpellInvis::OnCastAnimEvent: Slot 054: empty, this spell does not use it.
void __stdcall OnCastAnimEvent_640220(int a0, int a1) {}
// 640230 SpellInvis::OnCastAnimEnd: Slot 058: empty, this spell does not use it.
void __stdcall OnCastAnimEnd_640230(int a0) {}
// 640340 SpellRingOfFire::OnCastAnimEvent: Slot 054: empty, this spell does not use it.
void __stdcall OnCastAnimEvent_640340(int a0, int a1) {}
// 640350 SpellRingOfFire::OnCastAnimEnd: Slot 058: empty, this spell does not use it.
void __stdcall OnCastAnimEnd_640350(int a0) {}
// 640360 SpellRingOfFire::SaveForMapChange: Slot 05C: empty, this spell does not use it.
void __stdcall SaveForMapChange_640360(int a0) {}
// 640370 SpellRingOfFire::RestoreAfterMapChange: Slot 060: empty, this spell does not use it.
void __stdcall RestoreAfterMapChange_640370(int a0) {}
// 6403B0 SpellManaBreath::OnCastAnimEvent: Slot 054: empty, this spell does not use it.
void __stdcall OnCastAnimEvent_6403B0(int a0, int a1) {}
// 63F320 FireRingWatcher::Run: Burns each creature and lights each light that the growing ring reaches, once each.
void FireRingWatcher_63F290::Run()
{
    if (m_284)
        Init_63EF30();
    int dead = 0;
    ElemSlot_63EB10 *fb = m_fc;
    ElemSlot_63EB10 *p = m_fc;
    int i;
    for (i = 0; i < 32; i++, p++) {
        if (p->v && g_Recs_63EB10[p->v].id) {
            if (dead > 0) {
                fb[i - dead].ObjectRef_Assign(p);
                p->Release(p->v);
                p->v = 0;
            }
        } else
            dead++;
    }
    dead = 0;
    ElemSlot_63EB10 *fb2 = m_17c;
    ElemSlot_63EB10 *q = m_17c;
    int j;
    for (j = 0; j < 64; j++, q++) {
        if (q->v && g_Recs_63EB10[q->v].id) {
            if (dead > 0) {
                fb2[j - dead].ObjectRef_Assign(q);
                q->Release(q->v);
                q->v = 0;
            }
        } else
            dead++;
    }
    if (!m_d8.v || !g_Recs_63EB10[m_d8.v].id) {
        vf02C();
        return;
    }
    m_d8.AssertValid();
    V3_63EB10 A(*g_Recs_63EB10[m_d8.v].id->GetScale());
    float lim = m_f0 * A.x;
    if (m_27c > 0) {
    int k;
    for (k = 0; k < m_27c; k++) {
        if (!m_fc[k].v || !g_Recs_63EB10[m_fc[k].v].id)
            break;
        m_fc[k].AssertValid();
        V3_63EB10 B;
        B.Vector3(g_Recs_63EB10[m_fc[k].v].id->GetPosition());
        m_fc[k].AssertValid();
        float p = g_Recs_63EB10[m_fc[k].v].id->GetAppearance()->c8 + B.z;
        if ((B.z >= m_f8 && B.z <= m_f4) || (p <= m_f4 && p >= m_f8)) {
            V3_63EB10 C(B);
            C.z = 0;
            V3_63EB10 D(m_e4);
            D.z = 0;
            V3_63EB10 T = C - D;
            if (T.GetLength() < lim) {
                V3_63EB10 F(B);
                m_fc[k].AssertValid();
                float k6 = g_Recs_63EB10[m_fc[k].v].id->GetAppearance()->c8 * 0.6;
                Effect_SpawnSpellObjectToPoint(m_e0, 5, m_dc, (F.z = k6 + F.z, F), -1, -1, -1, -1);
                Pt3i_63F290 P;
                P = &F.x;
                m_dc.AssertValid();
                m_fc[k].Get()->GetNpcRecord()->dmg(g_mgr_63EB10->RollDamage(m_e0, m_dc), &P, 0, 0x40, g_Recs_63EB10[m_dc.v].id->w0a);
                m_fc[k].Release(m_fc[k].v);
                m_fc[k].v = 0;
                m_27c--;
            }
        }
    }
    }
    if (m_280 > 0) {
    int k;
    for (k = 0; k < m_280; k++) {
        if (!m_17c[k].v || !g_Recs_63EB10[m_17c[k].v].id)
            break;
        m_17c[k].AssertValid();
        if (!(g_Recs_63EB10[m_17c[k].v].id->b14 & 0x10)) {
            m_17c[k].Release(m_17c[k].v);
            m_17c[k].v = 0;
        } else {
            m_17c[k].AssertValid();
            HInner_63EB10 *in = g_Recs_63EB10[m_17c[k].v].id->GetAppearance();
            V3_63EB10 B;
            m_17c[k].AssertValid();
            B.Vector3(g_Recs_63EB10[m_17c[k].v].id->GetPosition());
            float p = in->ff8 - in->fec + B.z;
            if ((B.z >= m_f8 && B.z <= m_f4) || (p <= m_f4 && p >= m_f8)) {
                V3_63EB10 C, D, E;
                C = B;
                C.z = 0;
                D = m_e4;
                D.z = 0;
                E = C - D;
                if (E.GetLength() < lim) {
                    m_17c[k].AssertValid();
                    HRec_63EB10 *r = g_Recs_63EB10[m_17c[k].v].id;
                    g_r16_63F290[r->w0a].Usecode_SendEvent(6, r, 0, 0, 0x40);
                    m_17c[k].Release(m_17c[k].v);
                    m_17c[k].v = 0;
                    m_27c--;
                }
            } else {
            m_17c[k].Release(m_17c[k].v);
            m_17c[k].v = 0;
            }
        }
    }
    }
}
