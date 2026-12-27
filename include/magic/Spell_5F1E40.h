/* S11c: Spell base class model (vftable 0x754800) */
#ifndef SPELL_S11C_H
#define SPELL_S11C_H
struct ElemSlot {
    int v;
    void Release(int);                    // 0x4C3B90
    void AddReference(int);                      // 0x4C60A0
    void touch();                         // 0x4C4E30
    void Destroy();                        // 0x4C4210
    ElemSlot() { v = 0; }
#ifdef SPELL_INLINE_COPY
    ElemSlot(const ElemSlot &o) { v = o.v; AddReference(o.v); }
#else
    ElemSlot(const ElemSlot &);           // 0x408870
#endif
    ~ElemSlot() { Release(v); v = 0; }
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
};
struct Obj55B040_S11c { void RemoveCallbacks(int, int, int, int, int); };
struct Ob_S11c { char _0[0xa]; short w_a; char _c[0x1c]; Obj55B040_S11c *m28; Ob_S11c *GetAppearance(); };
struct Rec12 { int a, b; Ob_S11c *id; };
extern Rec12 *g_Recs;
struct H5f53b0 {                          // 0x2C B, saved spell state
    int id;
    ElemSlot a;
    int w8, wc;
    ElemSlot b;
    int w14, w18, w1c, w20, w24;
    ElemSlot c;
    ~H5f53b0();                           // 0x5F53B0
};
struct SpellMsg_S11c { char _0[0xc]; H5f53b0 *data; };
class Spell;
struct Mgr_S11c {
    void AddSpell(Spell *);                    // 0x5F0FD0
    void RemoveSpell(Spell *);                 // 0x5F1610
    int roll(int, ElemSlot);              // 0x5F0B70
};
extern Mgr_S11c *g_SpellMgr;              // 0x84F810
typedef void (__fastcall *SpellFn_S11c)(ElemSlot, int, int);
extern int g_SpellTbl[];                  // 0x78F640
extern "C" const char str_SpellA_S11c[], str_SpellB_S11c[];
class Process {
public:
    Process();                            // 0x585560
    virtual ~Process();                   // 0x585600
    void SetName(const char *);           // 0x5DDC40
    void set3f(int);                      // 0x5DDCE0
    void vf014_base();                    // 0x5DDB00
    char _4[0x14];
    int m_18;
    char _1c[0xd8 - 0x1c];
};
class Spell : public Process {
public:
    Spell(int a, ElemSlot b, ElemSlot c, int d, int e, int f);
    virtual ~Spell();
    int m_d8, m_dc, m_e0, m_e4, m_e8, m_ec;
    ElemSlot m_f0, m_f4, m_f8;
    int m_fc, m_100;
    SpellFn_S11c m_104;
    int m_108;
#ifdef U9_MODERN
    int RollDamage();
#else
    void RollDamage();
#endif
    void SaveForMapChange(SpellMsg_S11c *);
#ifdef SPELL_VOID1F60
    void RestoreAfterMapChange(SpellMsg_S11c *);
#else
    int RestoreAfterMapChange(SpellMsg_S11c *);
#endif
    void Terminate();
    void SetEffect(ElemSlot);
    void NotifyCaster();
};
#endif
