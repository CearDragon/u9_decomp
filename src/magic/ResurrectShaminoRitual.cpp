#include "magic/ResurrectShaminoRitual.h"

// 65EC00 ResurrectShaminoRitual::ResurrectShaminoRitual: Constructor: stores user and Shamino; started when bell, book and candle were all used.
SpiritReturn_00757028::SpiritReturn_00757028(ElemSlot a, ElemSlot b)
{
    m_d8 = a;
    m_dc = b;
    SetName(str_SRX);
    m18 = 0;
    SetRunMask(0x3f);
    m_e0 = 0;
    for (int i = 0; i < 0x80; i++) m_ec[i] = 0;
#if U9_VER >= 118
    m_e8 = 0;
#endif
}

// 65ED00 ResurrectShaminoRitual::Run: Slot 004: asks for the mantra of spirituality; "om" brings Shamino back (story flag 256), anything else resets the three signs.
void SpiritReturn_00757028::Run()
{
    switch (m_e0) {
    case 2: {
        g_Obj6_SRX->Set_6159F0(0x100, 1);
        Obj_SRX *o = g_Recs[m_d8.v].id;
        m_dc.touch();
        g_Recs[m_dc.v].id->Use(o);
        vf02C();
        break;
    }
    case 1:
#if U9_VER >= 118
        if (m_e8)
            delete m_e8;
#endif
        if (!cmp_SRX(m_ec, str_SRX_empty)) {
            Obj_SRX *o = Effect_SpawnSpellOnObject(0x8e, 5, m_dc, -1, -1, -1, -1);
            if (!o) {
                vf02C();
                return;
            }
            ElemSlot *p = &m_16c;
            p->Release(p->v);
            p->v = o->m6c;
            p->AddReference(p->v);
            m_e0 = 2;
        } else {
            m_dc.snd(0x3d, 0);
            vf02C();
        }
        break;
    case 0: {
        Misc_SRX *t = MiscText_Get(0xf, str_SRX_mantra);
#if U9_VER >= 118
        const char *s = t->Get();
        m_e8 = new char[strlen(s) + 1];
        strcpy(m_e8, s);
        if (t)
            delete t;
        Win_SRX *w = new Win_SRX(g_Av_SRX->Avatar_GetObject(), m_e8, m_ec, 0x80, 0x80, 1);
#else
        // 1.07: the window gets the text of the misc text object, which is never freed
        Win_SRX *w = new Win_SRX(g_Av_SRX->Avatar_GetObject(), t->Get(), m_ec, 0x80, 0x80, 1);
#endif
        m_e4 = w;
        vf024(ProcessTable_Get_5DD870_6(w->fa0));
        m_e0 = 1;
        break;
    }
    }
}
