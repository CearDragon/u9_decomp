#ifndef WAITTOHURL_H
#define WAITTOHURL_H
struct Hv3_WTH { Hv3_WTH(int, int, int); char _d[12]; };
struct P3_WTH { int x, y; unsigned short z; };
struct Obj_WTH {
    char _p[0x14];
    union { unsigned fl14; unsigned char b14; };
    int IsSolidItem();
    P3_WTH GetPosition();
    void ApplyImpulseWithSpin(const Hv3_WTH &);
};
struct Rec12 { int a, b; Obj_WTH *id; };
extern Rec12 *g_Recs;
struct StreamSaver_WTH {
    void Write(void *, int, int, int);
    void Read(void *, int, int, int);
};
extern StreamSaver_WTH *g_saver;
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
    int MoveTo(void *, int);
    ~ElemSlot() { Release(v); v = 0; }
};
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23(int);
extern unsigned g_tick_WTH;
extern int g_flag_WTH;
struct Base_WTH {
    Base_WTH();
    virtual ~Base_WTH();
    virtual void Run(); virtual int Save(int); virtual int Load(int); virtual int vf010() { return 0; }
    virtual void vf014() {} virtual int vf018() { return 0; } virtual int vf01C() { return 0; } virtual int vf020() { return 0; }
    virtual int vf024() { return 0; } virtual int vf028() { return 0; } virtual void vf02C() {} virtual int vf030() { return 0; }
    virtual int vf034() { return 0; } virtual int vf038() { return 0; } virtual void vf03C(int) {} virtual int vf040() { return 0; }
    virtual int vf044() { return 0; } virtual int vf048() { return 0; } virtual int vf04C() { return 0; } virtual void vf050() {}
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern "C" const char str_WaitToHurl[];
class WaitToHurl : public Base_WTH {
public:
    WaitToHurl(ElemSlot, int);
    virtual ~WaitToHurl();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    ElemSlot m;
    unsigned dc;
};
#endif
