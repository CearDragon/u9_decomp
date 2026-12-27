#ifndef FMP_H
#define FMP_H
struct Sub_FMP { char _p[0x20]; int f20; };
struct Av_FMP { char _p[0xcc]; Sub_FMP *p; };
struct Obj_FMP; struct ExplosionProcess; struct Proc_FMP;
extern Av_FMP *g_Av_FMP;
struct Rec12_FMP { int a, b; Obj_FMP *id; };
extern Rec12_FMP *g_Recs_FMP;
struct StreamSaver_FMP { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_FMP *g_saver_FMP;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    void Release(int);
    int *acquire(int);
    void Save(int);
    void Load(int);
    void touch();
    void snd(int, int);
    void AddReference(int);
    Obj_FMP *get();
    int live() { return v != 0 && g_Recs_FMP[v].id != 0; }
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Base_FMP {
    Base_FMP();
    virtual ~Base_FMP();
    virtual void Run(); virtual int Save(int *); virtual int Load(int *);
    virtual int vf010() { return 0; } virtual int vf014() { return 0; } virtual int vf018() { return 0; } virtual int vf01C() { return 0; }
    virtual int vf020() { return 0; } virtual int vf024(Proc_FMP *) { return 0; } virtual int vf028() { return 0; } virtual void vf02C() {}
    virtual int vf030() { return 0; } virtual int vf034() { return 0; }
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xa8 - 0x1c];
};
extern "C" const char str_FMP_a[];
extern "C" const char str_FMP_b[];
class FireMissleProcess : public Base_FMP {
public:
    FireMissleProcess();
    FireMissleProcess(int, int, int, int, int);
    virtual ~FireMissleProcess();
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    ElemSlot a8;
    int ac, b0, b4, b8;
    ElemSlot bc, c0;
    int c4, c8, cc;
};
#endif
