#include "magic/SpellInvis.h"

/* SpellInvis: fun_0063e850 (Z05d_sonnet) */
// 63E850 SpellInvis::SpellInvis: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellInvis::SpellInvis()
{
    m_18 = 0x84;
    if (m_d8 & 1)
        SetName(str_ItemInvis);
    else
        SetName(str_SpellInvis);
#ifdef U9_MODERN
    if (FIXED(FIX_INVISIBLE)) m_110 = 1;      // UR-175: nothing else sets it here; at 0 the end of the spell does not make the caster visible
#endif
}
// 63E900 SpellInvis::~SpellInvis: Destructor: destroys the members, such as the object references, and then the base class.
SpellInvis::~SpellInvis() {}
static inline int live_SES(ElemSlot *s) { return s->v != 0 && g_Recs[s->v].id != 0; }
extern float g_si_k001, g_si_k025, g_si_k1, g_si_km1000;
// 5F2760 Spell::DrainMana: Turns the time since the last call into mana (table rate per second, a quarter with the Arms of the Magi) and takes whole points; returns 0 when the caster has no mana left.
char SpellX::DrainMana()
{
if (!live_SES(&m_f0)) return 0;
    float rate;
    float t;
    t = (float)m_ec * g_si_k001;
    rate = ((Sp_SES **)g_MgrX_SES)[(int)m_dc - 1]->f14;
    t = t * rate;
    m_f0.touch();
    if (g_Recs[m_f0.v].id->w0a == 0) {
        if (Armor_GetLevel_413D60_3(3) == 7)
            t = t * g_si_k025;
    }
    m_f0.touch();
    short w = g_Recs[m_f0.v].id->GetNpcRecord()->w3a;
    if (t > g_si_k1) {
        char n = (int)t;
        w = g_MgrX_SES->SpendMana(n, m_f0);
        m_ec += (int)((float)(unsigned char)n / rate * g_si_km1000);
    }
    return 0 < (unsigned short)w;
}

// 63E730 SpellInvis::SpellInvis: Constructor: creates the Invisibility spell.
SpellInvis::SpellInvis(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x1a, a, b, x, y, z)
{
    m_18 = 0x84;
    if (m_d8 & 1)
        SetName(str_ItemInvis);
    else
        SetName(str_SpellInvis);
    m_110 = 1;
    if (m_d8 & 1)
        m_e8 = 3;
    if (!g_MgrX_SES->IsPrimarySpell(this)) {
        NotifyCaster_5F2710();
        m_e4 = 1;
        m_e8 = 2;
    }
}

// 63E910 SpellInvis::Terminate: Slot 014: makes the caster visible again and ends the spell.
void SpellInvis::vf014()
{
    if (m_110) {
        if (g_MgrX_SES->IsPrimarySpell(this)) {
            ElemSlot *p = &m_f0;
            Effect_SpawnSpellOnObject(m_dc, 7, *p, -1, -1, -1, -1);
            p->touch();
            if (g_Recs[p->v].id->w0a < 0x200) {
                p->touch();
                HNpc *n = g_Recs[p->v].id->GetNpcRecord();
                n->flags = n->flags & ~0x200u;
            }
        }
    }
    SpellX::vf014();
}
