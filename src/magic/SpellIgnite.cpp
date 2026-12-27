#include "magic/SpellIgnite_644A80.h"
#include "magic/SpellIgnite_644B40.h"

// 1 when the target can be lit: types 0x240, 0x14C6, 0xBB4
// 644A80 SpellIgnite::CanCastOn: Tells if a target can be lit by Ignite: classes 0x240, 0x14C6 and 0xBB4.
char __fastcall CanCastOn(Slot_644A80 t)
{
    char r = 0;
    if (t.live()) {
        unsigned short k = g_Rec16_644A80[t.obj()->w0a].w4;
        if (k == 0x240 || k == 0x14c6 || k == 0xbb4) r = 1;
        return r;
    }
    return 0;
}

// 644B40 SpellIgnite::OnCastAnimEvent: Slot 054: at the event of the cast animation makes the fire and sends fire damage to the target.
void SpellIgnite::OnCastAnimEvent(int a, int)
{
    if (a == m_e0) {
        Obj_SpellIgnite *o = Effect_SpawnSpellObjectToObject(m_dc, 3, m_f0, m_f4, -1, -1, -1, -1);
        if (o == 0) {
            Finish();
            return;
        }
        m_f4.touch();
        Obj_SpellIgnite *p = (Obj_SpellIgnite *)g_Recs[m_f4.v].id;
        g_Recs16[p->w0a].Usecode_SendEvent(6, p, 0, 0, 0x40);
        m_e4 = 1;
        NotifyCaster_5F2710();
    }
}

// 644C30 SpellIgnite::OnCastAnimEnd: Slot 058: called at the end of the cast animation.
void SpellIgnite::OnCastAnimEnd(int a)
{
    if (m_e4 == 0 && m_e8 == 3)
        OnCastAnimEvent(a, -1);
}

// 644C60 SpellIgnite::Run: Plays the cast animation; without one it sends the fire at once.
void SpellIgnite::Run()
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
            Obj_SpellIgnite *o = Effect_SpawnSpellObjectToObject(m_dc, m_e8, m_f0, m_f4, -1, -1, -1, -1);
            if (o == 0) {
                Finish();
                return;
            }
            m_f8.Release(m_f8.v);
            int id = o->m6c;
            m_f8.v = id;
            m_f8.AddReference(id);
            m_e8 = 3;
#if U9_VER >= 107
            if (r == 0)
                OnCastAnimEvent(m_e0, -1);
#endif
        }
        }
        break;
    }
}
