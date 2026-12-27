#include "magic/SpellEarthquake_646140.h"
#include "magic/SpellEarthquake_646440.h"

// 646380 SpellEarthquake::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellEarthquake::Load(int *s)
{
    int *p = s;
    Spell::Load(p);
    int a;
    g_saver->Read(&a, 4, 1, (int)p);
    if (a != 1)
        return 0;
    g_saver->Read(&m_110, 4, 1, (int)p);
    g_saver->Read(&m_114, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}
// 6462B0 SpellEarthquake::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SpellEarthquake::vf008(int *s)
{
    int *p = s;
    Spell::vf008(p);
    int a = 1;
    g_saver->Write(&a, 4, 1, (int)p);
    g_saver->Write(&m_110, 4, 1, (int)p);
    g_saver->Write(&m_114, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}
// 646140 SpellEarthquake::SpellEarthquake: Constructor: starts spell 33 for caster and target; the quake lasts 20000 ms.
SpellEarthquake::SpellEarthquake(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(0x21, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x8b;
    SetName(str_SE);
    m_114 = 20000.0f;
}

inline unsigned short Type_SE(Obj_SE *o) { return o->w; }
inline void SetId_SE(ElemSlot &s, int n) { s.Release(s.v); s.v = (int)s.acquire(n); }
inline void SetSlot_SE(ElemSlot &s, const ElemSlot &r) { s.Release(s.v); s.v = r.v; s.AddReference(s.v); }

// 646440 SpellEarthquake::Run: Slot 004: shakes the view for 20 s and every 1 to 4 s hits a random creature near the caster.
void SpellEarthquake::Run()
{
    if (m_e4)
        return;
    switch (m_e8) {
    case 3:
        (unsigned &)m_ec += g_tick_SE;
        if ((unsigned)m_ec <= m_114) {
            if ((unsigned)m_ec < (unsigned)m_110)
                return;
#if U9_VER >= 107
            if (m_f0.live() && Type_SE(m_f0.obj()) < 0x200)
#endif
            {
            int buf[32];
            int n = g_Npc_SE->GetEnemyObjects(Type_SE(m_f0.obj()), buf, 32);
            if (n > 0) {
                ElemSlot t;
                SetId_SE(t, buf[Random_Below(n)]);
                t.obj()->GetNpcRecord()->dmg(RollDamage(), t.obj()->GetPosition(), 4, 2, Type_SE(m_f0.obj()));
                Effect_SpawnSpellObjectToObject(m_dc, 5, m_f0, t, -1, -1, -1, -1);
            }
            }
            m_110 = m_ec + Random_Below(3000) + 1000;
        } else {
            Finish();
        }
        break;
    case 2: {
        PlayCastAnimation_5F3250();
        Obj_SE *o = Effect_SpawnSpellOnObject(m_dc, 2, m_f0, 0x96, -1, -1, -1);
        if (!o) {
            Finish();
            return;
        }
        SetSlot_SE(m_f8, *(ElemSlot *)&o->m6c);
        g_Av_SE->mc0->StartSwayShake(*(int *)&m_114, 40);
        m_ec = 0;
        m_110 = Random_Below(3000) + 1000;
        NotifyCaster_5F2710();
        m_e8 = 3;
        break;
        }
    }
}
