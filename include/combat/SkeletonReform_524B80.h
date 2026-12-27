#ifndef AREA_524B80_H
#define AREA_524B80_H
// ---- shared handle types ----
struct P3_524B80 {
    int x, y; short z;
    P3_524B80() {}
    P3_524B80(int a, int b, short c) { x = a; y = b; z = c; }
    P3_524B80(const float *);              // 0x4DCD80
    P3_524B80 operator-(const P3_524B80 &o) const { P3_524B80 r; r.z = z - o.z; r.y = y - o.y; r.x = x - o.x; return r; }
};   // 0x4DCD80
struct Npc2_524B80 { char _0[0xc4]; unsigned flags; };
struct Q_524B80 { float q[4]; void ToMatrixTransposed(); };
struct Hmtx_524B80 { float f[12]; Hmtx_524B80(); void SetIdentity(); void Rotate(int, float); };                            // 0x4E1D50
struct V3_524B80;
struct Inner_524B80 { void UpdatePose(int, int); V3_524B80 *GetScale(); };   // 0x5A80D0, 0x5A7E00
struct Fin_524B80 { void SetIdleAnimation(int); };                                     // 0x559000
struct Flt_524B80 { float GetYaw(); };                                       // 0x500800
struct Qx_524B80 { char _0[16]; float GetYaw(); };
struct Obj_524B80 {
    char _0[0xa]; unsigned short type; char _c[8]; unsigned flags;
    P3_524B80 GetPosition(); void MaskFlags(int); void AddFlags(int);
    Inner_524B80 *GetAppearance();               // 0x4BF7B0
    Fin_524B80 *GetAnimCon();                 // 0x4BF800
    Flt_524B80 *GetRotation(V3_524B80 *);      // 0x4BECE0 (one argument)
    Npc2_524B80 *npc();                    // 0x4BF6A0
    Q_524B80 GetRotation(Hmtx_524B80 *);       // 0x4BECE0
};
struct Rec12_524B80 { int a, b; Obj_524B80 *id; };
extern Rec12_524B80 *g_Recs_524B80;
struct Ob51_524B80 { int FindId(const char *); };
extern Ob51_524B80 *g_ad0f5c_524B80;
struct Res_524B80 { unsigned short key; short _2; char name[0x20]; int h; };   // 0x28 B entries at 0x78FB08, 11 of them
extern Res_524B80 g_res_524B80[15];

struct V3_524B80 {
    float x, y, z;
    V3_524B80() {}
    V3_524B80(const V3_524B80 &);          // 0x5B3560
    V3_524B80(const P3_524B80 &);          // 0x5B3580
    V3_524B80(float, float, float);        // 0x5B35B0
    void Subtract(const V3_524B80 *);           // 0x5B38D0
    void asg(const V3_524B80 &);           // 0x5B37F0
    void setp(const V3_524B80 *);          // 0x5B37D0
    V3_524B80 operator-(const V3_524B80 &);   // 0x5B3870
    V3_524B80 add(V3_524B80 &);            // 0x5B3840
    V3_524B80 *scale(V3_524B80 *, float);  // 0x5B3900
    void nz();                             // 0x5B3630
    void sc(float);                        // 0x5B3980 / 0x5B39B0
    void m38a0(V3_524B80 *);               // 0x5B38A0
    float GetLength();                           // 0x5B3BA0
    float dot(const V3_524B80 &);          // 0x5B3B70
};
struct Npc_524B80 { char _0[0x5c]; P3_524B80 pos; };
extern Npc_524B80 *g_Npc_524B80;           // 0x98F31C

struct L1_524B80 { char _0[16]; V3_524B80 *GetCornerPosition(V3_524B80 *); void *GetRotation(Qx_524B80 *); };       // 0x4AE7C0
void __fastcall f4aebd0_524B80(L1_524B80 *, Obj_524B80 *, int, int);   // 0x4AEBD0
void *__fastcall f4b4ba0_524B80(int, int, V3_524B80, int, int, int, int, int, int, int, int, int, int, int);
extern int g_list_524B80[];                // 0x77FA28, zero terminated
extern void *g_pf_524B80;                  // 0x99192C
struct Slot_524B80 {                       // a handle member of the objects
    int v;
    void Release(int);                     // 0x4C3B90
    void AssertValid();                          // 0x4C4E30
    void AddReference(int);                       // 0x4C60A0
    int live() { return v != 0 && g_Recs_524B80[v].id != 0; }
    Obj_524B80 *obj() { AssertValid(); return g_Recs_524B80[v].id; }
    void assign(const struct ElemSlot_524B80 &o);
    int *acquire(Obj_524B80 *);            // 0x4C3910
    void snd(int, int);                    // 0x4C56F0
    int getprop(int);                      // 0x4C5640
    void set(Obj_524B80 *o) { Release(v); v = (int)acquire(o); }
};
struct ElemSlot_524B80 {                   // a handle local with its own destructor
    int v;
    ElemSlot_524B80() { v = 0; }
    void touch();                          // 0x4C4E30
    void Release(int);                     // 0x4C3B90
    int *acquire(Obj_524B80 *);            // 0x4C3910
    int getprop(int);                      // 0x4C5640
    void set(Obj_524B80 *o) { Release(v); v = (int)acquire(o); }
    ~ElemSlot_524B80() { Release(v); v = 0; }
};
inline void Slot_524B80::assign(const ElemSlot_524B80 &o) { Release(v); v = o.v; AddReference(v); }
struct Cell_524B80F { char _0[0x3c]; int CollectOfTypeNear(Obj_524B80 **, int, const P3_524B80 &, int, unsigned, unsigned); };   // 0x4C23B0

// ---- the "use object" activity: Act_524B80 ----
struct Av_524B80 {                         // the avatar behind Ent->me8
    virtual void d000(); virtual void d004(); virtual void d008(); virtual void d00C();
    virtual void d010(); virtual void d014(); virtual void d018(); virtual void d01C();
    virtual void d020(); virtual void d024(); virtual void d028(); virtual void d02C();
    virtual void d030(); virtual void d034(); virtual void d038(); virtual void d03C();
    virtual void d040(); virtual void d044(); virtual void d048(); virtual void d04C();
    virtual void d050(); virtual void d054(); virtual void d058(); virtual void d05C();
    virtual void d060(); virtual void d064(); virtual void d068(); virtual void d06C();
    virtual void d070(); virtual void d074(); virtual void d078(); virtual void d07C();
    virtual void d080(); virtual void d084(); virtual void d088(); virtual void d08C();
    virtual void d090(); virtual void d094(); virtual void d098(); virtual void d09C();
    virtual void d0A0(); virtual void d0A4(); virtual void d0A8(); virtual void d0AC();
    virtual void d0B0(); virtual void d0B4(); virtual void d0B8(); virtual void d0BC();
    virtual void d0C0(); virtual void d0C4(); virtual void d0C8(); virtual void d0CC();
    virtual void d0D0();
    virtual V3_524B80 *d0D4();
    virtual void d0D8(); virtual void d0DC(); virtual void d0E0();
    virtual void d0E4(V3_524B80 *, float, int, int);
    virtual void d0E8();
    virtual int d0EC();
    virtual void d0F0(); virtual void d0F4(); virtual void d0F8(); virtual void d0FC();
    virtual void d100(); virtual void d104(); virtual void d108(); virtual void d10C();
    virtual void d110(); virtual void d114(); virtual void d118(); virtual void d11C();
    virtual void d120(); virtual void d124(); virtual void d128(); virtual void d12C();
    virtual void d130(); virtual void d134();
    virtual void d138(int);
    char _p[0xd8 - 4];
    unsigned fd8;
    char _q[0x1f8 - 0xdc];
    float f1f8;
    float g1f8() { return f1f8; }
};
struct Ent_524B80 { char _0[0xe8]; Av_524B80 *me8; };
class Act_524B80 {
public:
    Ent_524B80 *m0;
    Slot_524B80 m4;
    Slot_524B80 m8;
    char _c[0x28 - 0xc];
    int m28;
    V3_524B80 m2c;
    V3_524B80 m38;
    float m44;
    char _48[4];
    int m4c;
    char _50[4];
    V3_524B80 m54;
    int m60;
    char _64[8];
    float m6c;
    int m70;
    void UseObject(Obj_524B80 *);
    void WalkToBed(struct ElemSlot_524B80);
    void PlaceInNearestBed();
    void StartUseAnimation();                        // 0x525A40
    void FinishUse();                        // 0x525E10
};
struct Rec16_524B80 { char _0[4]; unsigned short s4; char _6[10]; };
extern Rec16_524B80 *g_Recs16_524B80;      // 0xAE7C7C
extern float g_zero_524B80;                // 0x74C5FC
Obj_524B80 *__fastcall f40f930_524B80(int, int, P3_524B80, int, int, int, int);   // 0x40F930
float __stdcall f4b3ac0_524B80(float);     // 0x4B3AC0
V3_524B80 __fastcall f410ae0_524B80(Obj_524B80 *);
struct Cell_524B80 { Slot_524B80 s; char _4[0x5c - 4]; };   // 0x5C B cells at +0xD8 of the class
class Cls_527500 {
public:
    char _0[0xd8];
    Cell_524B80 m_d8[11];
    char _4d4_pad[0x4d4 - 0xd8 - 11 * 0x5c];
    Slot_524B80 m_4d4;
    bool AreAllBonesThere();
    bool CollectBones();
};
extern Act_524B80 *g_act_524B80;           // 0x131F668
#endif
