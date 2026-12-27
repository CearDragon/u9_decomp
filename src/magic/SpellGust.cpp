/* SpellGust: fun_00644650, fun_00644680 (Z29k_sonnet) */
#include "magic/SpellGust.h"
// 644650 SpellGust::OnCastAnimEnd: Slot 058: called at the end of the cast animation.
void SpellGust::OnCastAnimEnd(int a)
{
    if (m_e4 == 0 && m_e8 == 3 && a == m_e0)
        OnCastAnimEvent(a, -1);
}
// 644680 SpellGust::Run: Plays the cast animation and ends when the wind is over.
void SpellGust::Run()
{
    switch (m_e4) {
    case 1:
        switch (m_e8) {
        case 3:
            if (!m_f8.live())
                Finish();
            break;
        case 2:
            ReleaseCastAnimation();
            m_e8 = 3;
            break;
        }
        break;
    case 0:
        switch (m_e8) {
        case 2: {
#if U9_VER >= 107
            char r = PlayCastAnimation_5F3250();
#else    // 1.05 does not look whether the casting animation could be played
            PlayCastAnimation_5F3250();
#endif
            Obj_SpellGust *o = Effect_SpawnSpellObjectToObject(m_dc, m_e8, m_f0, m_f4, -1, -1, -1, -1);
            if (!o) {
                Finish();
                return;
            }
            ElemSlot *p = &m_f8;
            p->Release(p->v);
            p->v = o->m6c;
            p->AddReference(p->v);
            m_e8 = 3;
#if U9_VER >= 107
            if (!r)
                OnCastAnimEvent(m_e0, -1);
#endif
            break;
        }
        }
        break;
    }
}
// 644430 SpellGust::OnCastAnimEvent: Slot 054: at the event of the cast animation starts the wind.
void SpellGust::OnCastAnimEvent(int a, int)
{
    if (a == m_e0) {
        V3_SpellGust A; A = (*(V3_SpellGust *)(g_av_SG->mc0 + 0xdc));
        V3_SpellGust B; B = *(V3_SpellGust *)(g_av_SG->mc0 + 0xe8);
        A.nz();
        V3_SpellGust C; C = *B.Plus(&V3_SpellGust(), A.Times(&V3_SpellGust(), 1024.0f));
        Obj_SpellGust *o = Effect_SpawnSpellObjectToPoint(m_dc, 3, m_f0, C, -1, -1, -1, -1);
        if (!o) {
            Finish();
            return;
        }
        ElemSlot *q = &m_f8;
        q->Release(q->v);
        q->v = o->m6c;
        q->AddReference(q->v);
        m_f0.touch();
        Obj_SpellGust *oa = g_Recs[m_f0.v].id;
        m_f4.touch();
        Obj_SpellGust *ob = g_Recs[m_f4.v].id;
        V3_SpellGust D(*ob->GetPosition(&P3_SpellGust()) - *oa->GetPosition(&P3_SpellGust()));
        new BlowItems_SG(m_f8, D);
        m_e4 = 1;
        m_e8 = 2;
        NotifyCaster_5F2710();
    }
}
