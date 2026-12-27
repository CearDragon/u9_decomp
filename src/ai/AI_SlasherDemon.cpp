#include "ai/AI_SlasherDemon_5276C0.h"

struct L_528BF0 { L_528BF0(); ~L_528BF0(); int a; void *head; int c; void DeleteAll(); };
struct H_528BF0 {
    char _0[0x34]; unsigned short w34, w36, w38;
    void setmax(unsigned short v) { w38 = v; w36 = v; }
    void set(unsigned short a) { unsigned short t = w36; int m = t < a ? t : a; w34 = t < (unsigned short)m ? t : (unsigned short)m; }
    void submax(int n) { if (w36 > n) setmax(w36 - n); else setmax(1); }
    void sub(int n) { if (w34 > n) set(w34 - n); else set(1); }
};
struct E_528BF0 { int v; void Release(int); E_528BF0() { v = 0; } ~E_528BF0() { Release(v); v = 0; } int live() { return v != 0 && g_Recs_5276C0[v].id != 0; } int obj() { return (int)g_Recs_5276C0[v].id; } };
void __fastcall Object_DeleteFromMap_4C4DE0_2(int, int);
class AI_SlasherDemon_528BF0 : public Base_528800 {
public:
    char _pad[0x2a4 - sizeof(Base_528800)];
    E_528BF0 m2a4;
    char _2a8[0x300 - 0x2a8];
    L_528BF0 m300[6];
    char _348[0x37c - 0x348];
    E_528BF0 m37c;
    ~AI_SlasherDemon_528BF0();
};
// 528BF0 AI_SlasherDemon::~AI_SlasherDemon: Takes back the extra hit points, deletes the cloud and the six spell lists.
AI_SlasherDemon_528BF0::~AI_SlasherDemon_528BF0()
{
    ((H_528BF0 *)m0c)->submax(0x1e);
    if (m37c.live()) {
        Object_DeleteFromMap_4C4DE0_2(m37c.obj(), 0);
        ((H_528BF0 *)m0c)->sub(0x1e);
    }
    for (int i = 0; i < 6; i++)
        m300[i].DeleteAll();
}

/* one class with an init list (not base + derived as in the header): the stores then stay after the pushes */
struct SpellNode_528D40 {
    int m4; Spell_528800 *m8;
    SpellNode_528D40(Spell_528800 *s) : m4(0), m8(s) {}
    virtual ~SpellNode_528D40();
};
static inline bool bt_528D40(int lo, int hi, int i) { if (i < 32) return (lo & (1 << i)) ? true : false; return (hi & (1 << (i - 32))) ? true : false; }
static inline void *Nx_528D40(List12_528800 *l, void *c) { return c == 0 ? l->head : *(void **)((char *)c + 4); }
static inline bool Ok_528D40(void *c) { return c != 0; }

// 528D40 AI_SlasherDemon::LoadSpells: Fills the six spell lists from the bit masks in the properties 0x72 and 0x73; lightning bolt if the first list stays empty.
void AI_SlasherDemon_528800::LoadSpells()
{
    int lo = m18.getprop(0x72); int hi = m18.getprop(0x73);
    int i;
    for (i = 0; i < 0x2f; i++) {
        if (bt_528D40(lo, hi, i)) {
            Spell_528800 *s = g_Spells_528800[i - 1];
            SpellNode_528D40 *n = new SpellNode_528D40(s);
            ((List12_528800 *)this)[s->idx + 0x40].PushBack((SpellNode_528800 *)n);
            if ((int)s->m18 < m384) m384 = s->m18;
        }
    }
    for (int k = 0; k < 6; k++) { m348[k] = 0; m360[k] = 0; }
    void *c = 0;
    c = Nx_528D40(&m300[0], c);
    if (!Ok_528D40(c)) {
        Spell_528800 *s = g_Spells_528800[9];
        m384 = s->m18;
        SpellNode_528D40 *n = new SpellNode_528D40(s);
        m300[0].PushBack((SpellNode_528800 *)n);
    }
}

extern "C" unsigned long (__stdcall *g_GetTickCount_5276C0)(void);
// 528E70 AI_SlasherDemon::ChooseState: Picks the next state (2 attack, 6 circle, 0 idle, 7, 9) from the present one and the distance to the Avatar.
int AI_SlasherDemon_528800::ChooseState()
{
    int r;
    char c = v88(m104);
    char t = m2d0;
    if (t && (m228 & 0x800) && c) return 2;
    switch (m214) {
    case 0:
        if ((char)(m228 >> 11) & 1) return 6;
        return Random_Range_5276C0(0, 4) ? 0 : 6;
    case 9:
        if ((char)(m228 >> 11) & 1) return 7;
        return m2e1 ? 9 : 6;
    case 6: {
        unsigned f = m228;
        int q = f & 0x800;
        if (q && c) { r = 2; m2cc = 0; break; }
        if ((f & 0x1000) && !q) { r = 0; m2cc = 0; break; }
        if (g_GetTickCount_5276C0() < m2cc) return 6;
        r = 0; m2cc = 0;
        break;
    }
    case 2:
        if ((m228 & 0x800) && c) return 2;
        return 6;
    case 3:
        return ((char)(m228 >> 11) & 1) ? 3 : 6;
    case 4:
        return 4;
    }
    return r;
}
