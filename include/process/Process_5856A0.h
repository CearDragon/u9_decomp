#ifndef PROCESS_H
#define PROCESS_H
struct Obj_PRC { char _0[0x14]; union { unsigned fl14; unsigned char b14; }; void SetDebugTint(); void ResetTint(); };
struct Rec12_PRC { int a, b; union { int id; Obj_PRC *op; }; };
extern Rec12_PRC *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    void touch();
    void AddReference(int);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
};
int __fastcall GetGroup(int);
class Process {
public:
    virtual ~Process();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep(); virtual void Suspend();
    virtual void Resume(); virtual void WaitFor(); virtual void MakeWait(); virtual void Finish();
    virtual void CanRun(); virtual int CheckObjects(); virtual void SetMap(int);
    virtual void AddObject(int);
    virtual void ClearMap(int); virtual void RemoveObject(int); virtual bool IsOnMap(int); virtual int HasObject(int); virtual void SetCurrentMap();
    char _4[0x18];
    int m1c;
    char _20[0xa8 - 0x20];
    ElemSlot m_s[10];
    int m_d0;
    int m_d4;
};
#endif
