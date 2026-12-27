#ifndef C754FF8_H
#define C754FF8_H
struct P3_00754FF8; struct X_00754FF8;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot(const ElemSlot &o, int) { v = o.v; AddReference(v); }
    void Release(int);                   // 0x4C3B90
    void AddReference(int);                     // 0x4C60A0
    void touch();                        // 0x4C4E30
    void SetRotation(X_00754FF8 *);          // 0x4C5CD0
    void MoveToRotated(P3_00754FF8 *, X_00754FF8 *, int);   // 0x4C3C50
    ~ElemSlot() { Release(v); v = 0; }
};
struct ElemSlotI {
    int v;
    ElemSlotI(const ElemSlot &o) { v = o.v; ((ElemSlot *)this)->AddReference(v); }
};
struct ElemSlotJ_S9b { int v; ~ElemSlotJ_S9b() { ((ElemSlot *)this)->Release(v); } };
struct StreamSaver_00754FF8 { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_00754FF8 *g_saver_00754FF8;
struct V3f_00754FF8 {
    float x, y, z;
    V3f_00754FF8(float, float, float);                   // 0x5B35B0
    V3f_00754FF8 &operator=(const V3f_00754FF8 &);       // 0x5B37D0
    operator const float *() { return &x; }
};
struct X_00754FF8 {
    float w; V3f_00754FF8 v;
    X_00754FF8();                                        // 0x4FF5C0
    void SetFromEuler(float, float, float);                       // 0x4FFD10
    X_00754FF8 &operator=(const X_00754FF8 &o) { w = o.w; v = o.v; return *this; }
};
X_00754FF8 __fastcall Quaternion_Multiply(const X_00754FF8 &, const X_00754FF8 &);
struct Pi_00754FF8 { int x, y; short z; Pi_00754FF8(const float *); };   // 0x4DCD80
struct P3_00754FF8 { int x, y; short z; void Set(int, int, int); };   // set = 0x5B35F0
struct C_4BEE30 {
    char _0[0xa]; short type; char _c[8]; unsigned fl; char _18[2];
    struct Mid_S9b *GetActorControl();          // 0x4BF7E0
    void WakePhysics();                      // 0x4BFA70
    unsigned short get_cond(void);       // 0x4BEE30 (matched elsewhere)
    X_00754FF8 *GetRotation(P3_00754FF8 *);   // 0x4BECE0
    P3_00754FF8 *GetPosition(P3_00754FF8 *); // 0x4BE730
};
struct Sub_S9b { virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b(); virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b(); virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b(); virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s3a(); virtual void s3b(); virtual void s3c(); virtual void s3d(); virtual void s3e(); virtual void s3f(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s4a(); virtual void s4b(); virtual void s4c(); virtual void s4d(); virtual void s4e(); virtual void s4f(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void vf150(int); char _q[0xdc - 4]; int fl; };
struct Mid_S9b { char _p[0xe8]; Sub_S9b *e8; };
struct Rec16_S9b { int a; short w4; short _p; int c, d; };
extern Rec16_S9b *g_Recs16_S9b;
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47(int);
struct Rec12_00754FF8 { int a, b; C_4BEE30 *id; };
extern Rec12_00754FF8 *g_Recs;
struct L_00754FF8 { char _[0x3c]; int CollectByLinkNear(void **, int, P3_00754FF8 *, int, int); };   // 0x4C2880
struct Chain_S9b { ElemSlot s; char _p[0x50]; Chain_S9b *next; };
class B_00754FF8;
extern B_00754FF8 *g_List_S9b;
class B_00754FF8 {
public:
    B_00754FF8(ElemSlotI);               // 0x622FA0
    B_00754FF8() { m04 = 0; }
    B_00754FF8(ElemSlotJ_S9b);           // 0x622FA0 (own by-value arg type)
    void AddToList();
    virtual ~B_00754FF8();               // 0x4E9D80
    virtual int Save(int);              // 0x4EBA90
    virtual int Load(int);              // 0x4EBC20
#if U9_VER >= 118    // 1.18 added this slot (TryMoveTo)
    virtual void vf00C();
#endif
    virtual void vf010(); virtual void vf014(); virtual void vf018();
    virtual void Update(); virtual void OnRiderAdded(ElemSlot, int); virtual void OnRiderRemoved(ElemSlot, int); virtual void vf028();
    virtual void vf02C(); virtual int HandleMessage(int, int, int, int); virtual void UpdateRiderPosition(ElemSlot, int);
    int m04;
    union { int m08; B_00754FF8 *nx08; };
    ElemSlot m0c;
    char _10[0xc];
    X_00754FF8 m1c;
    Chain_S9b *m2c;
};
struct F3_6298C0; struct P3_6298C0;
struct P3_6298C0 {
    int x, y; short z;
    P3_6298C0() {} P3_6298C0(int a, int b, short c) { x = a; y = b; z = c; }
    P3_6298C0 *SetFromFloats(const F3_6298C0 *);               // 0x4DCE10
    int nz() const { return x != 0 || y != 0 || z != 0; }
    void add(const P3_6298C0 &o) { x += o.x; y += o.y; z += o.z; }
    P3_6298C0 &sub(const P3_6298C0 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
};
struct F3_6298C0 {
    float x, y, z;
    F3_6298C0(const P3_6298C0 &);                        // 0x5B3580
    F3_6298C0(const F3_6298C0 &);                        // 0x5B3560
    void Scale(float);                                     // 0x5B3980
    void Add(const F3_6298C0 &);                         // 0x5B38A0
    void Subtract(const F3_6298C0 &);                         // 0x5B38D0
    void AssignFromPoint(const P3_6298C0 &);                         // 0x5B37F0
};
struct Q4_6298C0 { float w; F3_6298C0 v; };
struct V_6298C0 { virtual void a0(); virtual void a1(int); virtual void a2(int);
#if U9_VER >= 118    // 1.18 added this slot (TryMoveTo)
virtual void a3();
#endif
virtual void vf010(P3_6298C0, Q4_6298C0); };
class FloatingPlatformSupport : public B_00754FF8 {
public:
    FloatingPlatformSupport();
    FloatingPlatformSupport(ElemSlot);
    virtual ~FloatingPlatformSupport();
    virtual int Save(int);
    virtual int Load(int);
    virtual void Update();
    virtual void OnRiderAdded(ElemSlot, int);
    virtual void OnRiderRemoved(ElemSlot, int);
    virtual int HandleMessage(int, int, int, int);
    virtual void UpdateRiderPosition(ElemSlot, int);
    void Init_629690();
    void MoveTowardTarget();
    union { int m30; float f30; };
    union { int m34; float f34; };
    union { int m38; float f38; };
    union { int m3c; float f3c; };
    union { int m40; float f40; };
    union { int m44; float f44; };
    union { int m48; float f48; };
    union { int m4c; float f4c; };
    union { int m50; float f50; };
    X_00754FF8 m54;
    P3_00754FF8 m64;
    X_00754FF8 m70;
    P3_00754FF8 m80;
    P3_00754FF8 m8c;
    P3_00754FF8 m98;
    float ma4;
};
#endif
