// Class model of LevitationSupport (vftable 0x7550C0, 14 slots); derives from B (ctor 0x622FA0, dtor 0x4E9D80).
struct Obj_007550C0;
struct Big_007550C0;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);          // 0x408870
    ElemSlot(const ElemSlot &o, int) { v = o.v; AddReference(v); }   // inline copy for pending by-value temps
    void Release(int);                   // 0x4C3B90
    void AddReference(int);                     // 0x4C60A0
    ~ElemSlot() { Release(v); v = 0; }
    void touch();                        // 0x4C4E30
    void Destroy();                       // 0x4C4210
    Big_007550C0 *get();                 // 0x4C4E40
    Obj_007550C0 *obj();
};
struct Rec12_007550C0 { int a, b; Obj_007550C0 *id; };
extern Rec12_007550C0 *g_Recs_007550C0;
struct Src_007550C0 { int a, b, c; };
struct V3_007550C0 {
    float x, y, z;
    V3_007550C0(const V3_007550C0 &);        // 0x5B3560
    V3_007550C0(const Src_007550C0 &);       // 0x5B3580
};
struct Q_007550C0 { int t; V3_007550C0 pos; };
struct Point3i_007550C0 {
    int x, y, z;
    Point3i_007550C0(const float *);         // 0x4DCD80
    Point3i_007550C0(const Point3i_007550C0 &);
};
struct Inner_007550C0 { char _0[0xc8]; float c8; };
struct Obj_007550C0 {
    char _0[0xa]; unsigned short w0a;
    Inner_007550C0 *GetAppearance();
    Src_007550C0 GetPosition();
    Q_007550C0 GetRotation();
};
inline Obj_007550C0 *ElemSlot::obj() { touch(); return g_Recs_007550C0[v].id; }
struct Big_007550C0 { float CastSphere(float *, V3_007550C0 *, V3_007550C0 *, float, int); };
struct Node_007550C0 { ElemSlot s; char _4[0x50]; Node_007550C0 *next; };
struct ElemSlotI {                       // by-value arg built with inline fixup
    int v;
    ElemSlotI(const ElemSlot &o) { v = o.v; ((ElemSlot *)this)->AddReference(v); }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct X_007550C0 { char _b[0x14]; X_007550C0(); };      // 0x4FF5C0
void __stdcall MovingSupport_AddRider(ElemSlot, ElemSlot);    // 0x4EA210

struct B_007550C0 {
    B_007550C0(ElemSlotI);
    virtual ~B_007550C0();
    virtual int Save(int);              // 0x4EBA90
    virtual int Load(int);              // 0x4EBC20
#if U9_VER >= 118    // 1.18 added this slot (TryMoveTo)
    virtual void vf00C();
#endif
    virtual void vf010(Point3i_007550C0, Q_007550C0); virtual void vf014(); virtual void vf018();
    virtual void Update(); virtual void OnRiderAdded(); virtual void OnRiderRemoved(); virtual void vf028();
    virtual void vf02C(); virtual void vf030(); virtual void vf034();
    int m04;
    char _08[4];
    ElemSlot m0c;
    char _10[0x2c - 0x10];
    Node_007550C0 *m2c;
};
class LevitationSupport : public B_007550C0 {
public:
    LevitationSupport(ElemSlot, ElemSlot);
    virtual ~LevitationSupport();
    virtual int Save(int);
    virtual int Load(int);
    virtual void Update();
    void FindCeiling();                      // 0x62B950
    float m30[3];
    float m3c;
};
// small sibling sharing the vftable symbol (ctor 0x62B810)
struct A_007550C0 {
    A_007550C0();
    virtual ~A_007550C0();
    virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34();
    int m04;
    int m08;
    ElemSlot m0c;
    char _10[0xc];
    X_007550C0 m1c;
};
