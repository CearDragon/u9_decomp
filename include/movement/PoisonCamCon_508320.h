#pragma once
/* K508320: fun_005afe40, fun_005b03d0, fun_005b0910 (Z27u_sonnet) */
#ifndef UNDERWATERCAMCON_H
#define UNDERWATERCAMCON_H
extern "C" { extern unsigned long (__stdcall *g_GetTickCount)(void); }
extern "C" const char str_UC[];
extern "C" const char str_UC2[];
struct K508320;
struct NpcRecord;
class AvatarCls { public: NpcRecord *Avatar_GetObject(); };
extern AvatarCls *g_Av850228;
struct Cam_UC { char _0[0x15c]; float f15c, f160; float g15c() { return f15c; } float g160() { return f160; } void SetFieldOfView(float); void SetFieldOfViewXY(float, float); };
struct Rec12_UC { int a, b; void *id; };
extern Rec12_UC *g_Recs;
extern K508320 *g_inst_UC;
extern "C" double sin(double);
#pragma intrinsic(sin)
struct Root_UC { char _0[0x60]; Cam_UC *m60; };
extern Root_UC *g_Root_UC;
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int); void touch(); void AddReference(int); void Save(int); void Load(int);
    int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot() { Release(v); v = 0; }
};
class Process {
public:
    Process();
    virtual ~Process();
    void SetRunMask(int);
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
    virtual void Run(); virtual int vf008(int); virtual int Load(int);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep(); virtual void Suspend();
    virtual void Resume(); virtual void WaitFor(); virtual void MakeWait(); virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap();
};
class K508320 : public Process {
public:
    K508320();
    virtual ~K508320();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad();
    ElemSlot m_d8;
    unsigned m_dc;
    Cam_UC *m_e0;
    float m_e4, m_e8, m_ec, m_f0, m_f4, m_f8, m_fc, m_100, m_104, m_108;
    char _10c;
    char m_10d, m_10e;
    char _10f;
    int m_110;
};
#endif




