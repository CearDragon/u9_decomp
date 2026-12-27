#ifndef SPELLSUMMONUNDEAD_H
#define SPELLSUMMONUNDEAD_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    void touch();
    void Save(int);
    void Load(int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver {
    void Write(void *, int, int, int);
    void Read(void *, int, int, int);
};
extern StreamSaver *g_saver;
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _body[0xd4];
};
#ifndef SL_BASE
#define SL_BASE Spell
#endif
class SL_BASE : public Process {
public:
    SL_BASE() {}
    SL_BASE(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~SL_BASE();
    virtual void Run();
    virtual int vf008(int *);
    virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep(); virtual void Suspend();
    virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int *);
    void NotifyCaster_5F2710();
    char _d8[0xe4 - 0xd8];
    int m_e4, m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
};
class SpellSummonUndead : public SL_BASE {
public:
    SpellSummonUndead();
    SpellSummonUndead(ElemSlot a, ElemSlot b, int x, int y, int z);
    virtual ~SpellSummonUndead();
    virtual void Run();
    virtual int vf008(int *);
    virtual int Load(int *);
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int *);
    char _fc[0x104 - 0xfc];
    int m_104;
    char _108[0x110 - 0x108];
    ElemSlot m_110;
};
#endif
