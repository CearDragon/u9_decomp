#include "magic/SpellLevitate.h"
#include "magic/SpellSummonUndead_64A580.h"

extern "C" const char str_SpellLevitate[];
// 64AED0 SpellLevitate::SpellLevitate: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellLevitate::SpellLevitate()
{
    *(int *)((char *)this + 0x18) = 0x80;
    SetName(str_SpellLevitate);
}

// 64AF60 SpellLevitate::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SpellLevitate::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    m_110.Save((int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

// 64B000 SpellLevitate::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellLevitate::Load(int *s)
{
    int *p = s;
    int v;
    Spell::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    m_110.Load((int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

void zpad_64B1A0(){}
// 64B1A0 SpellLevitate::OnCastAnimEvent: Slot 054: creates the levitation disc (0x1409) under the caster with its moving support and effect.
void SpellLevitate_64A580::OnCastAnimEvent(int, int)
{
    m_f0.AssertValid();
    V3_64A580 a;
    a.Vector3(g_Recs_64A580[m_f0.v].id->GetPosition());
    V3_64A580 b(a);
    {
        IV_64A580 iv1(&b);
        m_f0.MoveTo((int *)&iv1, 1);
    }
    {
        IV_64A580 iv2(&a);
        m_110 = Object_CreateAt(0x1409, &iv2, 2);
    }
    if (m_110.live()) {
        new Obj62_64A580(m_110, m_f0);
        Obj_64A580 *o = Effect_SpawnSpellObjectToObject(m_dc, 2, m_f0, m_110, 0x96, -1, -1, -1);
        if (o == 0) {
            vf02C();
            goto end;
        }
        m_f8.Release(m_f8.v);
        int t = o->m6c;
        m_f8.v = t;
        m_f8.AddReference(t);
    }
    NotifyCaster_5F2710();
    m_e4 = 1;
    m_e8 = 2;
end:;
}

// 64B3A0 SpellLevitate::OnCastAnimEnd: Slot 058: makes the disc if the animation ended without its event.
void SpellLevitate::OnCastAnimEnd(int *)
{
    if (m_104 != 0)
        OnCastAnimEvent(-1, -1);
}

// 64B3C0 SpellLevitate::Run: Slot 004: plays the cast animation; when the effect on the disc is over, gives the caster back to gravity and ends.
void SpellLevitate::Run()
{
    switch (m_e4) {
    case 1:
        switch (m_e8) {
        case 2:
            if (m_f8.v == 0 || g_Recs[m_f8.v].id == 0) {
                m_f0.touch();
                ((Obj_SpellLevitate *)g_Recs[m_f0.v].id)->WakePhysics();
                Finish();
            }
        }
        break;
    case 0:
        switch (m_e8) {
        case 2:
#if U9_VER >= 107
            if (PlayCastAnimation())
                m_e8 = 3;
            else
                OnCastAnimEvent(-1, -1);
#else    // 1.05 does not look whether the casting animation could be played
            PlayCastAnimation();
            m_e8 = 3;
#endif
        }
        break;
    }
}
