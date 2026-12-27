/* Pk_S9a: fun_0065d7d0, fun_0065d9e0, fun_0065db10 (S9a_sonnet) */
/* SpiritReturn: fun_0065d7d0, fun_0065db10 (Z29n_sonnet) */
#include "ai/SpiritReturn.h"
// 65D7D0 SpiritReturn::SpiritReturn: Constructor: brings the NPC of a spirit from its store place to a marker, not visible yet.
SpiritReturn::SpiritReturn(ElemSlot a, ElemSlot b, unsigned short c)
{
    SetName(str_SRT);
    m18 = 0;
    SetRunMask(0x3f);
    m_d8 = a;
    m_100 = c;
    m_dc = b;
    m_104 = 0;
    m_e8 = &g_Npc_SRT[m_100];
    m_ec = m_e8->f58;
    m_f4.AssignFromPoint(m_e8->p5c);
    m_d8.touch();
    P3_SRT t;
    g_Tbl_SRT->MoveNpcToMap(m_100, g_Av_SRT->mcc->m20, g_Recs[m_d8.v].id->GetPosition(&t));
    m_e4.set(m_e8->GetObject_4F1D90());
    m_f0 = m_e4.getprop(0x20);
    m_e4.touch();
    g_Recs[m_e4.v].id->MaskFlags(-3);
    m_e4.snd(0x20, 0xff);
#if U9_VER >= 118    // 1.18 stops the use of objects with the mouse
    Ent_SRT *e = g_Mgr_SRT->GetRoot();
    if (e)
        e->b_ec = 1;
#endif
}
// 65DB10 SpiritReturn::Terminate: Slot 014: clears a byte of the main interface object that the constructor has set.
void SpiritReturn::Terminate()
{
    Ent_SRT *e = g_Mgr_SRT->GetRoot();
    if (e)
        e->b_ec = 0;
    Base_SRT::Terminate();
}
// 65D9E0 SpiritReturn::~SpiritReturn: Destructor: gives the spirit its opacity back and puts it back to its store place.
SpiritReturn::~SpiritReturn()
{
    m_e4.snd(0x20, (unsigned char)m_f0);
    m_e4.touch();
    g_Recs[m_e4.v].id->AddFlags(2);
    P3c_SRT t((float *)&m_f4);
    g_Tbl_SRT->MoveNpcToMap(m_100, m_ec, (P3_SRT *)&t);
}
// 65DB40 SpiritReturn::Run: Slot 004: lets the spirit appear, waits for the conversation with Malchir or Dupre's ghost, then lets it vanish.
void SpiritReturn::Run()
{
    ElemSlot s;
    switch (m_104) {
    case 0: {
        s.set(m_e8->GetObject_4F1D90());
        Obj_SRT *o = Effect_SpawnSpellOnObject(0x8d, 3, s, -1, -1, -1, -1);
        if (!o) {
            vf02C();
            return;
        }
        ElemSlot *p = &m_e0;
        p->Release(p->v);
        p->v = o->m6c;
        p->AddReference(p->v);
        m_104 = 1;
        break;
    }
    case 1:
        s.set(m_e8->GetObject_4F1D90());
        if (!m_e0.live()) {
            switch (m_100) {
            case 0xf4: {
                BigB_SRT *b = new BigB_SRT(s, m_dc, 0, 0);
                b->f214 = 0x64;
                b->f218 = 0x64;
                vf024(b);
                break;
            }
            case 0x7e: {
                BigA_SRT *a = new BigA_SRT(s, m_dc, 0, 0);
                vf024(a);
                break;
            }
            }
            m_104 = 2;
        }
        break;
    case 2: {
        s.set(m_e8->GetObject_4F1D90());
        if (m_100 == 0x7e)
            g_Obj6_SRT->Set_6159F0(0x167, 1);
        Obj_SRT *o = Effect_SpawnSpellOnObject(0x8d, 7, s, -1, -1, -1, -1);
        if (!o) {
            vf02C();
            return;
        }
        ElemSlot *p = &m_e0;
        p->Release(p->v);
        p->v = o->m6c;
        p->AddReference(p->v);
        m_104 = 3;
        break;
    }
    case 3:
        if (!m_e0.live())
            vf02C();
        break;
    }
}
