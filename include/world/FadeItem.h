#ifndef FADEITEM_H
#define FADEITEM_H
struct Tgt2_FDI { virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w2a(); virtual void w2b(); virtual void w2c(); virtual void w2d(); virtual void w2e(); virtual void w2f(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39(); virtual void w3a(); virtual void w3b(); virtual void w3c(); virtual void w3d(); virtual void w3e(); virtual void w3f(); virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43();  virtual void vf110(int); };
struct Tgt_FDI { char _p[0xe8]; Tgt2_FDI *p; };
struct Obj_C43 {
    char _p[0xa]; unsigned short w0a; char _q[8];
    union { unsigned fl14; unsigned char b14; };
    void use(int); void MaskFlags(int); Tgt_FDI *GetActorControl();
};
struct Rec12 { int a, b; Obj_C43 *id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void AddReference(int); void touch(); void Save(int); void Load(int);
    void snd(int, int); int getprop(int);
    ElemSlot() { v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Trig_FDI { void Trigger_ConcealObject(int, int, Obj_C43 *, int); };
extern Trig_FDI *g_Trig_FDI;
extern unsigned g_tick_FDI;
extern "C" char str_FDI[];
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
class FadeItem : public Process {
public:
    FadeItem(Obj_C43 *, int, int, int, int, int);
    virtual ~FadeItem();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void vf014();
    ElemSlot m_d8;
    unsigned dc;
    int e0, e4;
    float e8;
    int ec, f0, f4, f8, fc;
};
#endif
