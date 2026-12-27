#ifndef FIP_H
#define FIP_H
struct Obj_FIP { char _p[0x14]; union { unsigned fl14; unsigned char b14; }; void AddFlags(int); void MaskFlags(int); };
struct Rec12_FIP { int a, b; Obj_FIP *id; };
extern Rec12_FIP *g_Recs;
struct Sub_FIP { char _p[0x20]; int f20; };
struct Av_FIP { char _p[0xcc]; Sub_FIP *p; };
extern Av_FIP *g_Av_FIP;
struct StreamSaver_FIP { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_FIP *g_saver_FIP;
extern unsigned g_tick_FIP;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);
    void touch();
    void AddReference(int);
    void Save(int);
    void Load(int);
    int getprop(int);
    void snd(int, int);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Base_FIP {
    Base_FIP();
    virtual ~Base_FIP();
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
extern "C" const char str_FIP[];
class FadeInItemProcess : public Base_FIP {
public:
    FadeInItemProcess(ElemSlot, unsigned, unsigned);
    virtual ~FadeInItemProcess();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    ElemSlot m;
    unsigned dc;
    unsigned e0;
    unsigned e4;
    int e8;
    int ec;
};
#endif
