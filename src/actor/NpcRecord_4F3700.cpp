#include "actor/NpcRecord_4F32A0.h"

// 4F3700 NpcRecord::KnowsSpell: Tells whether a spell is known, from the 64 bits at 118.
int Npc_4F3700::KnowsSpell(int n) { unsigned char m = 1; m <<= n % 8; return (m & bits[n / 8]) != 0; }

/* Pk_N1g: fun_004f3740, fun_004f3780, fun_004f3b20, fun_004f3fc0, fun_004f40a0, fun_004f40f0 (N1g_sonnet) */
/* Area_4F32A0: fun_004f3780 (A3c_sonnet) */
// 4F3780 NpcRecord::ForgetSpell: Clears the bit of a spell number in the list of known spells.
void Npc_4F3700::ForgetSpell(int n) { int i = n / 8; unsigned char m = 1; m <<= n % 8; bits[i] = bits[i] & ~m; }
// 4F3FC0 NpcRecord::IncreaseMaxHealth: Adds to the largest hit points and heals fully.
void Npc_4F3700::IncreaseMaxHealth(short a) { SetMaxHealth(m36 + a); }
// 4F40F0 NpcRecord::IncreaseDexterity: Raises the dexterity by the given points, at most 3.
void Npc_4F3700::IncreaseDexterity(unsigned char a) { a += m2c; if (a > 3) a = 3; m2c = a; }
// 4F3740 NpcRecord::LearnSpell: Sets the bit of a spell number in the list of known spells.
void Npc_4F3700::LearnSpell(int n) { int i = n / 8; unsigned char m = 1; m <<= n % 8; bits[i] = bits[i] | m; }
// 4F40A0 NpcRecord::IncreaseStrength: Raises the strength by the given points and adds 30 hit points for each.
void Npc_4F3700::IncreaseStrength(unsigned char a) { SetMaxHealth((unsigned short)a * 30 + m36); a += m28; if (a > 3) a = 3; m28 = a; }
struct Node_4BDDC0 { Node_4BDDC0 *FindContainedType(unsigned); };
struct NpcRecord { int CreateItem(int); };
// 4F3B20 NpcRecord::FindOrCreateItemOfType: Returns an item of the type that the NPC carries, or creates one.
#ifdef U9_MODERN
int Npc_4F3700::FindOrCreateItemOfType(unsigned t) {
#else
void Npc_4F3700::FindOrCreateItemOfType(unsigned t) {
#endif
#ifdef U9_MODERN
    Node_4BDDC0 *n = ((Node_4BDDC0 *)ent())->FindContainedType(t); return n ? (int)n : ((NpcRecord *)this)->CreateItem(t);
#else
    if (!((Node_4BDDC0 *)ent())->FindContainedType(t)) ((NpcRecord *)this)->CreateItem(t);
#endif
}

// 4F3BB0 NpcRecord::GetHomePosition: Returns the home point stored in the object properties 0x46 and 0x47, or the position in the record if they are missing.
Pos_4F3700 Npc_4F3700::GetHomePosition() {
    ElemSlot s;
    Obj_4F3700 *e = ent();
    s.Release(s.v); s.v = (int)s.acquire((int)e);
    int a = s.getprop(0x46);
    int b = s.getprop(0x47);
    if (a != -1 && b != -1) { int x = a & 0xffffff; int y = b & 0xffffff; unsigned hi = (unsigned)b >> 24; unsigned lo = (unsigned)a >> 24; int z = lo | (hi << 8); if (z > 0x8000) z = 0x8000 - z; Pos_4F3700 r(x, y, z); return r; }
    return *(Pos_4F3700 *)&m5c;
}


// 4F3E60 NpcRecord::SetMaxHealth: Sets the largest hit points (also the base value) and heals fully; for the Avatar the panel plays its up or down sound.
void Npc_4F3700::SetMaxHealth(unsigned short v) {
    if ((unsigned short)(((unsigned)this - (unsigned)g_NpcTable) / 0x13c) == 0) {
        Rr_4F3700 *r = g_ObjMgr->GetRoot();
        if (v > m36) { Spell_4F3700 *p = r->fd8->GetElement(0); p->Flash(15); r->fd8->PlaySound_5AF190(11); }
        else if (v < m36) r->fd8->PlaySound_5AF190(13);
    }
    set36_4F3700(v); hp_max_N4e(v); hp_N4e(m36);
}

// 4F3F60 NpcRecord::SetIntelligence: Stores the intelligence (at most 3) and sets the largest mana to 10 per point, at least 10.
void Npc_4F3700::SetIntelligence(unsigned char a) {
    if (a == 0) { mana_max_N4e(10); mana_N4e(m3c); } else { mana_max_N4e(a * 10); mana_N4e(m3c); }
    if (a > 3) a = 3; m30 = a;
}

inline void mana_sub_4F4030(Npc_4F3700 *n, const unsigned short &d) { if (n->m3a - d < 0) n->m3a = 0; else n->m3a -= d; }
// 4F4030 NpcRecord::DecreaseMaxMana: Takes from the largest mana and lowers the present mana to the new limit.
void Npc_4F3700::DecreaseMaxMana(unsigned short a) {
    unsigned short v = m3c > a ? m3c - a : 0; max_4F3700(v); mana_max_N4e(v);
    mana_sub_4F4030(this, a);
    g_ObjMgr->GetRoot()->fd8->SignalManaDecrease();
}
