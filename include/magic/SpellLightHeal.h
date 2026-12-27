#ifndef SPELLLIGHTHEAL_H
#define SPELLLIGHTHEAL_H
struct HNpc_SLH { void AddHP(int); };
struct Obj_SLH { char _0[0x6c]; int m6c; HNpc_SLH *GetNpcRecord(); };
struct Rec12_SpellLightHeal { int a, b; Obj_SLH *id; };
extern Rec12_SpellLightHeal *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    void touch();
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
    unsigned m_d8;
    void *m_dc;
    int m_e0, m_e4, m_e8;
    int m_ec;
    ElemSlot m_f0, m_f4, m_f8;
    void PlayCastAnimation_5F3250(); void NotifyCaster_5F2710();
};
Obj_SLH * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int);
extern "C" const char str_SLH[];
class SpellLightHeal : public Spell {
public:
    SpellLightHeal(ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellLightHeal();
    virtual void Run();
};
#endif
