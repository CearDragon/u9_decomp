#ifndef SPELLMANABREATH_H
#define SPELLMANABREATH_H
struct Rec12_SpellManaBreath { int a, b, id; };
extern Rec12_SpellManaBreath *g_Recs_SMB;
extern "C" const char str_SpellManaBreath[];
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int); void AddReference(int); void Destroy();
    int live() { return v != 0 && g_Recs_SMB[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_SpellManaBreath { char _0[0x6c]; int m6c; };
struct Eff_SpellManaBreath { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); 
virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); 
virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); 
virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); 
virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); 
virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); 
virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); 
virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); 
virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); 
virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual int vfEC(); };
struct Rec_SpellManaBreath { char _0[0xe8]; Eff_SpellManaBreath *me8; Eff_SpellManaBreath *ge() { return me8; } };
struct Npc_SpellManaBreath { Rec_SpellManaBreath *GetActorControl(); };
struct Av_SpellManaBreath { Npc_SpellManaBreath *Avatar_GetObject(); };
extern Av_SpellManaBreath *g_Av_SMB;
extern unsigned g_tick_SMB;
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class Mid_SpellManaBreath : public Process {
public:
    Mid_SpellManaBreath() {}
    virtual ~Mid_SpellManaBreath();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap(); virtual void OnCastAnimEvent(); virtual void OnCastAnimEnd();
    virtual void vf05C(int); virtual void vf060(int);
    char DrainMana();
    void NotifyCaster();
    unsigned char m_d8;
    char _d9[3];
    void *m_dc;
    char _e0[4];
    int m_e4;
    int m_e8;
    unsigned m_ec;
    ElemSlot m_f0, m_f4, m_f8;
};
Obj_SpellManaBreath * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
class SpellManaBreath : public Mid_SpellManaBreath {
public:
    virtual void Run();
    virtual void vf05C(int);
    virtual void vf060(int);
};
#endif
