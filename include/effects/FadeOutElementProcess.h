#ifndef FADEOUTELEMENTPROCESS_H
#define FADEOUTELEMENTPROCESS_H
struct Tgt_FOEP {
    virtual ~Tgt_FOEP();
    char _p[0xa0];
    int a4;
    unsigned char GetAlpha();
    void SetAlpha(int, int);
};
struct HObj_FOEP {
    Tgt_FOEP *FindElementById(int, int);
    int GetAlpha();
    void SetAlpha(int);
    void RemoveAttachment(int);
};
struct Obj_FOEP {
    char _p[0x14];
    union { unsigned fl14; unsigned char b14; };
    HObj_FOEP *GetAppearance();
};
struct Rec12 { int a, b; Obj_FOEP *id; };
extern Rec12 *g_Recs;
struct Sub_FOEP { char _p[0x20]; int f20; };
struct Av_FOEP { char _p[0xcc]; Sub_FOEP *p; };
extern Av_FOEP *g_Av_FOEP;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);
    void touch();
    void AddReference(int);
    void RebuildCollisionBody(int);
    ~ElemSlot() { Release(v); v = 0; }
};
extern unsigned g_tick_FOEP;
struct Base_FOEP {
    Base_FOEP();
    virtual ~Base_FOEP();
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
extern "C" const char str_FadeOutElementProcess[];
class FadeOutElementProcess : public Base_FOEP {
public:
    FadeOutElementProcess(ElemSlot, Tgt_FOEP *, unsigned, unsigned);
    virtual ~FadeOutElementProcess();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    ElemSlot m;
    unsigned dc;
    unsigned e0;
    unsigned e4;
    Tgt_FOEP *e8;
    int ec;
};
#endif
