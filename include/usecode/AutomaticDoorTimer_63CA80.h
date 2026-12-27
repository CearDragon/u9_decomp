#ifndef AUTOMATICDOORTIMER_H
#define AUTOMATICDOORTIMER_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void touch(); void Save(int); void Load(int);
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern "C" const char str_AutomaticDoorTimer[];
class Process {
public:
    Process();
    virtual ~Process();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep(); virtual void Suspend();
    virtual void Resume(); virtual void WaitFor(); virtual void MakeWait(); virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(int);
    virtual void AddObject(int);
    virtual void ClearMap(int); virtual void RemoveObject(); virtual bool IsOnMap(int); virtual int HasObject(int); virtual void SetCurrentMap();
    void SetName(const char *);
    char _body0[0x14]; int m18; char _body1[0xd4 - 0x18];
};
class AutomaticDoorTimer : public Process {
public:
    AutomaticDoorTimer();
    AutomaticDoorTimer(ElemSlot);
    virtual ~AutomaticDoorTimer();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad();
    float m_d8;
    int m_dc;
    ElemSlot m_e0;
};
#endif
