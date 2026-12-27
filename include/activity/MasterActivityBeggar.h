// class model: MasterActivityBeggar : Base_MABeg (activity base, ctor 0x402870(int), dtor 0x4027E0), vftable 0x741348
#ifndef MAG_H
#define MAG_H
struct Pt_MABeg { int x, y; short z; };
struct Vec_MABeg { float x, y, z; };
struct Tgt_MABeg { char _p[0xf8]; int f8; };
struct Obj_MABeg {
    char _p[0xa];
    unsigned short w0a;
    Pt_MABeg GetPosition();      // 0x4BE730
    Vec_MABeg GetBodyCenter();     // 0x4BF830
};
struct Rec12 { int a, b; Obj_MABeg *id; };
extern Rec12 *g_Recs;
struct ElemSlot { int v; void touch(); };   // 0x4C4E30
extern unsigned g_tick;                      // 0x83D3A0
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19(int);                 // 0x5DDDC0
Obj_MABeg *__fastcall Npc_FindNearest(Pt_MABeg, int, int, int);
float __stdcall Map_GetDistance(Pt_MABeg, Pt_MABeg);
extern char str_MABeg[];
struct A_MABeg { A_MABeg(int); char _p[600]; };
struct B_MABeg { B_MABeg(int); char _p[600]; };
struct C_MABeg { C_MABeg(int); char _p[600]; };
struct D_MABeg { D_MABeg(int, int); char _p[600]; };
struct Base_MABeg {
    Base_MABeg(int);
    virtual ~Base_MABeg();
    virtual void s04() {} virtual void s08() {} virtual void s0C() {} virtual void s10() {}
    virtual void s14() {} virtual void s18() {} virtual void s1C() {} virtual void s20() {}
    virtual void s24() {} virtual void s28() {} virtual void s2C() {} virtual void s30() {}
    virtual void s34() {} virtual void s38() {} virtual void s3C() {} virtual void s40() {}
    virtual void s44() {} virtual void s48() {} virtual void s4C() {} virtual void s50() {}
    virtual void StartActivity() {}
    virtual void UpdateRunning() {}
    virtual void s5C() {} virtual void s60() {}
    virtual void vf064(int, int) {}
    virtual void vf068(int) {}
    void SetName(const char *);
    char _b[0x14];
    int m18;
    char _c[0xd8 - 0x1c];
    int md8;
    int mdc;
    Tgt_MABeg *me0;
    ElemSlot me4;
    int me8;
    int mec;
    int mf0;
};
class MasterActivityBeggar : public Base_MABeg {
public:
    MasterActivityBeggar(int);
    virtual ~MasterActivityBeggar();
    virtual void StartActivity();
    virtual void UpdateRunning();
    int mf4, mf8, mfc, m100, m104;
};
#endif
