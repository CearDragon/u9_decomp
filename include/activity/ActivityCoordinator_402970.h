struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    void touch();
    void Save(int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
class ProcessBase {
public:
    virtual unsigned int *DeletingDtor(unsigned char);
    virtual void slot004();
    virtual int vf008(void *);
    virtual int Load(void *);
    virtual void slot010();
    virtual void vf014();
    virtual void Sleep(unsigned int);
    virtual void Suspend();
    virtual void Resume();
    virtual ProcessBase *WaitFor(ProcessBase *);
    virtual ProcessBase *MakeWait(ProcessBase *);
    virtual void Finish();
    virtual int CanRun();
    virtual int CheckObjects();
    char _base[0xd8 - 4];
};
struct Target_ActivityCoordinator {
    char _p0[0x4c]; short w4c;
    char _p1[0xf0 - 0x4e]; int f0;
    int _f4; int f8;
    short GetNumber();            // 0x4F1D70
    void kick(int);           // 0x4F17E0
};
int __fastcall Random_Below(int);
struct StreamSaver { void Write(void *, int, int, int); };
extern StreamSaver *g_saver;
class ActivityCoordinator : public ProcessBase {
public:
    int d8, dc;
    Target_ActivityCoordinator *tgt;  // e0
    ElemSlot slot;                    // e4
    int rnd;                          // e8
    int _ec;
    int flag;                         // f0
    char buf[256];                    // f4
    virtual void vf014();
    virtual int vf008(void *);
    int proc008(int);
    virtual void SetMap();
    virtual void AddObject();
    virtual void ClearMap();
    virtual void RemoveObject();
    virtual void IsOnMap();
    virtual void HasObject();
    virtual void SetCurrentMap();
    virtual void OnCastAnimEvent();
    virtual void OnCastAnimEnd();
    virtual int vf05C();
    virtual void vf060(int);
    virtual void SetRandomActivityTime(int, int);
    virtual void PickActivity(int);
    
};
