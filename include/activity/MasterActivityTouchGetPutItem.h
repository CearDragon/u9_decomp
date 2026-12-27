#ifndef MASTERACTIVITYTOUCHGETPUTITEM_H
#define MASTERACTIVITYTOUCHGETPUTITEM_H
struct Base_MTG {
    Base_MTG(int);
    virtual ~Base_MTG();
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
    struct Tgt_MTG *me0;
    char _e[0xf4 - 0xe4];
    int mf4;
    int mf8;
};
struct Tgt_MTG { char _p[0xf0]; int f0; int _f4; int f8; };
struct Gest_MTG { Gest_MTG(int, int); char _p[600]; };
extern const char str_MTG[];
class MasterActivityTouchGetPutItem : public Base_MTG {
public:
    MasterActivityTouchGetPutItem(int, int);
    virtual ~MasterActivityTouchGetPutItem();
    virtual void StartActivity();
};
#endif
