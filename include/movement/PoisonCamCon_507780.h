#ifndef POISONCAMCON_H
#define POISONCAMCON_H
extern "C" { extern unsigned long (__stdcall *g_GetTickCount)(void); }
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct NpcRecord;
class AvatarCls { public: NpcRecord *Avatar_GetObject(); };
extern AvatarCls *g_Av850228;
struct Sub_PCC { char b; void SetCornerAlpha(int); void SetCenterAlpha(int); };
struct Ctl_PCC { char _0[0x268]; Sub_PCC sub; };
struct Cam_PCC { char _0[0x100]; Ctl_PCC *m100; };
struct Rec_PCC { char _0[0x70]; int hp; };
struct NpcMgr_PCC { Rec_PCC *GetAI_4F7260(int); };
extern NpcMgr_PCC *g_Npc_PCC;
struct Obj_PCC { char _0[0xa]; unsigned short w0a; };
struct Rec12_PCC { int a, b; Obj_PCC *id; };
extern Rec12_PCC *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int); void touch();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    void set(int id) { Release(v); v = (int)acquire(id); } void Save(int); void Load(int);
    int *acquire(int);
    void AddReference(int);
    void assign(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); }
    void clear() { Release(v); v = 0; }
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
class PoisonCamCon : public Process {
public:
    PoisonCamCon();
    virtual ~PoisonCamCon();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    ElemSlot m_d8;
    unsigned m_dc;
    Cam_PCC *m_e0;
    float m_e4, m_e8;
    char m_ec, m_ed;
    char _ee[2];
    Sub_PCC *sub() { return &m_e0->m100->sub; }
};
#endif
