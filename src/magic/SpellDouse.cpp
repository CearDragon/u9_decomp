#include "magic/SpellDouse.h"

/* SpellDouse: fun_00645010 (Z19c_sonnet) */
// 645010 SpellDouse::OnCastAnimEvent: Slot 054: puts the target out by a cold event of damage 0 (type 0x80), or everything within 32 units if the target is a point.
void SpellDouse::OnCastAnimEvent(int a, int)
{
    if (a == m_e0) {
        m_f4.touch();
        if (g_Recs[m_f4.v].id->w0a == 0x6f6) {
            m_f4.touch();
            V3_SpellDouse p;
            p.Vector3(g_Recs[m_f4.v].id->GetPosition());
            Damage_Area(0x20, p, 0, 0x80, m_f0, 3, 0);
        } else {
            m_f4.touch();
            Obj_ActivityBeg *o = g_Recs[m_f4.v].id;
            g_Recs16[o->w0a].Usecode_SendEvent(6, o, 0, 0, 0x80);
        }
        m_e4 = 1;
        NotifyCaster_5F2710();
    }
}

// 645160 SpellDouse::CanCastOn: Check before Douse: returns 1 if the target, or something within 32 units of the point, is a light (class Torch, 0x240) or a fire (class 0xEAD).
bool __fastcall CanCastOn_645160(ElemSlot s)
{
    s.touch();
    unsigned short t = g_Recs[s.v].id->w0a;
    if (t == 0x6f6) {
        s.touch();
        V3_SpellDouse f;
        f.Vector3(g_Recs[s.v].id->GetPosition());
        ElemSlot it;
        Find_645160 finder;
        {
            P3i_SpellDouse q(f);
            it.set(finder.FirstNear(q, 0x20, 3, -1));
        }
        while (it.live()) {
            it.touch();
            if (g_Recs16[g_Recs[it.v].id->w0a].w4 == 0xead)
                return true;
            it.set(finder.NextNear());
        }
        return false;
    }
    s.touch();
    if (g_Recs16[g_Recs[s.v].id->w0a].w4 == 0x240 || t == 0xead)
        return true;
    return false;
}

// 645130 SpellDouse::OnCastAnimEnd: Slot 058: does the same as the event if the animation ended without one.
void SpellDouse::OnCastAnimEnd(int a)
{
    if (m_e4 == 0 && m_e8 == 3)
        OnCastAnimEvent(a, -1);
}

// 6453A0 SpellDouse::Run: Slot 004: plays the cast animation and effect 2, waits for the event of the animation, then ends.
void SpellDouse::Run()
{
    switch (m_e4) {
    case 1:
        Finish();
        break;
    case 0:
        switch (m_e8) {
        case 2: {
#if U9_VER >= 107
            char r = PlayCastAnimation_5F3250();
#else    // 1.05 does not look whether the casting animation could be played
            PlayCastAnimation_5F3250();
#endif
            Obj_SpellDouse *o = Spell_5f59d0(m_dc, 2, m_f0, m_f4, -1, -1, -1, -1);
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
