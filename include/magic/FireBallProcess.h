#ifndef FBP_H
#define FBP_H
struct Obj_FBP;
struct Rec12_FBP { int a, b; Obj_FBP *id; };
extern Rec12_FBP *g_Recs;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int);
    void touch();
    ~ElemSlot() { Release(v); v = 0; }
};
struct Hv3_FBP { float x, y, z; Hv3_FBP() {} Hv3_FBP &operator=(const Hv3_FBP &); };
struct V3_FBP { int x, y, z; };
struct E0_FBP { int a; Hv3_FBP b; E0_FBP(); E0_FBP &operator=(const E0_FBP &o) { a = o.a; b = o.b; return *this; } };
struct Obj_FBP { unsigned char _p[0x14]; unsigned fl14; E0_FBP *GetRotation(void *); V3_FBP *GetPosition(void *); };
struct Base_FBP {
    Base_FBP(); Base_FBP(int *);
    virtual ~Base_FBP();
    virtual void vf004(); virtual int vf008(int); virtual int vf00C(int); virtual int vf010();
    virtual void vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual void vf03C(int); virtual int vf040();
    virtual int vf044(); virtual int vf048(); virtual int vf04C(); virtual void vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    ElemSlot s;
    char _dc[4];
    int p0e0;
    char _e4[0x168 - 0xe4];
};
extern char str_FBP_a[];
extern char str_FBP_b[];
struct VT_FBP { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); };
class FireBallProcess : public Base_FBP {
public:
    FireBallProcess();
    FireBallProcess(int *);
    virtual ~FireBallProcess();
    int m168;
    char _16c[4];
    int m170;
    E0_FBP e0;
    V3_FBP v184;
};
#endif
