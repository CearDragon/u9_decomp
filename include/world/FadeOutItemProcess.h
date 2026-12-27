#ifndef FOI_H
#define FOI_H
struct V3_FOI { float x, y, z; V3_FOI(const V3_FOI &); };
struct Pos_FOI { int x, y; short z; short w; };
struct Ctl_FOI {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b(); virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b(); virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b(); virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual float vCC();
    virtual void s34();
    virtual V3_FOI *vD4();
    virtual void s36(); virtual void s37(); virtual void s38();
    virtual int vE4(V3_FOI *, float, int, int);
};
struct Hdl_FOI { char _p[0xe8]; Ctl_FOI *ctl; };
struct Obj_FOI { char _p[0x14]; union { unsigned fl14; unsigned char b14; }; void AddFlags(int); void MaskFlags(int); Hdl_FOI *GetActorControl(); Pos_FOI GetPosition(); };
struct Rec12_FOI { int a, b; Obj_FOI *id; };
extern Rec12_FOI *g_Recs_FOI;
struct Sub_FOI { char _p[0x20]; int f20; };
struct Av_FOI { char _p[0xcc]; Sub_FOI *p; };
extern Av_FOI *g_Av_FOI;
struct StreamSaver_FOI { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_FOI *g_saver_FOI;
extern unsigned g_tick_FOI;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);
    void Destroy();
    int tele_foi(int *, int);
    void touch();
    void AddReference(int);
    void Save(int);
    void Load(int);
    int getprop(int);
    void snd(int, int);
    int live() { return v != 0 && g_Recs_FOI[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Base_FOI {
    Base_FOI();
    virtual ~Base_FOI();
    virtual void Run(); virtual int Save(int); virtual int Load(int); virtual int vf010() { return 0; }
    virtual void vf014() {} virtual int vf018() { return 0; } virtual int vf01C() { return 0; } virtual int vf020() { return 0; }
    virtual int vf024() { return 0; } virtual int vf028() { return 0; } virtual void vf02C() {} virtual int vf030() { return 0; }
    virtual int vf034() { return 0; } virtual void SetMap(int); virtual void vf03C(int) {} virtual int vf040() { return 0; }
    virtual int vf044() { return 0; } virtual int vf048() { return 0; } virtual int vf04C() { return 0; } virtual void vf050() {}
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern "C" const char str_FOI[];
class FadeOutItemProcess : public Base_FOI {
public:
    FadeOutItemProcess(ElemSlot, int, unsigned, unsigned, unsigned, unsigned);
    virtual ~FadeOutItemProcess();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    ElemSlot m;
    unsigned dc;
    unsigned e0;
    unsigned e4;
    unsigned e8;
    unsigned ec;
    unsigned f0;
    int f4;
};
#endif
