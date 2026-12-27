#pragma once
/* K40F7A0: fun_0040ca10 (Z21k_sonnet) */
#ifndef MASTERACTIVITYPATROL_H
#define MASTERACTIVITYPATROL_H
struct Npc_MAP { char _p[0xf0]; int f0; int _f4; int f8; };
struct Base_MAP {
    Base_MAP(int);
    virtual ~Base_MAP();
    virtual void s04() {} virtual void s08() {} virtual void s0C() {} virtual void s10() {}
    virtual void s14() {} virtual void s18() {} virtual void s1C() {} virtual void s20() {}
    virtual void s24() {} virtual void s28() {} virtual void s2C() {} virtual void s30() {}
    virtual void s34() {} virtual void s38() {} virtual void s3C() {} virtual void s40() {}
    virtual void s44() {} virtual void s48() {} virtual void s4C() {} virtual void s50() {}
    virtual void StartActivity() {}
    char _b[0xd8 - 4];
    int md8;
    int _dc;
    Npc_MAP *me0;
};
struct Patrol_MAP_40F7A0 { Patrol_MAP_40F7A0(int, int); char _p[600]; };
class K40F7A0 : public Base_MAP {
public:
    K40F7A0(int);
    virtual ~K40F7A0();
    virtual void StartActivity();
};
#endif

void *operator new(unsigned);

