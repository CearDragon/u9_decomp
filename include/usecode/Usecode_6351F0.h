// D4c: unused functions 0x6351F0-0x6354A0, 0x637890, 0x6389A0, 0x639470, 0x639FD0. Self-contained models (suffix _D4c).
#pragma once
extern "C" char *strcpy(char *, const char *);
extern "C" int sprintf(char *, const char *, ...);
#pragma intrinsic(strcpy)
struct V3_D4c;
struct P3_D4c {
    int x, y; short z;
    P3_D4c() {}
    P3_D4c(const V3_D4c &);                       // 0x4DCD80
    void SetFromFloats(const V3_D4c &);                     // 0x4DCE10
    void operator-=(const P3_D4c &o) { x -= o.x; y -= o.y; z -= o.z; }
    int len2() { int a = x, b = y, c = z; return a * a + b * b + c * c; }
};
struct Q_D4c;
struct Qr_D4c { float w, x, y, z; };
struct V3_D4c {
    float x, y, z;
    V3_D4c() {}
    V3_D4c(const V3_D4c &);
    V3_D4c(int, int, int);                        // 0x5B35D0
    V3_D4c(const P3_D4c &);                       // 0x5B3580
    V3_D4c &operator=(const V3_D4c &);            // 0x5B37D0
    V3_D4c operator+(const V3_D4c &) const;       // 0x5B3840
    V3_D4c operator*(const Qr_D4c &) const;        // 0x5B4130
};
struct P3n_D4c { int x, y; short z; void operator=(const V3_D4c &); };   // no constructor: declared inside a switch; 0x4DCD80
struct Hm_D4c { float m[12]; Hm_D4c(); void xf(const V3_D4c *, V3_D4c *); };   // 0x4E1D50, 0x4E1F60
struct Q_D4c {
    float w; V3_D4c v;
    Q_D4c();                                      // 0x4FF5C0
    Q_D4c &operator=(const Q_D4c &o) { w = o.w; v = o.v; return *this; }
    void SetYaw(float);                              // 0x500780
    void ToMatrixTransposed_Copy2(Hm_D4c *);                         // 0x501250
    void fromAxis(const V3_D4c &, float);         // 0x5000D0
};
Q_D4c __fastcall Quaternion_Multiply(const Q_D4c &, const Q_D4c &);   // 0x501470
struct Get_D4c { void UpdatePose(int, int); };
struct Stat_D4c {
    unsigned short cur, max;
    void add(float f) { unsigned short v = cur - (int)(max * f); cur = max < v ? max : v; }
};
struct Npc_D4c { char _p[0x34]; Stat_D4c m34; char _38[2]; Stat_D4c m3a; };
struct Obj_D4c {
    char _p[0xa]; unsigned short w0a; int _c[2]; unsigned f14;
    P3_D4c *GetPosition(P3_D4c *);
    P3_D4c pos();                                 // 0x4BE730
    void GetRotation(Qr_D4c *);                       // 0x4BECE0
    Qr_D4c rot();                                 // 0x4BECE0
    unsigned short cond();                        // 0x4BEE30
    void setCond(unsigned short);                 // 0x4BEE10
    void AddFlags(int);                                // 0x4BEAE0
    void MaskFlags(int);                                // 0x4BEB00
    Get_D4c *GetAppearance();                               // 0x4BF7B0
    Npc_D4c *GetNpcRecord();                               // 0x4BF6A0
};
struct Rec_D4c { int a, b; Obj_D4c *id; };
extern Rec_D4c *g_Recs_D4c;
struct Trig_D4c { void Trigger_RunScript(Obj_D4c *, int, int); };
extern Trig_D4c *g_Trig_D4c;
struct SlotN_D4c {
    int v;
    SlotN_D4c(const SlotN_D4c &) throw();         // 0x408870
    ~SlotN_D4c() {}
    void AssertValid();
    Obj_D4c *obj() { AssertValid(); return g_Recs_D4c[v].id; }
    int RotateTo(Q_D4c *, int);
    P3_D4c GetPointAlongLine(P3_D4c *, P3_D4c *, int);
    int PlaceAlongLine(P3_D4c *, P3_D4c *, int);
};
struct Slot_D4c {
    int v;
    Slot_D4c() { v = 0; }
    Slot_D4c(const Slot_D4c &);                   // 0x408870
    ~Slot_D4c() { Release(v); v = 0; }
    Slot_D4c &operator=(const Slot_D4c &o) { Release(v); v = o.v; AddReference(v); return *this; }
    Slot_D4c &ObjectRef_Assign(const Slot_D4c &);           // 0x5F5460, out-of-line operator=
    void Release(int);
    int acquire(Obj_D4c *);
    void AddReference(int);
    void AssertValid();
    void snd(int, int);                           // 0x4C56F0
    int MoveToRotated(P3_D4c *, Qr_D4c *, int);         // 0x4C3C50
    void set(Obj_D4c *o) { Release(v); v = acquire(o); }
    int live() { return v != 0 && g_Recs_D4c[v].id != 0; }
    Obj_D4c *obj() { AssertValid(); return g_Recs_D4c[v].id; }
};
struct Slot2_D4c { int v; void AssertValid(); Obj_D4c *obj() { AssertValid(); return g_Recs_D4c[v].id; } };
struct Fill_D4c { char _p[0x3c]; int CollectByLinkNear(Obj_D4c **, int, P3_D4c *, int, unsigned); };   // 0x4C2880
struct Proc_D4c {
    virtual ~Proc_D4c();
    virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010(); virtual void vf014();
    virtual void vf018(); virtual void vf01C(); virtual void vf020(); virtual void vf024(Proc_D4c *);
    void SetName(const char *);
};
Proc_D4c *__fastcall ItemMover_StartMove(SlotN_D4c, P3_D4c *, int, float);
Proc_D4c *__fastcall ItemMover_StartRotate(Slot_D4c, const V3_D4c &, int, float, int);
Slot_D4c __fastcall Object_CreateAt(int, P3n_D4c *, int);
Slot_D4c __fastcall Object_CreateByType(int, P3_D4c *, Qr_D4c *, int);
// 0x6351F0: member of the FBX_635110 process
struct Fbx_D4c : Proc_D4c {
    char _4[0xd4];
    SlotN_D4c m_d8;
    char _dc[0x168 - 0xdc];
    int m168, m16c, m170;
    Q_D4c m174;
    P3_D4c m184;
    void Run_6351F0();
};
// 0x635450-0x6354A0, 0x637890, 0x6389A0, 0x639470, 0x639FD0: usecode objects (two handles, action, value)
struct Use_D4c {
    Slot_D4c m0;
    Slot_D4c m4;
    int m8, mc, m10;
    int _14[2];
    char m1c[0x100];
    void Usecode_TouchSimpleTrigger();
    void Usecode_TouchForceField();
    void Usecode_PedestalAppear();
    void Usecode_UseFountain();
    void Usecode_RuneColumnAppear();
    void Usecode_WaterMillAppear();
};
struct L_D4c { int a, b, c, d; V3_D4c GetCornerPosition(); };
