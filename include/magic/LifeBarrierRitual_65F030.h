#ifndef LBR_H
#define LBR_H
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);
    void AddReference(int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Base_LBR {
    Base_LBR();
    virtual ~Base_LBR();
    virtual void vf004(); virtual int vf008(int); virtual int vf00C(int); virtual int vf010() { return 0; }
    virtual void vf014() {} virtual int vf018() { return 0; } virtual int vf01C() { return 0; } virtual int vf020() { return 0; }
    virtual int vf024() { return 0; } virtual int vf028() { return 0; } virtual void vf02C() {} virtual int vf030() { return 0; }
    virtual int vf034() { return 0; } virtual void vf038(int); virtual void vf03C(int) {} virtual int vf040() { return 0; }
    virtual int vf044() { return 0; } virtual int vf048() { return 0; } virtual int vf04C() { return 0; } virtual void vf050() {}
    void SetName(const char *);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern "C" const char str_LBR[];
class LifeBarrierRitual : public Base_LBR {
public:
    LifeBarrierRitual(ElemSlot);
    virtual ~LifeBarrierRitual();
    ElemSlot m;
};
#endif
