#pragma once
struct Tgt_Z29c { char _p[0xf0]; int f0; int _f4; int f8; };
struct Pos_Z29c { float x, y, z; };
struct V3_Z29c {
    float x, y, z;
    V3_Z29c(const Pos_Z29c &);
    V3_Z29c(const V3_Z29c &);
};
struct Hdl_Z29c;
struct Obj_Z29c;
struct Rec_Z29c { int a, b; Obj_Z29c *id; };
extern Rec_Z29c *g_Recs_Z29c;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void touch(); void Release(int); int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    Hdl_Z29c *GetNoTouch();
    int live() { return v != 0 && g_Recs_Z29c[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_Z29c {
    Pos_Z29c GetPosition(); int IsOnScreen(); int HeadTurn_IsActive();
};
Obj_Z29c *__fastcall Object_FindNearestOfTypeFrom(Obj_Z29c *, int, int, int, int, int);
void __fastcall HeadTurn_LookAtPointFor(Hdl_Z29c *, int, V3_Z29c);
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25(int);
extern unsigned g_tick_Z29c;
extern char str_Z29c[];
struct A_Z29c { A_Z29c(int); char _p[600]; };
struct B_Z29c { B_Z29c(int); char _p[600]; };
struct C_Z29c { C_Z29c(int); char _p[600]; };
struct D_Z29c { D_Z29c(int); char _p[600]; };
struct E_Z29c { E_Z29c(int, int); char _p[600]; };
struct F_Z29c { F_Z29c(int); char _p[600]; };
struct Base_Z29c {
    Base_Z29c(int);
    virtual ~Base_Z29c();
    virtual void s04() {} virtual void s08() {} virtual void s0C() {} virtual void s10() {}
    virtual void s14() {} virtual void s18() {} virtual void s1C() {} virtual void s20() {}
    virtual void s24() {} virtual void s28() {} virtual void s2C() {} virtual void s30() {}
    virtual void s34() {} virtual void s38() {} virtual void s3C() {} virtual void s40() {}
    virtual void s44() {} virtual void s48() {} virtual void s4C() {} virtual void s50() {}
    virtual void StartActivity() {}
    virtual void UpdateRunning() {}
    virtual void s5C() {}
    virtual void vf060(int) {}
    virtual void vf064(int, int) {}
    virtual void vf068(int) {}
    void SetName(const char *);
    char _b[0x14];
    int m18;
    char _c[0xd8 - 0x1c];
    int md8;
    int mdc;
    Tgt_Z29c *me0;
    ElemSlot me4;
    int me8;
    int mec;
    int mf0;
};
class MasterActivityHumanoidLoiter : public Base_Z29c {
public:
    MasterActivityHumanoidLoiter(int, int);
    virtual ~MasterActivityHumanoidLoiter();
    virtual void StartActivity();
    virtual void UpdateRunning();
    int mf4, mf8, mfc;
};
