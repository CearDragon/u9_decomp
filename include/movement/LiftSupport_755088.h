struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);          // 0x408870
    ElemSlot(const ElemSlot &o, int) { v = o.v; AddReference(v); }   // inline copy for pending by-value temps
    void Release(int);                   // 0x4C3B90
    void AddReference(int);                     // 0x4C60A0
    void touch();                        // 0x4C4E30
    int getprop(int);                    // 0x4C5640
    void snd(int, int);                  // 0x4C56F0
    ~ElemSlot() { Release(v); v = 0; }
};
struct ElemSlotI {                       // by-value arg built with inline fixup
    int v;
    ElemSlotI(const ElemSlot &o) { v = o.v; ((ElemSlot *)this)->AddReference(v); }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;

struct B_007550C0 {
    B_007550C0(ElemSlotI);
    virtual ~B_007550C0();
    virtual int Save(int);              // 0x4EBA90
    virtual int Load(int);              // 0x4EBC20
#if U9_VER >= 118    // 1.18 added this slot (TryMoveTo)
    virtual void vf00C();
#endif
    virtual void vf010(); virtual void vf014(); virtual void vf018();
    virtual void Update(); virtual void OnRiderAdded(ElemSlot, int); virtual void OnRiderRemoved(ElemSlot, int); virtual void vf028();
    virtual void vf02C(); virtual void vf030(); virtual void vf034();
    int m04;
    int m08; int m0c; char _10[0x2c - 0x10];
    int m2c;
};
struct Obj_00755088 {
    int _0[5]; unsigned flags;           // +0x14
    void AddFlags(int); void MaskFlags(int); void PlaySoundByName(const char *, int, int);
    unsigned short GetLinkNumber(); void StopSound();
};
struct Rec12_00755088 { int a, b; Obj_00755088 *o; };
extern Rec12_00755088 *g_Recs;
extern char s7a7894[], s7a78a0[], s7a78ac[];
struct M_00755088 {                      // 0x14-byte member at +0x30
    char _b[0x14];
    M_00755088();                        // 0x5050B0
    ~M_00755088();                       // 0x505320
    void Save(int);                      // 0x505110
    void Load(int);                      // 0x5053E0
    int Build(ElemSlot, int);          // 0x505700
};
struct F3_62AF30; 
struct P3_62AF30 { int x, y; short z; P3_62AF30() {} P3_62AF30(const F3_62AF30 &); void set(const F3_62AF30 &); };   // 0x4DCD80
struct F3_62AF30 {
    float x, y, z;
    F3_62AF30() {}
    F3_62AF30(const P3_62AF30 &);                       // 0x5B3580
    F3_62AF30(const F3_62AF30 &);                       // 0x5B3560
    F3_62AF30 &operator=(const F3_62AF30 &);            // 0x5B37D0
    F3_62AF30 operator-(const F3_62AF30 &);             // 0x5B3870
    F3_62AF30 operator+(const F3_62AF30 &);             // 0x5B3840
    void addf(float v) { x += v; y += v; z += v; }
    void Subtract(const F3_62AF30 &);                        // 0x5B38D0
    void Set(int, int, int);                           // 0x5B35F0
    void set(const P3_62AF30 &); void cp(const F3_62AF30 &);
    float GetLength();                                        // 0x5B3BA0
};
struct Q4_62AF30 { float w; F3_62AF30 v; Q4_62AF30(); Q4_62AF30(const Q4_62AF30 &o) : w(o.w), v(o.v) {} Q4_62AF30 &operator=(const Q4_62AF30 &o) { w = o.w; v = o.v; return *this; } };   // 0x4FF5C0
struct T4_62AF30 { float a[4]; };
struct Ob_62AF30 { P3_62AF30 *GetPosition(P3_62AF30 *); Q4_62AF30 *GetRotation(T4_62AF30 *); };
struct Es_62AF30 { int v; int MoveOrPushToRotated(P3_62AF30 *, Q4_62AF30 *, float, int, int); void MoveOrPushTo(P3_62AF30 *, float, int); };
struct Mv_62AF30 { void GetPose(F3_62AF30 *, Q4_62AF30 *); int Advance(int); void UndoAdvance(); };
class Vb_62AF30 { public: virtual void v0(); virtual void v4(); virtual void v8();
#if U9_VER >= 118    // 1.18 added this slot (TryMoveTo)
virtual void vc();
#endif
virtual int v10(P3_62AF30, Q4_62AF30); };
struct Oc_62AF30 { int IsSoundPlaying(int); };
extern unsigned g_tick_62AF30;
extern float g_m1_62AF30;
class LiftSupport : public B_007550C0 {
public:
    LiftSupport(ElemSlot);
    virtual ~LiftSupport();
    virtual int Save(int);
    virtual int Load(int);
    virtual void Update();
    virtual void OnRiderAdded(ElemSlot, int);
    virtual void OnRiderRemoved(ElemSlot, int);
    void Init_62AE20();
    M_00755088 m30;  // 0x30
    int m44;
    char _48[8];
    float m50, m54;
    char _58[0x18];
    int m70;
    float m74[3];
    float m80[3];
    int m8c;
};
#define S0C (*(ElemSlot *)&m0c)
#define OBJ0C (S0C.touch(), g_Recs[S0C.v].o)
