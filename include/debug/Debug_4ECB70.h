#pragma once
// unused parts of the rigid body code (4ECB70 .. 4EF650); layouts from cls/Anon_4ECBA0.h
void operator delete(void *);
struct Ev_D2c { int k, a, b, c, d; unsigned flags; int g, h; };     // key event, 0x20 B, passed by value
struct V3_D2c {
    float x, y, z;
    V3_D2c() {}
    V3_D2c(const V3_D2c &);                 // 0x5B3560
    V3_D2c(int, int, int);                  // 0x5B35D0
    V3_D2c operator-(const V3_D2c &);       // 0x5B3870
    V3_D2c operator*(float);                // 0x5B3900
    float Dot(const V3_D2c &);              // 0x5B3B70
};
inline float dot_D2c(V3_D2c &a, V3_D2c &b) { return a.Dot(b); }
struct Pt3_D2c { int x, y; short z; Pt3_D2c(const V3_D2c &); };     // 0x4DCD80
struct Obj_D2cb { char _0[0xa]; unsigned short id; void ApplyImpulseWithSpin(const V3_D2c &); };     // 0x4BF900
struct Rec12_D2c { int a, b; Obj_D2cb *id; };
extern Rec12_D2c *g_Recs_D2c;               // 0x8515D0
struct Slot_D2c {
    int v;
    Slot_D2c() { v = 0; }
    void Release(int);                      // 0x4C3B90
    int acquire(Obj_D2cb *);                // 0x4C3910
    void AssertValid();                           // 0x4C4E30
    int live() { return v != 0 && g_Recs_D2c[v].id != 0; }
    Obj_D2cb *obj() { return g_Recs_D2c[v].id; }
    void set(Obj_D2cb *o) { Release(v); v = acquire(o); }
    ~Slot_D2c() { Release(v); v = 0; }      // 0x401DE0
};
struct SlotP_D2c {                          // same handle without a destructor
    int v;
    int live() { return v != 0 && g_Recs_D2c[v].id != 0; }
    Obj_D2cb *obj() { return g_Recs_D2c[v].id; }
};
struct Contact_D2c { char _0[0x20]; Contact_D2c *next; Contact_D2c *f4ef650(); };
struct Poly_D2c {                           // 0x70
    V3_D2c v[4], n, en[4];
    int cnt;
    int ContainsPoint(V3_D2c *);
};
struct Body_D2c {
    int f0;
    SlotP_D2c s4;
    char _8[0xa0];
    Contact_D2c *contacts;                  // a8
    Obj_D2cb *GetObject_4ECB70();
    void ApplyImpulse(V3_D2c, V3_D2c);           // 0x4ECBA0
    void DeleteContacts();
};
struct Hold_D2c {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _0[0x7c];
#else
    char _0[0x78];
#endif
    Body_D2c *body; };
struct Hd_D2c { Hold_D2c *h; };
struct Reg_D2c {
    Hd_D2c *GetSlot(Obj_D2cb *);            // 0x4CD1D0
    void ApplyImpulse(Obj_D2cb *, V3_D2c, V3_D2c);    // 0x4CD550
};
extern Reg_D2c *g_Reg_D2c;                  // 0x8515E8
struct Pick_D2c { char _0[0x14]; Obj_D2cb *obj; V3_D2c *GetPosition(); };      // 0x5A7CA0
struct Mouse_D2c { Pick_D2c *GetHitModel(); void GetHitPoint(V3_D2c *); };         // 0x51C160 0x51C190
struct MapS_D2c;
struct Scr_D2c { char _0[0xb8]; V3_D2c dir; char _c4[0x2c]; int mode; };
struct Avatar_D2c { char _0[0xbc]; Scr_D2c *bc; char _c0[8]; Mouse_D2c *c8; MapS_D2c *cc; };
extern Avatar_D2c *g_Avatar_D2c;            // 0x850228
struct IterP_D2c { char b[0x64]; Obj_D2cb *FirstNearInMap(MapS_D2c *, Pt3_D2c *, int, unsigned, int); Obj_D2cb *NextNear(); };
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38(int);            // 0x5DDDC0
