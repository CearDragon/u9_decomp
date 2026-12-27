#ifndef STATICFLAMETHROWER_H
#define STATICFLAMETHROWER_H
struct Rec12_SFT; struct Npc_SFT { char _0[0x3a]; unsigned short w3a; };
struct Rec_SFT { Npc_SFT *GetNpcRecord_4BF6A0(); };
struct Rec12_SFT { int a, b; Rec_SFT *id; };
extern Rec12_SFT *g_Recs_SFT;
extern unsigned g_tick_SFT;
extern int g_992130_SFT;
extern "C" const char str_SFT[];
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int); void AddReference(int); void touch();
    int live() { return v != 0 && g_Recs_SFT[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct SlotP_SFT { int v; SlotP_SFT(const SlotP_SFT &); };
struct Mgr_SFT { int RollDamage(int); int RollDamage(int, ElemSlot); };
extern Mgr_SFT *g_Mgr_SFT;
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
};
Process * __fastcall ProcessTable_Get(int);
void __fastcall Effect_SpawnSpellObjectToObject_5F59D0_3(int, int, ElemSlot, ElemSlot, int, int, int, SlotP_SFT, int);
void __fastcall Effect_SpawnSpellObjectToObject_5F59D0_3(int, int, ElemSlot, ElemSlot, int, int, int, int);
class StaticFlameThrower : public Process {
public:
    StaticFlameThrower(ElemSlot, int);
    virtual ~StaticFlameThrower();
    virtual void Run();
    unsigned m_d8, m_dc;
    int m_e0;
    ElemSlot m_e4, m_e8;
    int m_ec;
};
#endif
