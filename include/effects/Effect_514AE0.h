#ifndef REGION_514AE0_H
#define REGION_514AE0_H
// Region_514AE0: 514AE0 starts one particle (emitter E) from its definition D. Types end in the VA of the function.
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sqrt, sin, cos)
void *__cdecl operator new(unsigned);            // 0x7108F0
void __cdecl operator delete(void *);            // 0x7108E0
float __stdcall Poof_RandomSignedFloat_50F660(float);              // 0x50F660
float __fastcall Poof_RandomSignedInt_50F690(int);               // 0x50F690
float __stdcall Poof_RandomFloatInRange_50F6D0(float, float);       // 0x50F6D0
float __fastcall Poof_RandomIntInRange_50F720(int, int);          // 0x50F720
struct V3_514AE0 {
    float x, y, z;
    V3_514AE0() {}
    V3_514AE0(const V3_514AE0 &);
#ifdef VSET
    void set(float a, float b, float c) { x = a; y = b; z = c; }
#endif
    V3_514AE0 &operator=(const V3_514AE0 &);     // 0x5B37D0
    void AssignFromPoint(const struct P3_514AE0 &);          // 0x5B37F0
    V3_514AE0 operator+(const V3_514AE0 &) const;   // 0x5B3840
};
struct P3_514AE0 {
    int x, y; short z;
    P3_514AE0() {}
    P3_514AE0(const V3_514AE0 &);                // 0x4DCD80
};
struct Q4_514AE0 {
    float w; V3_514AE0 v;
    Q4_514AE0();                                 // 0x4FF5C0
    Q4_514AE0(const Q4_514AE0 &);
    Q4_514AE0 &operator=(const Q4_514AE0 &o) { w = o.w; v = o.v; return *this; }
    void Normalize();                                 // 0x5007B0
};
Q4_514AE0 __fastcall Quaternion_Multiply_501470(const Q4_514AE0 &, const Q4_514AE0 &);   // 0x501470
struct Node_514AE0 {                             // graphic node
    virtual void v0(int);
    void SetScale(const V3_514AE0 *);             // 0x5A6300
    void SetAlpha(int, int);                      // 0x5A6D50
    V3_514AE0 *GetWorldPosition();                        // 0x5A6240
};
struct EvReq_514AE0 {                            // 0x58 bytes
    int m0; char _4[0x10]; int m14; char _18[0x40];
    EvReq_514AE0();                              // 0x557B70
};
struct Anim_514AE0 { void TransitionToAnimation(EvReq_514AE0 *); };   // 0x558780
struct App_514AE0 {                              // appearance
    virtual void v0(int);
    char _4[0x24]; Anim_514AE0 *m28; char _2c[0x148]; Node_514AE0 *m174;
    void DetachElement(Node_514AE0 *, char);           // 0x5A8660
    int AttachElement(Node_514AE0 *, int, int);        // 0x5A8A70
    char GetAlpha();                              // 0x5A7E70
    void SetAlpha(char);                          // 0x5A7E40
    void UpdateMatrices();                              // 0x5A7FE0
    void CreateAnimationController();                              // 0x5A7A20
};
struct Obj_514AE0 {
    char _0[0x14]; unsigned char m14;
    P3_514AE0 GetPosition();                             // 0x4BE730
    Q4_514AE0 GetRotation();                             // 0x4BECE0
    V3_514AE0 *GetScale();                        // 0x4C14F0
    App_514AE0 *app();                           // 0x4BF7B0
    void SetProperty(int, int);                      // 0x4BF0D0
    void AddFlags(int);                           // 0x4BEAE0
    void SetScale(const V3_514AE0 *, int);        // 0x4C12D0
    void SetLinkNumber(unsigned short);                // 0x4BEE10
};
struct Rec12_514AE0 { int a, b; Obj_514AE0 *o; };
extern Rec12_514AE0 *g_Recs_514AE0;              // 0x8515D0
struct SlotV_514AE0;
struct Slot_514AE0 {
    int v;
    Slot_514AE0() {}
    Slot_514AE0(const Slot_514AE0 &o) { v = o.v; AddReference(v); }
    void Release(int);                           // 0x4C3B90
    void AddReference(int);                             // 0x4C60A0
    void AssertValid();                                // 0x4C4E30
    void SetProperty(int, int);                      // 0x4C56F0
    void IgnoreCollisionWith(Slot_514AE0);                   // 0x4C4F60
    int live() { return v != 0 && g_Recs_514AE0[v].o != 0; }
    Obj_514AE0 *obj() { AssertValid(); return g_Recs_514AE0[v].o; }
    Slot_514AE0 &operator=(const Slot_514AE0 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~Slot_514AE0() { Release(v); v = 0; }        // 0x401DE0
};
struct SlotV_514AE0 { int v; SlotV_514AE0(const SlotV_514AE0 &); ~SlotV_514AE0(); };   // 0x408870
Slot_514AE0 __fastcall Object_CreateAt(int, const P3_514AE0 *, int);   // 0x413810
Slot_514AE0 __fastcall Object_CreateByType(unsigned short, const P3_514AE0 *, const Q4_514AE0 *, int);   // 0x437330
struct Fac_514AE0 { App_514AE0 *Appearance_Load(unsigned short, int); };   // 0x4116C0
extern Fac_514AE0 *g_84f804_514AE0;
struct Def_514AE0 {
    Slot_514AE0 s0; int m4; int _8; int mc; int m10; int _14;
    unsigned char m18; char m19; char _1a[2];
    V3_514AE0 m1c; V3_514AE0 m28; char m34, m35; char _36[2];
    float m38, m3c, m40, m44, m48;
    V3_514AE0 m4c; float m58, m5c, m60, m64; char m68, m69; char _6a[2];
    float m6c, m70, m74, m78, m7c; char m80; char _81[3];
    int m84, m88; char m8c; char _8d[3];
    Q4_514AE0 m90; float ma0, ma4, ma8, mac; char mb0, mb1; char _b2[2];
    Q4_514AE0 mb4; float mc4, mc8, mcc, md0; char md4; char _d5[3];
    int md8, mdc; char me0; char _e1[0x10]; char mf1, mf2, _f3;
    int mf4; char mf8, mf9; unsigned short mfa[31];
    int m138; char m13c, m13d; char _13e[6];
    int m144, _148; char m14c, m14d, m14e, _14f;
    Slot_514AE0 m150; unsigned short m154, _156; int m158, m15c; char _160, m161; char _162[0x12];
    int m174; char m178, m179, m17a, _17b; unsigned short m17c; char _17e[0xe];
    int m18c; int m190; unsigned m194; char _198[5]; unsigned char m19d; char _19e[0xa];
    unsigned char m1a8, m1a9, m1aa, m1ab, m1ac, m1ad, m1ae; char _1af[0x1f1];
    char m3a0; char _3a1[0x67];
    unsigned char m408; char m409; char _40a[2]; int m40c[10]; int m434;
};
struct Nod_514AE0 { Def_514AE0 *m0; int m4; };
struct A_514AE0 { Def_514AE0 *m0; A_514AE0 *m4; int m8; int mc; Nod_514AE0 *m10[4]; char _20[0x30]; A_514AE0 *m50[10]; };
struct E_514AE0 {
    A_514AE0 *m0; int m4, m8; V3_514AE0 mc, m18; char _24[0xc]; V3_514AE0 m30;
    Q4_514AE0 m3c, m4c; int m5c; char m60; char _61[7]; unsigned short m68, _6a; Slot_514AE0 m6c;
    char _70[8]; int m78, _7c; E_514AE0 *m80; E_514AE0 *m84[10];
    int mac; Node_514AE0 *mb0; EvReq_514AE0 *mb4; int _b8; int mbc; char _c0[0x38]; char mf8;
    void Init_513EC0();                              // 0x513EC0
    void CreateLight_515B20();                              // 0x515B20
    void Start_514AE0(A_514AE0 *, E_514AE0 *, char, char);
};
E_514AE0 *__fastcall Effect_Create(A_514AE0 *, E_514AE0 *, int);      // 0x50BC90
void __fastcall Effect_ApplyForceFrom(E_514AE0 *, E_514AE0 *, Nod_514AE0 *);  // 0x50C560
struct Snd_514AE0 {
    void PlayInterfaceTemplate(int, char, char, int *);        // 0x53A160
    void PlayTemplateOnObject(SlotV_514AE0, int, char, char); // 0x537F10
};
extern Snd_514AE0 *g_ad1324_514AE0;
struct Fx_514AE0 {                               // screen effect, 0x134 bytes
    char _0[0x134];
    void SetVisible(char); void SetCenterPixels(int, int); void SetUsesCenter(char); void SetTexture_4323A0(const int *);
    void SetCornerColor(unsigned); void SetCenterColor(unsigned); void f4323f0(char); void SetCornerAlpha(unsigned char); void SetCenterAlpha(unsigned char);
};
struct FxH_514AE0 { char _0[0x100]; Fx_514AE0 *m100;
    Fx_514AE0 *get(int i) { return &m100[i]; }
    void w4327a0(int i, char a) { m100[i].SetVisible(a); }
    void w432640(int i, int a, int b) { m100[i].SetCenterPixels(a, b); }
    void w432790(int i, char a) { m100[i].SetUsesCenter(a); }
    void w4323a0(int i, const int *a) { m100[i].SetTexture_4323A0(a); }
    void w4324b0(int i, unsigned a) { m100[i].SetCornerColor(a); }
    void w432580(int i, unsigned a) { m100[i].SetCenterColor(a); }
    void w4323f0(int i, char a) { m100[i].f4323f0(a); }
    void w4325f0(int i, unsigned char a) { m100[i].SetCornerAlpha(a); }
    void w432620(int i, unsigned char a) { m100[i].SetCenterAlpha(a); }
};
struct Reg_514AE0 { void LinkObjectToCells(Obj_514AE0 *, int, int, int, int, int); };   // 0x4CB2D0
struct Lv_514AE0 { char _0[0xd0]; Reg_514AE0 *md0; };
struct G85_514AE0 { char _0[0xbc]; FxH_514AE0 *mbc; char _c0[0xc]; Lv_514AE0 *mcc; };
extern G85_514AE0 *g_850228_514AE0;
struct Wd_514AE0 { char _0[0x44]; int m44; int _48; int m4c, m50; };
extern Wd_514AE0 *g_ad127c_514AE0;
struct Gm_514AE0 { char m0; };
extern Gm_514AE0 *g_993268_514AE0;
extern int g_993274_514AE0, g_78dd54_514AE0, g_78dd50_514AE0;
#endif
