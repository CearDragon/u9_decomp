#include "actor/NpcRecord_4F32A0.h"

// 4F3B90 NpcRecord::SetInConversation: Sets the flag that the NPC is in a conversation.
void Npc_4F3700::SetInConversation() { m48 |= 0x10000000; }

// 4F3BA0 NpcRecord::ClearInConversation: Clears the flag that the NPC is in a conversation.
void Npc_4F3700::ClearInConversation() { m48 &= 0xefffffff; }

// 4F3EF0 NpcRecord::SetStrength: Stores the strength (at most 3) and sets the largest hit points to 30 per point, 30 at zero.
void Npc_4F3700::SetStrength(unsigned char a) {
    if (a == 0) SetMaxHealth(30); else SetMaxHealth(a * 30);
    if (a > 3) a = 3;
    m28 = a;
}

// 4F3F40 NpcRecord::SetDexterity: Stores the dexterity, at most 3.
void Npc_4F3700::SetDexterity(unsigned char a) { if (a > 3) a = 3; m2c = a; }

struct Lim_4F3FE0 { unsigned short max, base; void set(const unsigned short &v) { base = v; max = v; } };   // {max, base} pair set together
struct St_4F3FE0 {
    unsigned short cur; Lim_4F3FE0 m;
    void setMax(unsigned short v) { m.set(v); }
    void setCur(unsigned short c) { cur = m.max < c ? m.max : c; }
};
// 4F3FE0 NpcRecord::IncreaseMaxMana: Adds to the largest mana.
void Npc_4F3700::IncreaseMaxMana(unsigned short a) {
    St_4F3FE0 *s = (St_4F3FE0 *)&m3a;
    unsigned short v = m3c;
    v = (unsigned short)(v + a);
    s->setMax(v);
    s->setMax(v);
    s->setCur(m3a + a);
    g_ObjMgr->GetRoot()->fd8->SignalManaIncrease();
}

struct Act_4F42F0 { virtual void v0(); };
struct NpcMgr_4F58F0 { Act_4F42F0 *GetAI_4F7260(int); };
extern NpcMgr_4F58F0 *g_NpcMgr_4F3700;
struct V218_4F3700 {
#define V(n) virtual void a##n(); virtual void b##n(); virtual void c##n(); virtual void d##n();
#define W(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7)
    W(0) W(1) W(2) W(3)
    V(x)
    virtual void y0(); virtual void y1();
#undef W
#undef V
#if U9_VER < 107
    virtual void v_onhit105();   // 1.05: OnHit of the derived classes is a new virtual function, not an override
#endif
    virtual void v218();
};
// mana numbers of an npc record (+3a cur, +3c max, +3e base)
struct St_4F4120 {
    unsigned short cur, max, base;
    void setMax(const unsigned short &v) { base = v; max = v; }
    void setMax2(unsigned short v) { unsigned short *p = &max; p[1] = v; p[0] = v; }
    void setCur(unsigned short c) { cur = max < c ? max : c; }
};
// same steps as 0x4F3FE0, inlined
inline void addMana_4F4120(Npc_4F3700 *n, unsigned short a) {
    St_4F4120 *s = (St_4F4120 *)&n->m3a;
    unsigned short v = n->m3c;
    v += a;
    s->setMax(v);
    s->setMax2(v);
    s->setCur(n->m3a + a);
    g_ObjMgr->GetRoot()->fd8->SignalManaIncrease();
}
// 4F4120 NpcRecord::IncreaseIntelligence: Raises the intelligence and the largest mana by 10 per point and refreshes the Avatar's damage multipliers.
void Npc_4F3700::IncreaseIntelligence(unsigned char a) {
    addMana_4F4120(this, a * 10);
    a += m30; if (a > 3) a = 3; m30 = a;
    unsigned k = ((unsigned)this - (unsigned)g_NpcTable) / 0x13c;
    if ((unsigned short)k == 0) ((V218_4F3700 *)g_NpcMgr_4F3700->GetAI_4F7260((unsigned short)k))->v218();
}

// 4F41D0 not named: Returns 1 if record flag C4 bit 0x40 is set or a process of type 0xBC runs on the NPC; then no death animation is played.
int Npc_4F3700::f4F41D0() {
 if (mc4 & 0x40) return 1;
 Fx_4F3700 *p = Process_FindFirstByObject(ent(), 0xbc); return p != 0;
}
