#ifndef ACTIVITYTURNTOFACE_H
#define ACTIVITYTURNTOFACE_H
struct V3_ATTF { int x, y, z; };
struct Obj_ATTF { V3_ATTF *GetPosition(V3_ATTF *); };
struct Rec12_ATTF { int a, b; Obj_ATTF *id; };
extern Rec12_ATTF *g_Recs;
struct Slot_ATTF {
    int v;
    void AssertValid();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    Obj_ATTF *obj() { AssertValid(); return g_Recs[v].id; }
};
struct Base_ATTF {
    virtual ~Base_ATTF();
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
    virtual void s58() {}
    virtual void s5C() {}
    virtual void s60() {}
    virtual void vf064(V3_ATTF, int, float) {}
    virtual void s68() {}
    virtual void s6C() {}
    virtual void s70() {}
    char _b[0x134 - 4];
    Slot_ATTF m134;
};
class ActivityTurnToFace : public Base_ATTF {
public:
    virtual void Perform();
};
#endif
