#ifndef SPELLCREATEREAGENTS_H
#define SPELLCREATEREAGENTS_H
struct Rec12_SpellCreateReagents { int a, b, id; };
extern Rec12_SpellCreateReagents *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    void touch();
    void Destroy();
    void AddReference(int);
    void Save(int);
    void Load(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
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
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
};
struct Rg_SpellCreateReagents { char _b[16]; Rg_SpellCreateReagents(); };
class SpellCreateReagents : public Spell {
public:
    SpellCreateReagents(ElemSlot, ElemSlot, int, int, int);
    SpellCreateReagents();
    virtual ~SpellCreateReagents();
#ifdef SCR_004
    virtual void Run();
#endif
#ifdef SCR_008
    virtual int vf008(int *);
#endif
#ifdef SCR_00C
    virtual int Load(int *);
#endif
    char _fc[0x14];
    char m_110[12];
    Rg_SpellCreateReagents m_11c;
    short m_12c;
};
#endif
