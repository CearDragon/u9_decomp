#ifndef SES_H
#define SES_H
extern "C" const char str_SES[];
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void Destroy();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Obj_SES { char _0[0x6c]; int m6c; };
struct SpellEtherealSight;
struct Mgr_SES { char IsPrimarySpell(SpellEtherealSight *); };
extern Mgr_SES *g_MgrX_SES;
void __fastcall Effect_StopByKey(int, char);
Obj_SES * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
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
    char _d8[0xdc - 0xd8];
    void *m_dc;
    char _e0[4];
    int m_e4;
    char _e8[0xf0 - 0xe8];
    ElemSlot m_f0, m_f4, m_f8;
    char _fc[0x110 - 0xfc];
};
struct SpellEtherealSight : public SpellX {
    SpellEtherealSight();
    SpellEtherealSight(ElemSlot, ElemSlot, int, int, int);
    virtual int Load(int *);
    virtual void vf014();
    virtual void vf05C(int);
    virtual void vf060(int);
    char m_110;
    int m_114;
    int m_118;
};
#endif
