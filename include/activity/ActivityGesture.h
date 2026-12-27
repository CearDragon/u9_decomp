#ifndef ACTIVITYGESTURE_H
#define ACTIVITYGESTURE_H
struct Rec_ATG;
struct Npc_ATG;
struct Slot_ATG;
struct Obj_ATG { char _0[10]; unsigned short w0a; };
struct Rec_ATG { int a, b; Obj_ATG *id; };
extern Rec_ATG *g_Recs_ATG;
struct Slot_ATG {
    int v;
    Slot_ATG() { v = 0; }
    void Release(int);
    int acquire(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs_ATG[v].id != 0; }
    Obj_ATG *obj() { AssertValid(); return g_Recs_ATG[v].id; }
    ~Slot_ATG() { Release(v); v = 0; }
};
struct Npc_ATG {
    char _0[0x6a]; unsigned short w6a;
    unsigned short GetNumber();
    void GetEquippedItem(int, Slot_ATG *);
    void Equip(int, Slot_ATG *, Slot_ATG *);
    int FindOrCreateItemOfType(int);
};
struct HG_ATG { void AddFromCategory(int, int, Obj_ATG *, const char *, const char *, int, int); };
extern HG_ATG *g_98f2fc_ATG;
extern int g_tbl_ATG[];
extern char str_name_ATG[], str_r0_ATG[], str_r1_ATG[], str_r2_ATG[], str_s0_ATG[], str_s1_ATG[], str_s2_ATG[];
struct Base_ATG {
    Base_ATG(int);
    void SetName_5DDC40(const char *);
    virtual ~Base_ATG();
    virtual void s04() {}
    virtual void s08() {}
    virtual void s0C() {}
    virtual void s10() {}
    virtual void vf014() {}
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
    virtual void OnAnimEnd(int) {}
    virtual void s64() {}
    virtual void s68() {}
    virtual void vf06C() {}
    virtual void vf070() {}
    void vf014base();
    char _b0[0x18 - 4];
    int m18;
    char _b1[0xf8 - 0x1c];
    Npc_ATG *mf8;
    int mfc;
    char _b[0x10c - 0x100];
    int m10c;
    char _c[0x138 - 0x110];
    int m138, m13c, m140;
    char _d[0x238 - 0x144];
    int m238;
    int m23c;
    float m240;
};
class ActivityGesture : public Base_ATG {
public:
    ActivityGesture(int);
    virtual void vf014();
    virtual void OnAnimEnd(int);
};
#endif
