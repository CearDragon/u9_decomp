#ifndef BLOWITEMS_H
#define BLOWITEMS_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void AddReference(int); void touch(); void Save(int); void Load(int);
    ElemSlot() { v = 0; }
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern "C" char str_BI[];
struct V3_BlowItems { float x, y, z; V3_BlowItems &operator=(const V3_BlowItems &); void nz(); };
struct X_BlowItems { X_BlowItems(); char b[16]; };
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
    void SetRunMask(int);
    char _body0[0x14]; int m18; char _body1[0xd4 - 0x18];
};
class BlowItems : public Process {
public:
    BlowItems();
    BlowItems(ElemSlot, V3_BlowItems);
    virtual ~BlowItems();
    virtual int vf008(int);
    virtual int Load(int);
    ElemSlot m_d8;
    X_BlowItems m_dc;
    V3_BlowItems m_ec;
    int m_f8;
    float m_fc;
    char m_100;
    float m_104;
};
#endif
