#include "magic/SpellSummonDeamon.h"

/* SpellSummonDeamon: fun_00649b10, fun_00649c40, fun_00649d00, fun_00649dc0 (Z20z_sonnet) */
// 649DC0 SpellSummonDeamon::Run: Slot 004: fades the demon in, wakes it and casts Charm (normal, with mana cost) on it for the caster.
void SpellSummonDeamon::Run()
{
    m_114.touch();
    int r = g_Npc->GetAI(g_Recs[m_114.v].id->w0a);
    m_114.touch();
    if (g_Recs[m_114.v].id->m14 & 0x1000)
        m_114.GetProperty(0x20);
    if (m_e4 == 0) {
        Obj_SSD *o;
        switch (m_e8) {
        case 3:
            if (m_f8.v != 0 && g_Recs[m_f8.v].id != 0)
                break;
            m_110 = Poof_NewEffectKey_50B980_3();
            o = Effect_SpawnSpellObjectToObject(m_dc, 3, m_f0, m_f4, -1, -1, -1, -1);
            if (o == 0) {
                Finish();
                return;
            }
            m_f8.Release(m_f8.v);
            {
                int t = o->m6c;
                m_f8.v = t;
                m_f8.AddReference(t);
            }
            m_e8 = 5;
            break;
        case 5:
            if (m_f8.v != 0 && g_Recs[m_f8.v].id != 0)
                break;
            o = Effect_SpawnSpellObjectToObject(m_dc, 5, m_f0, m_114, m_110, -1, -1, -1);
            if (o == 0) {
                Finish();
                return;
            }
            m_e4 = 1;
            g_Npc->FreezeNpc(r, 0, 1);
            NotifyCaster_5F2710();
            g_MgrX->CastSpell(m_f0, 0x11, m_114, 0, -1, 0);
            Finish();
            return;
        case 2:
            PlayCastAnimation_5F3250();
            o = Effect_SpawnSpellOnObject(m_dc, 2, m_f0, -1, -1, -1, -1);
            if (o == 0) {
                Finish();
                return;
            }
            m_f8.Release(m_f8.v);
            m_f8.v = o->m6c;
            m_f8.AddReference(m_f8.v);
            m_e8 = 3;
            break;
        }
    }
}
// 649890 SpellSummonDeamon::SpellSummonDeamon: Constructor: starts spell 31 for caster and target; creates the invisible Demon at the target and freezes it.
// 649B10 SpellSummonDeamon::SpellSummonDeamon: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellSummonDeamon::SpellSummonDeamon()
{
    m_18 = 0x89;
    SetName(str_SpellSummonDeamon);
}
// 649C40 SpellSummonDeamon::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SpellSummonDeamon::vf008(int *s)
{
    int *p = s;
    int v;
    SpellX::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    m_114.Save(0);
    g_saver->Write(&m_110, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}
// 649D00 SpellSummonDeamon::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellSummonDeamon::Load(int *s)
{
    int *p = s;
    int v;
    SpellX::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    m_114.Load(0);
    g_saver->Read(&m_110, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}
SpellSummonDeamon::SpellSummonDeamon(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x1f, a, b, x, y, z)
{
    struct { V3_SSD p; IV_SSD t; V3_SSD c; int pad; } L;
    m_18 = 0x89;
    SetName(str_SpellSummonDeamon);
    m_f4.touch();
    L.p.f5b3580(g_Recs[m_f4.v].id->GetPosition(&L.t));
    L.t.f4dcd80(&L.p);
    m_f0.touch();
    m_114 = Object_CreateByType(0xb8, &L.t, g_Recs[m_f0.v].id->GetRotation(&L.c), 0x8400);
    m_114.touch();
    g_Npc->GetAI(g_Recs[m_114.v].id->w0a);
    m_114.touch();
    g_Recs[m_114.v].id->AddFlags(0x9002);
    m_114.SetProperty(0x20, 0xff);
    m_114.touch();
    Ent_SSD *e = g_Recs[m_114.v].id->GetActorControl()->me8;
    e->vf054(*(ElemInl_SSD *)&m_114);
    e->vf0e8(&L.p, e->vf0cc(), 0);
    m_114.touch();
    int n = g_Npc->GetAI(g_Recs[m_114.v].id->w0a);
    g_Npc->FreezeNpc(n, 1, 1);
}

void __fastcall Effect_StopByKey(int, char);
// 649BA0 SpellSummonDeamon::~SpellSummonDeamon: Destructor: ends the fade-in effect of the demon and releases the references.
SpellSummonDeamon::~SpellSummonDeamon()
{
    Effect_StopByKey(m_110, 0);
}
