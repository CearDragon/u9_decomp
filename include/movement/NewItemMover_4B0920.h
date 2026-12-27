#ifndef NEWITEMMOVER_H
#define NEWITEMMOVER_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void AddReference(int); void touch(); void Save(int); void Load(int);
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &o) { v = o.v; AddReference(v); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern int g_Tbl[];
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
struct Pt_NIM { int x, y; short z; Pt_NIM() {} void init(const void *); };
struct W_NIM { float x, y, z; void AssignFromPoint(const Pt_NIM *); float GetLength(); void Scale(float); void Set(int, int, int); W_NIM &operator=(const W_NIM &); };
struct U_NIM { float x, y, z; U_NIM() {} U_NIM(int); };
struct Obj_NIM { Pt_NIM *GetPosition(Pt_NIM *); };
struct Sub_NIM { char _0[0x20]; int m20; };
struct Av_NIM { char _0[0xcc]; Sub_NIM *p; };
extern Av_NIM *g_Av_NIM;
extern "C" char str_NIM_b[];
extern "C" char str_NIM_c[];
extern "C" char str_NIM_d[];
struct Z140_NewItemMover { Z140_NewItemMover(); char b[16]; };
struct V3_NewItemMover { float x, y, z; };
class NewItemMover : public Process {
public:
    NewItemMover();
    NewItemMover(ElemSlot, const Pt_NIM *, float, int);
    NewItemMover(ElemSlot, const Pt_NIM *, float, int, int, int, int);
    NewItemMover(ElemSlot, const Pt_NIM *, float, int, int, int);
#ifdef NIM_4B0C60
    NewItemMover(ElemSlot, int, int, int, int);
#endif
    virtual ~NewItemMover();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void vf014();
    ElemSlot m_d8;
    int m_dc;
    float m_e0;
    int m_e4;
    Pt_NIM m_e8;
    W_NIM m_f4;
    float m_100;
    W_NIM m_104;
    U_NIM m_110;
    int m_11c, m_120, m_124;
    W_NIM m_128, m_134;
    Z140_NewItemMover m_140;
    int m_150;
    void (__fastcall *m_154)(NewItemMover *, int, int, int);
    int m_158, m_15c, m_160, m_164, m_168, m_16c;
};
extern "C" char str_NIM_a[];
#endif
