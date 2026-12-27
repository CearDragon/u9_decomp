#include "magic/SpellFreeze.h"
// 64DCE0 SpellFreeze::OnCastAnimEnd: Slot 058: the same if the animation ended without its event.
void SpellFreeze::OnCastAnimEnd(int)
{
    if (m_e4 == 0 && m_e8 == 3) {
        NotifyCaster_5F2710();
        m_e8 = 2;
        m_e4 = 1;
        return;
    }
    m_f0.touch();
    if (g_Recs16[g_Recs[m_f0.v].id->w0a].w04 == 0x2e && m_104 != 0)
        NotifyCaster_5F2710();
}
// 64DC60 SpellFreeze::OnCastAnimEvent: Slot 054: starts the running phase; an ice hound does so at event 0xE9 and is told at event 0xEA.
void SpellFreeze::OnCastAnimEvent(int, int b)
{
    m_f0.touch();
    if (g_Recs16[g_Recs[m_f0.v].id->w0a].w04 == 0x2e) {
        if (b == 0xe9) {
            m_e8 = 2;
            m_e4 = 1;
        } else if (b == 0xea && m_104 != 0) {
            NotifyCaster_5F2710();
        }
    } else {
        NotifyCaster_5F2710();
        m_e8 = 2;
        m_e4 = 1;
    }
}
// 64DD60 SpellFreeze::Run: Slot 004: stops the AI of the target while the ice effect lasts, then wakes it and does the cold damage.
void SpellFreeze::Run()
{
    Npc_SFz *npc = 0;
    Obj_SFz *p;
    char r;
    int n;
    if (!m_f4.live()) {
        NotifyCaster_5F2710();
        Finish();
        return;
    }
    m_f4.touch();
    int idx = g_Recs[m_f4.v].id->w0a;
    if (idx < 0x200)
        npc = g_Npc_SFz->GetAI_4F7260(idx);
    switch (m_e4) {
    case 1:
        switch (m_e8) {
        case 3:
            if (!m_f8.live()) {
                if (npc == 0)
                    goto fail;
                g_Npc_SFz->FreezeNpc(npc, 0, 1);
                m_f0.touch();
                unsigned short w = g_Recs[m_f0.v].id->w0a;
                m_f4.touch();
                Obj_SFz *o = g_Recs[m_f4.v].id;
                m_f4.touch();
                Obj_SFz *o2 = g_Recs[m_f4.v].id;
                o2->GetNpcRecord()->TakeEnvironmentDamage(RollDamage(), o->GetPosition(), 0, 0x80, w);
                Finish();
                return;
            }
            break;
        case 2:
            ReleaseCastAnimation();
            m_e8 = 3;
            return;
        }
        break;
    case 0:
        switch (m_e8) {
        case 2: {
#if U9_VER >= 107
            m_e8 = 3;
            r = PlayCastAnimation_5F3250();
            if (r == 0) {
                NotifyCaster_5F2710();
                m_e8 = 2;
                m_e4 = 1;
            }
#else    // 1.05 does not look whether the casting animation could be played
            PlayCastAnimation_5F3250();
#endif
            p = Effect_SpawnSpellObjectToObject(m_dc, 2, m_f0, m_f4, -1, -1, -1, -1);
            if (p == 0) {
            fail:
                Finish();
                return;
            }
            ElemSlot *q = &m_f8;
            q->Release(q->v);
            n = p->m6c;
            q->v = n;
            q->AddReference(n);
            if (npc != 0)
                g_Npc_SFz->FreezeNpc(npc, 1, 1);
#if U9_VER < 107
            m_e8 = 3;
#endif
            return;
        }
        }
        break;
    }
}
