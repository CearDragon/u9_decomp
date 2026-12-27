#pragma once
// O10e: the "ship" activity object (0x131F668), methods 523EE0 5248B0 524B80 5253B0 525740
struct P3_O10e {
    int x, y; short z;
    P3_O10e() {}
    P3_O10e(int a, int b, short c) { x = a; y = b; z = c; }
    P3_O10e(const struct V3_O10e *);                 // 0x4DCD80
};
struct V3_O10e {
    float x, y, z;
    V3_O10e() {}
    V3_O10e(const V3_O10e &);                        // 0x5B3560
    V3_O10e(const P3_O10e &);                        // 0x5B3580
    V3_O10e(float, float, float);                    // 0x5B35B0
    void nz();                                       // 0x5B3630
    void Assign(const V3_O10e *);                       // 0x5B37D0
    void AssignFromPoint(const V3_O10e *);                      // 0x5B37F0
    V3_O10e *Plus(V3_O10e *, const V3_O10e *);        // 0x5B3840
    V3_O10e operator-(const V3_O10e &);              // 0x5B3870
    void addTo(const V3_O10e *);                     // 0x5B38A0
    void Subtract(const V3_O10e *);                       // 0x5B38D0
    V3_O10e *Times(V3_O10e *, float);                // 0x5B3900
    void Scale(float);                                 // 0x5B3980
    void div(float);                                 // 0x5B39B0
    float Dot(const V3_O10e &);                      // 0x5B3B70
    float GetLength();                                     // 0x5B3BA0
};
struct Q_O10e { float q[4]; float GetYaw(); void ToMatrixTransposed(struct Mx_O10e *); };              // 0x500800 0x500FF0
struct Mx_O10e { float f[12]; Mx_O10e(); void ident(); void Rotate(int, float); };      // 0x4E1D50 0x4E1D80 0x4E20B0
struct Req_O10e {
    Req_O10e();                                      // 0x557B70
    int f0, f4, f8; char fc; float f10; int f14, f18, f1c, f20, f24, f28;
    int f2c, f30, f34; char _rest[0x58 - 0x38];
};
struct Anim_O10e { char TransitionToAnimation(Req_O10e *); void SetIdleAnimation(int); };                         // 0x558780 0x559000
struct Mesh_O10e { void UpdatePose(int, int); V3_O10e *GetScale(); };                       // 0x5A80D0 0x5A7E00
struct Npc_O10e { char _0[0xc4]; unsigned flags; };
struct Obj_O10e {
    char _0[0xa]; unsigned short type; char _c[8]; unsigned flags;
    P3_O10e GetPosition();                                   // 0x4BE730
    void setf(int);                                  // 0x4BEAE0
    Q_O10e *GetRotation(Q_O10e *);                           // 0x4BECE0
    Mesh_O10e *mesh();                               // 0x4BF7B0
    Anim_O10e *anim();                               // 0x4BF800
    Npc_O10e *GetNpcRecord();                                 // 0x4BF6A0
};
struct Rec_O10e { int a, b; Obj_O10e *id; };
extern Rec_O10e *g_Recs_O10e;                        // 0x8515D0
struct Slot_O10e {
    int v;
    void Release(int);                               // 0x4C3B90
    int acquire(Obj_O10e *);                         // 0x4C3910
    void AssertValid();                                    // 0x4C4E30
    void AddReference(int);                                 // 0x4C60A0
    void snd(int, int);                              // 0x4C56F0
    int prop(int);                                   // 0x4C5640
    int live() { return v != 0 && g_Recs_O10e[v].id != 0; }
    Obj_O10e *obj() { AssertValid(); return g_Recs_O10e[v].id; }
    void set(Obj_O10e *o) { Release(v); v = acquire(o); }
    void copy(const struct ESlot_O10e &o);
};
struct ESlot_O10e {                                  // by value, with destructor 0x401DE0
    int v;
    void Release(int);
    void AssertValid();
    Obj_O10e *obj() { AssertValid(); return g_Recs_O10e[v].id; }
    ~ESlot_O10e() { Release(v); v = 0; }
};
inline void Slot_O10e::copy(const ESlot_O10e &o) { Release(v); v = o.v; AddReference(v); }
struct Spot_O10e { float m[4]; V3_O10e *GetCornerPosition(V3_O10e *); Q_O10e *GetRotation(Q_O10e *); };
void __fastcall MarkerPolygon_FindFirstInObject(Spot_O10e *, Obj_O10e *, int, int);
void *__fastcall Pathfinder_Create(V3_O10e, int, int, int, int, int, int, float, int, int, int, int, int, int);
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17(float);
Obj_O10e *__fastcall Object_FindNearestOfType(int, int, P3_O10e, int, int, int, int);
V3_O10e *__fastcall Object_GetUsePoint(V3_O10e *, Obj_O10e *);
void __fastcall Clock_SetFrameTime(int);
#define V_(n) virtual void n() = 0;
struct Av_O10e {
    V_(a00) V_(a01) V_(a02) V_(a03) V_(a04) V_(a05) V_(a06) V_(a07) V_(a08) V_(a09)
    V_(a10) V_(a11) V_(a12) V_(a13) V_(a14) V_(a15) V_(a16) V_(a17) V_(a18) V_(a19)
    V_(a20) V_(a21) V_(a22) V_(a23) V_(a24) V_(a25) V_(a26) V_(a27)
    virtual void v70(V3_O10e *, int, int, int) = 0;
    V_(b29) V_(b30) V_(b31) V_(b32) V_(b33) V_(b34) V_(b35) V_(b36) V_(b37) V_(b38) V_(b39)
    V_(b40) V_(b41) V_(b42) V_(b43) V_(b44) V_(b45) V_(b46) V_(b47) V_(b48) V_(b49)
    V_(b50) V_(b51) V_(b52)
    virtual V3_O10e *vd4() = 0;
    V_(c54) V_(c55) V_(c56)
    virtual void ve4(V3_O10e *, float, int, int) = 0;
    V_(c58)
    virtual int vec() = 0;
    V_(c60) V_(c61) V_(c62) V_(c63)
    virtual void v100() = 0;
    V_(c65)
    virtual void v108() = 0;
    V_(d67) V_(d68) V_(d69) V_(d70) V_(d71) V_(d72) V_(d73) V_(d74) V_(d75) V_(d76) V_(d77)
    virtual void v138(int) = 0;
    char _04[0xd8 - 4];
    unsigned fd8;
    char _dc[0x1d4 - 0xdc];
    float f1d4;
    char _1d8[0x1f8 - 0x1d8];
    float f1f8;
    float get1f8() { return f1f8; }
    void set1f8(float f) { f1f8 = f; }
};
#undef V_
struct Top_O10e { char _00[0xe8]; Av_O10e *sub; };
struct Self_O10e { char _0[0x5c]; P3_O10e pos; };
extern Self_O10e *g_Npc_O10e;                        // 0x98F31C
struct Ty_O10e { char _0[4]; unsigned short s4; char _6[10]; };
extern Ty_O10e *g_Types_O10e;                        // 0xAE7C7C
extern int g_List_O10e[];                            // 0x77FA28
extern void *g_Path_O10e;                            // 0x99192C
extern int g_7876f8_O10e;
class Ship_O10e {
public:
    Top_O10e *m0;
    Slot_O10e m4, m8;
    char _c[0x24 - 0xc];
    int m24, m28;
    V3_O10e m2c, m38;
    float m44;
    int m48, m4c;
    char _50[4];
    V3_O10e m54;
    int m60;
    char _64[8];
    float m6c;
    int m70;
    void WalkToSeat(ESlot_O10e);
    int LeaveSeatOrBed(int);
    void WalkToBed(ESlot_O10e);
    void PlaceInNearestBed();
    void UseObject(Obj_O10e *);
    void EndSitting();
    void EndSleeping();
    void StartUseAnimation();
    void FinishUse();
};
