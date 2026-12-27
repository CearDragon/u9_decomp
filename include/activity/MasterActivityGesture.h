#ifndef MASTERACTIVITYGESTURE_H
#define MASTERACTIVITYGESTURE_H
struct Base_MAG {
    Base_MAG(int);
    virtual ~Base_MAG();
    virtual void s04() {} virtual void s08() {} virtual void s0C() {} virtual void s10() {}
    virtual void s14() {} virtual void s18() {} virtual void s1C() {} virtual void s20() {}
    virtual void s24() {} virtual void s28() {} virtual void s2C() {} virtual void s30() {}
    virtual void s34() {} virtual void s38() {} virtual void s3C() {} virtual void s40() {}
    virtual void s44() {} virtual void s48() {} virtual void s4C() {} virtual void s50() {}
    virtual void StartActivity() {}
    virtual void s58() {} virtual void s5C() {} virtual void s60() {}
    virtual void s64() {} virtual void s68() {}
    void SetName(const char *);
    char _b[0x14];
    int m18;
    char _c[0xd8 - 0x1c];
    int md8;
    char _d[0xe0 - 0xdc];
    struct Tgt_MAG *me0;
    char _e[0xf4 - 0xe4];
    int mf4;
};
struct Tgt_MAG { char _p[0xf0]; int f0; int _f4; int f8; };
struct Gest_MAG { Gest_MAG(int); char _p[600]; };
extern const char str_MAG[];
class MasterActivityGesture : public Base_MAG {
public:
    MasterActivityGesture(int);
    virtual ~MasterActivityGesture();
    virtual void StartActivity();
};
#endif
