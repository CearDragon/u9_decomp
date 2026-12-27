// vc5flags: /Oa
/* Pk_S11c: fun_005f1e40 (S11c_sonnet) */
#define SPELL_INLINE_COPY
#include "magic/Spell_5F1E40.h"
// 5F1E40 Spell::RollDamage: Rolls the damage of this spell for its caster (table minimum to maximum plus the Int bonus).
#ifdef U9_MODERN
int Spell::RollDamage() { return g_SpellMgr->roll(m_dc, m_f0); }
#else
void Spell::RollDamage() { g_SpellMgr->roll(m_dc, m_f0); }
#endif
