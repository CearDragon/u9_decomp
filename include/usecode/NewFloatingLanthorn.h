#ifndef NFL_H
#define NFL_H
struct Obj_NFL;
struct Rec12 { int a, b; Obj_NFL *id; };
extern Rec12 *g_Recs;
struct V3_NFL {
    float x, y, z;
    void AssignFromPoint(const V3_NFL &);
    void set(const V3_NFL &);
    void set3(float, float, float);
    V3_NFL operator-(const V3_NFL &);
    V3_NFL add(const V3_NFL &);
    void subeq(const V3_NFL &);
    float len();
};
struct W_NFL : V3_NFL { W_NFL() {} W_NFL(const V3_NFL &); };
struct P3_NFL { float x, y, z; P3_NFL() {} void init(const float *); };
struct X_NFL { char b[0x10]; X_NFL(); };
struct Obj_NFL {
    int _0[5]; unsigned flags;
    void AddFlags(int); void MaskFlags(int);
    unsigned short GetLinkNumber();
    V3_NFL GetPosition();
    V3_NFL *GetRotation(V3_NFL *);
};
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int); void AddReference(int); void touch();
    int getprop(int); void snd(int, int);
    int MoveOrPushToRotated(P3_NFL *, V3_NFL *, float, int, int); void MoveOrPushTo(P3_NFL *, float, int);
    void Save(int); void Load(int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
class Process {
public:
    Process();
    virtual ~Process();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep(); virtual void Suspend();
    virtual void Resume(); virtual void WaitFor(); virtual void MakeWait(); virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(int);
    virtual void AddObject(int);
    virtual void ClearMap(int); virtual void RemoveObject(); virtual bool IsOnMap(int); virtual int HasObject(int);
    virtual void SetCurrentMap();
    void SetName(const char *);
    char _body[0xd4];
};
struct M_NFL {
    char _b[0x14];
    M_NFL();
    ~M_NFL();
    void Save(int); void Load(int);
    int Build(ElemSlot, int);
    int Advance(int); void GetPose(V3_NFL *, V3_NFL *); void UndoAdvance();
};
struct F3_62A280; 
struct P3_62A280 { int x, y; short z; P3_62A280() {} P3_62A280(const F3_62A280 &); void set(const F3_62A280 &); };   // 0x4DCD80
struct F3_62A280 {
    float x, y, z;
    F3_62A280() {}
    F3_62A280(const P3_62A280 &);                       // 0x5B3580
    F3_62A280(const F3_62A280 &);                       // 0x5B3560
    F3_62A280 &operator=(const F3_62A280 &);            // 0x5B37D0
    F3_62A280 operator-(const F3_62A280 &);             // 0x5B3870
    F3_62A280 operator+(const F3_62A280 &);             // 0x5B3840
    void addf(float v) { x += v; y += v; z += v; }
    void Subtract(const F3_62A280 &);                        // 0x5B38D0
    void Set(int, int, int);                           // 0x5B35F0
    float GetLength();                                        // 0x5B3BA0
};
struct Q4_62A280 { float w; F3_62A280 v; Q4_62A280(); Q4_62A280 &operator=(const Q4_62A280 &o) { w = o.w; v = o.v; return *this; } };   // 0x4FF5C0
struct T4_62A280 { float a[4]; };
struct Ob_62A280 { P3_62A280 *GetPosition(P3_62A280 *); Q4_62A280 *GetRotation(T4_62A280 *); };
struct Es_62A280 { int v; int MoveOrPushToRotated(P3_62A280 *, Q4_62A280 *, float, int, int); void MoveOrPushTo(P3_62A280 *, float, int); };
struct Mv_62A280 { void GetPose(F3_62A280 *, Q4_62A280 *); };
extern char s_NFL1[], s_NFL2[];
extern float g_NFL_m1;
extern unsigned g_tick;
class NewFloatingLanthorn : public Process {
public:
    NewFloatingLanthorn();
    NewFloatingLanthorn(ElemSlot);
    virtual ~NewFloatingLanthorn();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    ElemSlot m_d8;
    M_NFL m_dc;
    int m_f0;
    char _f4[8];
    float m_fc;
    float m_100;
    char _104[0x18];
    int m_11c, m_120;
    V3_NFL m_124, m_130;
    int m_13c;
};
#endif
