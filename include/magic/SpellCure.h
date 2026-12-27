#ifndef SPELLCURE_H
#define SPELLCURE_H
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void Destroy(); void touch();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_ActivityBeg { char _0[0xa]; unsigned short w0a; };
struct Rec12_ActivityBeg { int a, b; Obj_ActivityBeg *id; };
extern Rec12_ActivityBeg *g_Recs;
struct NpcMgr_SpellFog {
    int GetAI(int); void CurePoison(int); void EndCharm(Obj_ActivityBeg *);
};
extern NpcMgr_SpellFog *g_Npc_SpellFog;
struct Obj_SpellCure { char _0[0x6c]; int m6c; };
Obj_SpellCure * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
class Process {
public:
    Process();
    virtual ~Process();
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class Spell : public Process {
public:
    Spell() {}
    virtual ~Spell();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap(); virtual void OnCastAnimEvent(int, int); virtual void OnCastAnimEnd(int);
    virtual void vf05C(int); virtual void vf060(int);
    unsigned char m_d8; char _d9[3];
    void *m_dc;
    int m_e0;
    int m_e4;
    int m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
    char _fc[0x110 - 0xfc];
    void NotifyCaster_5F2710();
    void PlayCastAnimation_5F3250();
};
struct SpellCure : public Spell {
    virtual void Run();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
};
#endif
