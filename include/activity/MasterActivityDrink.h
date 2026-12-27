#ifndef MASTERACTIVITYDRINK_H
#define MASTERACTIVITYDRINK_H
struct Base_MAD {
    Base_MAD(int);
    virtual ~Base_MAD();
    virtual void s04() {} virtual void s08() {} virtual void s0C() {} virtual void s10() {}
    virtual void s14() {} virtual void s18() {} virtual void s1C() {} virtual void s20() {}
    virtual void s24() {} virtual void s28() {} virtual void s2C() {} virtual void s30() {}
    virtual void s34() {} virtual void s38() {} virtual void s3C() {} virtual void s40() {}
    virtual void s44() {} virtual void s48() {} virtual void s4C() {} virtual void s50() {}
    virtual void StartActivity() {}
    virtual void s58() {} virtual void s5C() {} virtual void s60() {}
    virtual void vf064(int, int) {}
    virtual void vf068(int) {}
    void SetName(const char *);
    char _b[0x14];
    int m18;
    char _c[0xd8 - 0x1c];
    int md8;
    char _d[0xe8 - 0xdc];
    int me8;
    int _ec;
    int mf0;
};
struct Drink_MAD { Drink_MAD(int); char _p[600]; };
struct Gest_MAD { Gest_MAD(int); char _p[600]; };
extern const char str_MAD[];
class MasterActivityDrink : public Base_MAD {
public:
    MasterActivityDrink(int);
    virtual ~MasterActivityDrink();
    virtual void StartActivity();
};
#endif
