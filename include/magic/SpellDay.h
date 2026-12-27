#ifndef SPELLDAY_H
#define SPELLDAY_H
struct Rec12_SpellDay { int a, b, id; };
extern Rec12_SpellDay *g_Recs;
extern "C" const char str_SpellDay[];
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int); void AddReference(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct ElemTmp_SpellDay {
    int v;
    ~ElemTmp_SpellDay() { ((ElemSlot *)this)->Release(v); v = 0; }
};
struct ElemInl_SpellDay {
    int v;
    ElemInl_SpellDay(const ElemInl_SpellDay &o) { v = o.v; AddReference(v); }
    void AddReference(int);
};
struct Obj_SpellDay { char _0[0x6c]; int m6c; };
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class Mid_SpellDay : public Process {
public:
    Mid_SpellDay() {}
    virtual ~Mid_SpellDay();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap(); virtual void OnCastAnimEvent(); virtual void OnCastAnimEnd();
    virtual void vf05C(int); virtual void vf060(int);
    char DrainMana();
    void PlayCastAnimation_5F3250(); void NotifyCaster(); void Terminate();
    void SetStage(int); void SetPhase(int);
    void SetEffect(ElemInl_SpellDay);
    ElemSlot GetEffect();
    ElemTmp_SpellDay *GetEffect(ElemTmp_SpellDay *);
    unsigned char m_d8;
    char _d9[3];
    void *m_dc;
    char _e0[4];
    int m_e4;
    int m_e8;
    unsigned m_ec;
    ElemSlot m_f0, m_f4, m_f8;
    char _fc[0x110 - 0xfc];
};
class Mgr_SpellDay { public: Mid_SpellDay *GetNextDuplicate(void *); };
extern Mgr_SpellDay *g_MgrX_SD;
extern unsigned g_tick_SD;
Obj_SpellDay * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
class SpellDay : public Mid_SpellDay {
public:
    SpellDay();
    virtual ~SpellDay();
    virtual void Run();
    virtual void vf014();
    virtual void vf060(int);
    unsigned m_110;
};
#endif
