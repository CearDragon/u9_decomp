#pragma once
// 4EA210 (O9d): adds object b to the passenger list of the mover that carries object a
struct V3_4EA210 { float x, y, z; V3_4EA210(const V3_4EA210 &); };        // 0x5B3560
struct Q_4EA210 { float w, x, y, z; Q_4EA210(); };                        // 0x4FF5C0
struct Ai_4EA210 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5();
    virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17();
    virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29();
    virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35();
    virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41();
    virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47();
    virtual void p48(); virtual void p49(); virtual void p50();
    virtual float s_cc();
    virtual void p52();
    virtual V3_4EA210 *s_d4();
    virtual void p54(); virtual void p55(); virtual void p56();
    virtual int s_e4(V3_4EA210 *, float, float, int);
    virtual void p58(); virtual void p59(); virtual void p60(); virtual void p61(); virtual void p62(); virtual void p63();
    virtual void p64(); virtual void p65(); virtual void p66(); virtual void p67(); virtual void p68(); virtual void p69();
    virtual void p70(); virtual void p71(); virtual void p72(); virtual void p73(); virtual void p74(); virtual void p75();
    virtual void p76(); virtual void p77(); virtual void p78(); virtual void p79(); virtual void p80(); virtual void p81();
    virtual void p82(); virtual void p83();
    virtual void s_150(int);
    char _4[0xdc - 4]; unsigned dc;
};
struct Npc_4EA210 { char _0[0xe8]; Ai_4EA210 *e8; };
struct Mat_4EA210 { char _0[0x54]; unsigned f54; };
struct Part_4EA210 { char _0[0x5c]; Mat_4EA210 *f5c; };
struct Pos_4EA210 { float x, y, z; };
struct Mesh_4EA210 {
    char _0[8]; int n8;
    Part_4EA210 *GetFace(int);
    Pos_4EA210 *GetFacePoint(int, int);
};
struct Shape_4EA210 { char _0[0xa8]; Mesh_4EA210 *fa8; };
struct Inner_4EA210 { char _0[0x174]; Shape_4EA210 *f174; V3_4EA210 *GetWorldCenter(); };
struct Obj_4EA210 {
    char _0[0xa]; unsigned short id;
    Npc_4EA210 *GetActorControl();
    Inner_4EA210 *GetAppearance();
    void LinkToAllCells();
};
struct R12_4EA210 { int a, b; Obj_4EA210 *id; };
extern R12_4EA210 *g_Recs_4EA210;              // 0x8515D0
struct Type_4EA210 { int a; unsigned short w4; char _6[10]; };
extern Type_4EA210 *g_Types_4EA210;            // 0xAE7C7C
struct Slot_4EA210 {
    int v;
    Slot_4EA210() { v = 0; }
    Slot_4EA210(const Slot_4EA210 &);          // 0x408870
    ~Slot_4EA210() { Release(v); v = 0; }
    Slot_4EA210 &operator=(const Slot_4EA210 &o) { Release(v); v = o.v; AddReference(o.v); return *this; }
    void Release(int);
    void AddReference(int);
    void AssertValid();
    Obj_4EA210 *obj() { AssertValid(); return g_Recs_4EA210[v].id; }
    int GetProperty(int);
    void SetProperty(int, int);
};
struct SlotI_4EA210 {                          // by-value argument, copied inline
    int v;
    void AddReference(int);
    SlotI_4EA210(const Slot_4EA210 &o) { v = o.v; AddReference(o.v); }
    ~SlotI_4EA210() {}
};
struct Item_4EA210 {                           // 0x58
    Slot_4EA210 s;
    float pos[3];
    Q_4EA210 q10;
    char _20[8];
    int f28;
    float f2c[3];
    Q_4EA210 f38;
    char _48[0xc];
    Item_4EA210 *next;
};
struct SlotC_4EA210 {                          // by-value argument, out-of-line copy
    int v;
    SlotC_4EA210(const Slot_4EA210 &);
    ~SlotC_4EA210() {}
};
struct Mv_4EA210 {
    virtual void vf000(); virtual void vf004();
#if U9_VER >= 118    // 1.07 has no TryMoveTo
    virtual void vf008(); virtual void vf00c(); virtual void vf010();
#else
    virtual void vf008(); virtual void vf010();
#endif
    virtual void vf014(); virtual void vf018(); virtual void vf01c();
    virtual void vf020(SlotC_4EA210, int);
    char _4[0x28];
    Item_4EA210 *m2c;
    Item_4EA210 *FindRider(SlotC_4EA210, int);      // 0x4EA6A0
};
Mv_4EA210 *__stdcall MovingSupport_FindByCarrier(SlotI_4EA210);
extern int g_Cnt_4EA210;                       // 0x98F310
