#ifndef SPELLDEATH_H
#define SPELLDEATH_H
extern "C" const char str_SpellDeath[];
struct P3_SD { int x, y; short z; };
struct HNpc_SD { char _0[0x34]; unsigned short w34, w36; char _38[0x44 - 0x38]; int m44; unsigned short g34() { return w34; } unsigned short g36() { return w36; } void dmg(int, P3_SD *, int, int, int); };
struct V3_SD { float x, y, z; V3_SD(float, float, float); };
struct HObj_SD { char _0[8]; float m8; };
struct HRec_SD { char _0[0xa]; unsigned short w0a; char _c[0x60]; int m6c; HNpc_SD *GetNpcRecord(); HObj_SD *GetScale(); P3_SD GetPosition(); void SetScale(const V3_SD &, int); };
float __fastcall CombatMult_GetKindValue_449FF0(int, int);
struct Rec12_SpellDeath { int a, b; HRec_SD *id; };
extern Rec12_SpellDeath *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void Destroy(); void touch(); void SyncModelAndBody();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct NpcMgr_SD { int GetAI(int); void FreezeNpc(int, int, int); };
extern NpcMgr_SD *g_Npc;
extern unsigned g_tick_SD;
HRec_SD * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int);
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class SpellX : public Process {
public:
    SpellX() {}
    SpellX(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellX();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap(); virtual void OnCastAnimEvent(); virtual void OnCastAnimEnd();
    virtual void vf05C(int); virtual void vf060(int);
    unsigned char m_d8; char _d9[3];
    void *m_dc;
    char _e0[4];
    int m_e4;
    int m_e8;
    unsigned m_ec;
    ElemSlot m_f0, m_f4, m_f8;
    char _fc[0x110 - 0xfc];
    void NotifyCaster_5F2710(); void PlayCastAnimation_5F3250();
};
struct SpellDeath : public SpellX {
    SpellDeath(ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellDeath();
    virtual void Run();
    virtual int vf008(int *);
    virtual int Load(int *);
    float m_110, m_114, m_118;
    float m_11c;
    unsigned short m_120, m_122;
    char m_124;
};
#endif
