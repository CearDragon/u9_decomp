#ifndef SPELLRINGOFFIRE_H
#define SPELLRINGOFFIRE_H
struct Obj_SpellRingOfFire;
struct Rec12_SpellRingOfFire { int a, b; Obj_SpellRingOfFire *id; };
extern Rec12_SpellRingOfFire *g_Recs;
struct Obj_SpellRingOfFire { char _p[0x6c]; int m6c; };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot(int x) { v = x; AddReference(x); }
    void Release(int);
    void touch();
    void Destroy();
    void AddReference(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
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
    char PlayCastAnimation_5F3250();
    void NotifyCaster_5F2710();
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
};
struct BigObj_RoF { BigObj_RoF(ElemSlot, ElemSlot, void *); char b[0x288]; };
Obj_SpellRingOfFire *__fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
class SpellRingOfFire : public Spell {
public:
    virtual void Run();
};
#endif
