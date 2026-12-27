#ifndef ACTIVITYCREATUREIDLE_H
#define ACTIVITYCREATUREIDLE_H
struct Npc_ACI {
    virtual void n00() = 0;
    virtual void n04() = 0;
    virtual void n08() = 0;
    virtual void n0C() = 0;
    virtual void n10() = 0;
    virtual void n14() = 0;
    virtual void n18() = 0;
    virtual void n1C() = 0;
    virtual void n20() = 0;
    virtual void n24() = 0;
    virtual void n28() = 0;
    virtual void n2C() = 0;
    virtual void n30() = 0;
    virtual void n34() = 0;
    virtual void n38() = 0;
    virtual void n3C() = 0;
    virtual void n40() = 0;
    virtual void n44() = 0;
    virtual void n48() = 0;
    virtual void n4C() = 0;
    virtual void n50() = 0;
    virtual void n54() = 0;
    virtual void n58() = 0;
    virtual void n5C() = 0;
    virtual void n60() = 0;
    virtual void n64() = 0;
    virtual void n68() = 0;
    virtual void n6C() = 0;
    virtual void n70() = 0;
    virtual void n74() = 0;
    virtual void n78() = 0;
    virtual void n7C() = 0;
    virtual void n80() = 0;
    virtual void n84() = 0;
    virtual void n88() = 0;
    virtual void n8C() = 0;
    virtual void n90() = 0;
    virtual void n94() = 0;
    virtual void n98() = 0;
    virtual void n9C() = 0;
    virtual void nA0() = 0;
    virtual void nA4() = 0;
    virtual void nA8() = 0;
    virtual void nAC() = 0;
    virtual void nB0() = 0;
    virtual void nB4() = 0;
    virtual void nB8() = 0;
    virtual void nBC() = 0;
    virtual void nC0() = 0;
    virtual void nC4() = 0;
    virtual void nC8() = 0;
    virtual void nCC() = 0;
    virtual void nD0() = 0;
    virtual void nD4() = 0;
    virtual void nD8() = 0;
    virtual void nDC() = 0;
    virtual void nE0() = 0;
    virtual void nE4() = 0;
    virtual void nE8() = 0;
    virtual void nEC() = 0;
    virtual void nF0() = 0;
    virtual void nF4() = 0;
    virtual void nF8() = 0;
    virtual void nFC() = 0;
    virtual void n100() = 0;
    virtual void n104() = 0;
    virtual void n108() = 0;
    virtual void n10C() = 0;
    virtual void n110() = 0;
    virtual void n114() = 0;
    virtual void n118() = 0;
    virtual void n11C() = 0;
    virtual void n120() = 0;
    virtual void n124() = 0;
    virtual void n128() = 0;
    virtual void n12C() = 0;
    virtual void n130() = 0;
    virtual void n134() = 0;
    virtual void n138() = 0;
    virtual void n13C() = 0;
    virtual void n140() = 0;
    virtual void n144() = 0;
    virtual void n148() = 0;
    virtual void n14C() = 0;
    virtual void n150() = 0;
    virtual void n154() = 0;
    virtual void n158() = 0;
    virtual void n15C() = 0;
    virtual void n160() = 0;
    virtual void n164() = 0;
    virtual void v168() = 0;
    virtual int v16C() = 0;
};
struct Tbl_ACI { Npc_ACI *e[1]; };
extern Tbl_ACI *g_Npc_ACI;
struct Base_ACI {
    virtual ~Base_ACI();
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
    char _b[0xd8 - 4];
    int md8;
};
class ActivityCreatureIdle : public Base_ACI {
public:
    virtual void Perform();
    virtual void WindDown();
};
#endif
