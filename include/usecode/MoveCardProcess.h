#ifndef MOVECARDPROCESS_H
#define MOVECARDPROCESS_H
struct Obj_MCP { void AddFlags(int); void MaskFlags(int); };
struct Rec12_MCP { int a, b; Obj_MCP *id; };
extern Rec12_MCP *g_Recs;
extern unsigned g_tick_MCP;
extern float kneg1_MCP, khalf_MCP;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int);
    int *acquire(int);
    void touch();
    Obj_MCP *obj() { touch(); return g_Recs[v].id; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    void MoveInstance(void *, void *, int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct V3_MCP {
    float x, y, z;
    V3_MCP() {}
    V3_MCP(const V3_MCP &);
    void Assign(const V3_MCP *);
    void Subtract(const V3_MCP &);
    void Add(const V3_MCP &);
    void Divide(float);
    void scl(float);
};
struct Hmtx_MCP { Hmtx_MCP(); void SetIdentity(); void Rotate(int, float); char b[48]; };
struct X_MCP { X_MCP(); void SetFromMatrix(Hmtx_MCP *); char b[16]; };
struct Inner_MCP { V3_MCP *GetPosition(); };
struct HObj_MCP { Inner_MCP *GetAppearance(); };
extern "C" const char str_MCP[];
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
class MoveCardProcess : public Process {
public:
    MoveCardProcess(int, int, unsigned, unsigned);
    virtual ~MoveCardProcess();
    virtual void Run();
    V3_MCP m_d8;
    V3_MCP m_e4;
    float m_f0;
    float m_f4;
    ElemSlot m_f8;
    unsigned m_fc;
    int m_100;
};
#endif
