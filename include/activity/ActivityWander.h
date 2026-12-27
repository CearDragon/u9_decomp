#ifndef ACTIVITYWANDER_H
#define ACTIVITYWANDER_H
struct Obj_AW { float Npc_GetYaw_4B3BD0(); };
struct Tgt_AW { char _p[0x48]; unsigned fl48; char _q[0x5c - 0x4c]; int f5c; int f60; };
struct Base_AW {
    virtual ~Base_AW();
    virtual void s04() {}
    virtual void s08() {}
    virtual void s0C() {}
    virtual void s10() {}
    virtual void s14() {}
    virtual void s18() {}
    virtual void s1C() {}
    virtual void s20() {}
    virtual void s24() {}
    virtual void s28() {}
    virtual void s2C() {}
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
    virtual void s58() {}
    virtual void s5C() {}
    virtual void s60() {}
    virtual void s64() {}
    virtual void s68() {}
    virtual void s6C() {}
    virtual void s70() {}
    virtual void PickDestination() {}
    void WalkTo(int, int, float, int);
    char _b[0xd8 - 4];
    Obj_AW *md8;
    char _c[0xf8 - 0xdc];
    Tgt_AW *mf8;
    char _d[0x114 - 0xfc];
    int m114;
    int m118;
    int m11c;
};
extern float kdeg_AW;
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15(int);
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15(float);
class ActivityWander : public Base_AW {
public:
    virtual void Perform();
    virtual void PickDestination();
};
#endif
