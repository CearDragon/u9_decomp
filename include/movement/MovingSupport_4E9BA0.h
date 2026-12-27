#pragma once
// Region_4E9BA0 working models (O6g). 4EB490 = slot vf010 of the class of Base_4EBE90 (Area_4EBE90.h) / Ship, size 0x30
struct P3_4EB490 { int x, y; short z; };
struct V3_4EB490 {
    float x, y, z;
    V3_4EB490() {}
    V3_4EB490(const V3_4EB490 &);              // 0x5B3560
    V3_4EB490(const P3_4EB490 &);              // 0x5B3580
    V3_4EB490 &operator=(const V3_4EB490 &);   // 0x5B37D0
    V3_4EB490 &operator=(const P3_4EB490 &);   // 0x5B37F0
    V3_4EB490 operator-(const V3_4EB490 &);    // 0x5B3870
    V3_4EB490 &operator+=(const V3_4EB490 &);  // 0x5B38A0
};
struct Pt_4EB490 { int x, y; short z; Pt_4EB490(const V3_4EB490 &); };   // 0x4DCD80
struct Hm_4EB490 { float m[3][4]; Hm_4EB490(); void TransformPointTo(const V3_4EB490 &, V3_4EB490 *); };
struct Q_4EB490 {
    float w; V3_4EB490 v;
    void Conjugate();                                // 0x5006B0
    float angle();                             // 0x500800
    void SetFromEuler(int, int, float);
    void ToMatrixTransposed_Copy2(Hm_4EB490 *);
};
Q_4EB490 __fastcall Quaternion_Multiply(const Q_4EB490 &, const Q_4EB490 &);      // 0x501470
struct Ent_4EB490 { void UpdateFromModel(); int TestCollisions(int, int); float FindGround(float *, V3_4EB490 *, int); };
struct Inner_4EB490 {
    V3_4EB490 *GetCylinderPosition();
    void SetCylinderPosition(V3_4EB490 *);
    V3_4EB490 *GetPosition();
    Q_4EB490 *GetRotation();
    void SetPosition(V3_4EB490 *);
    void SetRotation(Q_4EB490 *);
};
struct Ai_4EB490 {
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
    virtual V3_4EB490 *s_d4();
    virtual void p54(); virtual void p55(); virtual void p56();
    virtual int s_e4(V3_4EB490 *, float, int, int);
    char _4[0xd8 - 4]; unsigned d8; unsigned dc;
};
struct Npc_4EB490 { char _0[0xe8]; Ai_4EB490 *e8; };
struct Obj_4EB490 {
    char _0[0xa]; unsigned short id;
    Npc_4EB490 *GetActorControl();
    Inner_4EB490 *GetAppearance();
    P3_4EB490 GetPosition();
    Q_4EB490 GetRotation();
    void MaskFlags(int);
    void AddFlags(int);
};
struct R12_4EB490 { int a, b; Obj_4EB490 *id; };
extern R12_4EB490 *g_Recs_4EB490;
struct Slot_4EB490 {
    int v;
    Slot_4EB490(const Slot_4EB490 &);          // 0x408870
    ~Slot_4EB490() {}
    void AssertValid();
    Obj_4EB490 *obj() { AssertValid(); return g_Recs_4EB490[v].id; }
    Ent_4EB490 *ent();                         // 0x4C4E40
    void MoveInstance(V3_4EB490 *, Q_4EB490 *, int);
    int MoveToRotated(Pt_4EB490 *, Q_4EB490 *, int);
};
struct SlotI_4EB490 {                          // by-value argument, copied inline
    int v;
    void AddReference(int);
    SlotI_4EB490(const Slot_4EB490 &o) { v = o.v; AddReference(v); }
    ~SlotI_4EB490() {}
};
struct Item_4EB490 {
    Slot_4EB490 s;
    V3_4EB490 pos;
    char _10[0x18];
    int f28;
    V3_4EB490 f2c;
    Q_4EB490 f38;
    char _48[0xc];
    Item_4EB490 *next;                         // 0x54
};
void __stdcall MovingSupport_RemoveRider(Slot_4EB490, SlotI_4EB490);
float __stdcall Angle_Normalize_4B3AC0_5(float);
extern int g_Cnt_4EB490;                       // 0x98F310
struct Mv_4EB490 {
    virtual void vf000(); virtual void vf004(); virtual void vf008();
    virtual int vf00c(P3_4EB490, Q_4EB490);
    virtual int MoveTo(P3_4EB490, Q_4EB490);
    int m04; char _8[4];
    Slot_4EB490 m0c;
    V3_4EB490 m10;
    Q_4EB490 m1c;
    Item_4EB490 *m2c;
};
