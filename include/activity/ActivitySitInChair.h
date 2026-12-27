#ifndef ACTIVITYSITINCHAIR_H
#define ACTIVITYSITINCHAIR_H
struct Vec3_SitInChair { float x, y, z; };
struct V3c_SitInChair {
    float x, y, z;
    V3c_SitInChair() {}
    V3c_SitInChair(const V3c_SitInChair &) throw();
    V3c_SitInChair &operator=(const V3c_SitInChair &);
    V3c_SitInChair operator-(const V3c_SitInChair &);
    V3c_SitInChair Plus(V3c_SitInChair &);
    void nz();
    void Scale(float);
    void m38a0(V3c_SitInChair *);
    void m39b0(float);
    V3c_SitInChair &div(float);
};
struct Inner_SitInChair { void UpdatePose(int, int); };
struct Obj_SitInChair { char _0[0x14]; unsigned char b14; char _15[3];
    void MaskFlags(int); void AddFlags(int); Inner_SitInChair *GetAppearance(); Vec3_SitInChair GetPosition(); };
struct Rec12_SitInChair { int a, b; Obj_SitInChair *id; };
extern Rec12_SitInChair *g_Recs_SitInChair;
struct P3i_SitInChair { int x, y, z; P3i_SitInChair(const float *); };
struct Slot_SitInChair {
    int v;
    Slot_SitInChair() {}
    Slot_SitInChair(const Slot_SitInChair &) throw();
    ~Slot_SitInChair() {}
    void AssertValid();
    void snd(int, int);
    void Release(int);
    int acquire(Obj_SitInChair *);
    void MoveTo(P3i_SitInChair *, int);
    int live() { return v != 0 && g_Recs_SitInChair[v].id != 0; }
};
struct Av_SitInChair {
    virtual void d00() {}
    virtual void d04() {}
    virtual void d08() {}
    virtual void d0C() {}
    virtual void d10() {}
    virtual void d14() {}
    virtual void d18() {}
    virtual void d1C() {}
    virtual void d20() {}
    virtual void d24() {}
    virtual void d28() {}
    virtual void d2C() {}
    virtual void d30() {}
    virtual void d34() {}
    virtual void d38() {}
    virtual void d3C() {}
    virtual void d40() {}
    virtual void d44() {}
    virtual void d48() {}
    virtual void d4C() {}
    virtual void d50() {}
    virtual void d54() {}
    virtual void d58() {}
    virtual void d5C() {}
    virtual void d60() {}
    virtual void d64() {}
    virtual void d68() {}
    virtual void d6C() {}
    virtual void d70(float *, int, int, int) {}
    virtual void d74() {}
    virtual void d78() {}
    virtual void d7C() {}
    virtual void d80() {}
    virtual void d84() {}
    virtual void d88() {}
    virtual void d8C() {}
    virtual void d90() {}
    virtual void d94() {}
    virtual void d98() {}
    virtual void d9C() {}
    virtual void dA0() {}
    virtual void dA4() {}
    virtual void dA8() {}
    virtual void dAC() {}
    virtual void dB0() {}
    virtual void dB4() {}
    virtual void dB8() {}
    virtual void dBC() {}
    virtual void dC0() {}
    virtual void dC4() {}
    virtual void dC8() {}
    virtual void dCC() {}
    virtual float dD0() { return 0; }
    virtual V3c_SitInChair *dD4() { return 0; }
    virtual void dD8() {}
    virtual void dDC() {}
    virtual void dE0() {}
    virtual void dE4(float *, float, int, int) {}
    virtual void dE8() {}
    virtual void dEC() {}
    virtual void dF0() {}
    virtual void dF4() {}
    virtual void dF8() {}
    virtual void dFC() {}
    virtual void d100() {}
    virtual void d104() {}
    virtual void d108() {}
    virtual void d10C() {}
    virtual void d110() {}
    virtual void d114() {}
    virtual void d118() {}
    virtual void d11C() {}
    virtual void d120() {}
    virtual void d124() {}
    virtual void d128() {}
    virtual void d12C() {}
    virtual void d130() {}
    virtual void d134() {}
    virtual void d138(int) {}
    char _p[0xd8 - 4];
    unsigned fd8;
    char _q[0x1d4 - 0xdc];
    float f1d4;
};
extern int g_tick_SitInChair;
extern "C" const char str_SitInChair[];
struct L1_SitInChair { char _0[16]; void GetCornerPosition(void *); };
void __fastcall MarkerPolygon_FindFirstInObject(L1_SitInChair *, Obj_SitInChair *, int, int);
void __fastcall RestoreIdleAnimation_402060_4(void *);      // 0x402060; no class here: the number of declarations matters to VC5
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22(int);
Obj_SitInChair * __fastcall Object_FindRandomOfTypes(Slot_SitInChair, const char *, int, int, int, int);
struct Ent_SitInChair { char _0[0xe8]; Av_SitInChair *me8; };
struct Base_SitInChair {
    virtual ~Base_SitInChair();
    virtual void s04() {}
    virtual void s08() {}
    virtual void s0C() {}
    virtual void s10() {}
    virtual void vf014() {}
    virtual void s18() {}
    virtual void s1C() {}
    virtual void s20() {}
    virtual void s24() {}
    virtual void s28() {}
    virtual void vf02C() {}
    virtual void s30() {}
    virtual void s34() {}
    virtual void s38() {}
    virtual void s3C() {}
    virtual void s40() {}
    virtual void s44() {}
    virtual void s48() {}
    virtual void s4C() {}
    virtual void s50() {}
    virtual void Perform() {}
    virtual void WindDown() {}
    virtual void OnMoveFailed() {}
    virtual void s60() {}
    virtual void vf064(Vec3_SitInChair, float, float) {}
    virtual void s68() {}
    virtual void s6C() {}
    virtual void s70() {}
    void vf014base();
    int PlayAnimation(int, int, int, int);
    void WalkTo(int, int, float, int);
    char _b[0xfc - 4];
    Slot_SitInChair mfc;
    Ent_SitInChair *m100;
    char _c[0x108 - 0x104];
    int m108, m10c;
    char _c2[0x130 - 0x110];
    int m130;
    Slot_SitInChair m134;
    int m138, m13c, m140, m144, m148, m14c, m150;
};
class ActivitySitInChair : public Base_SitInChair {
public:
    virtual void vf014();
    virtual void Perform();
    virtual void WindDown();
    virtual void OnMoveFailed();
};
#endif
