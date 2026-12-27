#ifndef EXPLOSIONPROCESS_H
#define EXPLOSIONPROCESS_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
extern int g_83d3a0;
struct ElemSlot {
    int v;
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int); void Save(int); void Load(int); void AddReference(int);
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern "C" const char str_ExplosionProcess_a[];
extern "C" const char str_ExplosionProcess_b[];
void __fastcall Object_DeleteFromMap(int, int);
struct T1_ExplosionProcess { int a, b, c, d; };
struct T2_ExplosionProcess { int a, b; };
struct T3_ExplosionProcess { int a, b, c; };
struct Obj_ExplosionProcess {
    T1_ExplosionProcess GetRotation(int);
    T2_ExplosionProcess GetPosition(const T1_ExplosionProcess &);
    T1_ExplosionProcess GetRotation_4BECE0();
    T3_ExplosionProcess GetPosition_4BE730();
};
ElemSlot __fastcall Object_CreateByType(int, const T2_ExplosionProcess &);
ElemSlot __fastcall Object_CreateByType_437330(int, const T3_ExplosionProcess &, const T1_ExplosionProcess &, int);
struct Inner_ExplosionProcess { char _p[0x20]; int m20; };
struct Av_ExplosionProcess { char _p[0xcc]; Inner_ExplosionProcess *m_cc; };
extern Av_ExplosionProcess *g_Av_ExplosionProcess;
struct Base_ExplosionProcess {
    Base_ExplosionProcess();
    virtual ~Base_ExplosionProcess();
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual int vf010(); virtual int vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual void vf02C();
    virtual int vf030(); virtual int vf034();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xa8 - 0x1c];
};
class ExplosionProcess : public Base_ExplosionProcess {
public:
    ExplosionProcess();
    ExplosionProcess(Obj_ExplosionProcess *);
    virtual ~ExplosionProcess();
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    ElemSlot m_a8;
    int m_ac;
    int m_b0;
};
#endif
