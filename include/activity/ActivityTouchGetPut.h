#ifndef ACTIVITYTOUCHGETPUT_H
#define ACTIVITYTOUCHGETPUT_H
struct Vec3_ATGP { float x, y, z; Vec3_ATGP() {} };
struct VecV_ATGP { float x, y, z; VecV_ATGP() {} VecV_ATGP(const VecV_ATGP &); };
struct SlotV_ATGP { int v; SlotV_ATGP() {} SlotV_ATGP(const SlotV_ATGP &); };
struct Obj_ATGP {
    char _0[0x14]; unsigned fl14;
    void GetPosition(Vec3_ATGP *);
    void GetPosition(VecV_ATGP *);
};
int __fastcall Anim_GetTouchAnim(SlotV_ATGP, VecV_ATGP);
int __fastcall Anim_GetTakeAnim(SlotV_ATGP, VecV_ATGP);
int __fastcall Anim_GetPutAnim(SlotV_ATGP, VecV_ATGP);
int __fastcall Object_FindNearestOfTypeByLinkFrom(Obj_ATGP *, int, int, int, int, int, int);
int __fastcall Object_FindNearestByLinkFrom(Obj_ATGP *, int, int, int, int, int);
extern char str_ATGP[];
struct Rec12_ATGP { int a, b; Obj_ATGP *id; };
extern Rec12_ATGP *g_Recs;
struct Slot_ATGP {
    int v;
    void Release(int);
    int acquire(int);
    void AssertValid();
    void tele(Vec3_ATGP *, int);
    Slot_ATGP() { v = 0; }
    ~Slot_ATGP() { Release(v); }
};
struct Holder_ATGP {
    char _0[0x6a]; unsigned short w6a;
    void Equip(int, Slot_ATGP *, Slot_ATGP *);
    void Unequip_4F0B30(int, Slot_ATGP *, int);
};
struct Base_ATGP {
    Base_ATGP(int);
    void SetName(const char *);
    void TurnToFacePoint(Vec3_ATGP, float, float);
    virtual ~Base_ATGP();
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
    virtual void s2C();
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
    virtual void OnAnimEnd(int) {}
    virtual void s64() {}
    virtual void OnAnimEvent(int, int) {}
    virtual void s6C() {}
    virtual void vf070() {}
    char _b0[0x18 - 4];
    int m18;
    char _b[0xf8 - 0x1c];
    Holder_ATGP *mf8;
    SlotV_ATGP mfc;
    char _c[0x108 - 0x100];
    int m108;
    char _d[0x134 - 0x10c];
    Slot_ATGP m134;
    int m138, m13c;
    char _e[0x238 - 0x140];
    int m238;
    char _e2[4];
    float m240;
    char _e3[0x250 - 0x244];
    int m250;
};
class ActivityTouchGetPut : public Base_ATGP {
public:
    ActivityTouchGetPut(int, int);
    virtual void Perform();
    virtual void OnAnimEnd(int);
    virtual void OnAnimEvent(int, int);
};
#endif
