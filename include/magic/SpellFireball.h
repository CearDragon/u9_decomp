#ifndef SPELLFIREBALL_H
#define SPELLFIREBALL_H
struct Rec12_SpellFireball;
struct Obj_SF;
extern Rec12_SpellFireball *g_Recs;
struct V3_SF { float x, y, z; void AssignFromPoint(const V3_SF &); };
struct Obj_SF { char _p[0x6c]; int f6c; V3_SF GetPosition(); };
struct Rec12_SpellFireball { int a, b; Obj_SF *id; };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    void touch();
    void Destroy();
    void AddReference(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern "C" const char str_SF[];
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
    int PlayCastAnimation(); void ReleaseCastAnimation(); void NotifyCaster_5F2710(); int RollDamage();
};
class SpellFireball : public Spell {
public:
    SpellFireball(ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellFireball();
    virtual void Run();
    virtual int vf008(int *);
    virtual int Load(int *);
    int m_fc;
    char _100[0x10];
    V3_SF m_110;
};
#endif
