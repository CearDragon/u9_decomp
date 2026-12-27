#ifndef ACTIVITYRANDOMGESTURES_H
#define ACTIVITYRANDOMGESTURES_H
struct Base_ARG {
    Base_ARG(int);
    void SetName(const char *);
    virtual ~Base_ARG();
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
    virtual void s54() {}
    virtual void s58() {}
    virtual void s5C() {}
    virtual void s60() {}
    virtual void s64() {}
    virtual void s68() {}
    virtual void s6C() {}
    virtual void s70() {}
    virtual void s74(int) {}
    char _b0[0x18 - 4];
    int m18;
    char _b[0x138 - 0x1c];
    int m138, m13c;
};
extern char str_ARG[];
class ActivityRandomGestures : public Base_ARG {
public:
    ActivityRandomGestures(int);
    virtual void s74(int);
};
#endif
