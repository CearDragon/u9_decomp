#ifndef SPELLFREEZE_H
#define SPELLFREEZE_H
struct V3_SFz { float x, y, z; };
struct Npc_SFz { void TakeEnvironmentDamage(int, const V3_SFz &, int, int, int); };
struct NpcMgr_SFz { Npc_SFz *GetAI_4F7260(int); void FreezeNpc(Npc_SFz *, int, int); };
extern NpcMgr_SFz *g_Npc_SFz;
struct Obj_SFz { char _0[0xa]; unsigned short w0a; char _c[0x60]; int m6c; V3_SFz GetPosition(); Npc_SFz *GetNpcRecord(); };
struct Rec12_SFz { int a, b; Obj_SFz *id; };
extern Rec12_SFz *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void touch();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Rec16_SFz { char _0[4]; unsigned short w04; char _6[10]; void Usecode_SendEvent(int, Obj_SFz *, int, int, int); };
extern Rec16_SFz *g_Recs16;
Obj_SFz * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int);
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class SpellX_SFz : public Process {
public:
    SpellX_SFz() {}
    virtual ~SpellX_SFz();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap(); virtual void OnCastAnimEvent(int, int); virtual void OnCastAnimEnd(int);
    virtual void vf05C(int); virtual void vf060(int);
    char PlayCastAnimation_5F3250();
    void ReleaseCastAnimation();
    int RollDamage();
    void NotifyCaster_5F2710();
    char _d8[0xdc - 0xd8];
    void *m_dc;
    int m_e0;
    int m_e4;
    int m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
};
class SpellFreeze : public SpellX_SFz {
public:
    virtual void Run();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
    char _fc[8];
    int m_104;
};
#endif
