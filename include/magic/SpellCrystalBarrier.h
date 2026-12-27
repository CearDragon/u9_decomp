#ifndef SPELLCRYSTALBARRIER_H
#define SPELLCRYSTALBARRIER_H
struct Rec12_SpellCrystalBarrier { int a, b, id; };
extern Rec12_SpellCrystalBarrier *g_Recs_SCB;
extern int g_78dd54_SCB;
extern "C" const char str_SCB[];
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int); void AddReference(int); void touch();
    int acquire(int);
    void set(int id) { Release(v); v = acquire(id); }
    int live() { return v != 0 && g_Recs_SCB[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Src_SCB { int a, b, c; };
struct V3_SCB {
    float x, y, z;
    V3_SCB() {}
    V3_SCB(const Src_SCB &);                       // 0x5B37F0
    V3_SCB(const Src_SCB *);                       // 0x5B3580
    V3_SCB &operator=(const Src_SCB &);            // 0x5B37F0
    V3_SCB &operator=(const V3_SCB &);             // 0x5B37D0
    void set(const Src_SCB &);                     // 0x5B3580
    V3_SCB operator-(const V3_SCB &);              // 0x5B3870
    float GetLength();                                   // 0x5B3BA0
};
struct Inner_SCB { char _0[0xcc]; float cc; };
struct Npc_SCB {
    char _0[0xa]; unsigned short w0a;
    Src_SCB GetPosition();
    Inner_SCB *GetAppearance();
};
struct IterB_SCB {
    char _[0x4c];
    int First_4C3150(V3_SCB *, float, unsigned);
    int Next_4C3440();
};
struct Obj_SpellCrystalBarrier { char _0[0x6c]; int m6c; };
Obj_SpellCrystalBarrier * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int);
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _body[0xd4];
};
class Spell : public Process {
public:
    Spell() {}
    Spell(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~Spell(); virtual void Run()=0;
    virtual int vf008(int *);
    virtual int Load(int *);
    virtual void k010()=0; virtual void k014()=0; virtual void k018()=0; virtual void k01C()=0;
    virtual void k020()=0; virtual void k024()=0; virtual void k028()=0;
    virtual void Finish()=0;
    virtual void k030()=0; virtual void k034()=0; virtual void k038()=0; virtual void k03C()=0;
    virtual void k040()=0; virtual void k044()=0; virtual void k048()=0; virtual void k04C()=0;
    virtual void k050()=0;
    virtual void OnCastAnimEvent(int, int)=0;
    virtual void OnCastAnimEnd(int)=0;
    void PlayCastAnimation_5F3250(); void ReleaseCastAnimation(); void NotifyCaster_5F2710();
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
};
char __fastcall CanCastAt(ElemSlot, ElemSlot);
class SpellCrystalBarrier : public Spell {
public:
    SpellCrystalBarrier(ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellCrystalBarrier();
    virtual void Run();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
};
#endif
