#pragma once
// Area_4F72F0.h
typedef unsigned short u16;
typedef unsigned char u8;

struct Rec2_4F72F0 { char pad[0xa]; u16 id; };
struct Rec12_4F72F0 { int a, b; Rec2_4F72F0 *p; };
extern Rec12_4F72F0 *g_Recs_4F72F0;                    // 0x8515D0

struct Slot_4F72F0 {
    int v;
    void Release(int);                                 // 4C3B90
    void AssertValid();                                      // 4C4E30
    void AddReference(int);                                   // 4C60A0
    Slot_4F72F0(const Slot_4F72F0 &o) { v = o.v; AddReference(o.v); }
    ~Slot_4F72F0() { Release(v); v = 0; }              // 401DE0
};

struct V3_4F72F0 {
    float x, y, z;
    V3_4F72F0(const V3_4F72F0 &);                      // 5B3560
    V3_4F72F0(float, float, float);                    // 5B35B0
};
struct Q_4F72F0 {                                      // 16 bytes
    float w; float x, y, z;
    Q_4F72F0() {}
};
struct QL_4F72F0 : Q_4F72F0 {
    QL_4F72F0();                                       // 4FF5C0
    void SetFromEulerVector(const V3_4F72F0 &);                       // 4FFA70
};
Q_4F72F0 *__fastcall Quaternion_Multiply(Q_4F72F0 *, Q_4F72F0 *, Q_4F72F0 *);   // 501470

struct Inner_4F72F0 {
    virtual void i00();
    virtual void i01();
    virtual void i02();
    virtual void i03();
    virtual void i04();
    virtual void i05();
    virtual void i06();
    virtual void i07();
    virtual void i08();
    virtual void i09();
    virtual void i0A();
    virtual void i0B();
    virtual void i0C();
    virtual void i0D();
    virtual void i0E();
    virtual void i0F();
    virtual void i10();
    virtual void i11();
    virtual void i12();
    virtual void i13();
    virtual void i14();
    virtual void i15();
    virtual void i16();
    virtual void i17();
    virtual void i18();
    virtual void i19();
    virtual void i1A();
    virtual void i1B();
    virtual void i1C();
    virtual void i1D();
    virtual void i1E();
    virtual void i1F();
    virtual void i20();
    virtual void i21();
    virtual void i22();
    virtual void i23();
    virtual void i24();
    virtual void i25();
    virtual void i26();
    virtual void i27();
    virtual void i28();
    virtual void i29();
    virtual void i2A();
    virtual void i2B();
    virtual void vfb0(float *, float *);
    virtual void j2D();
    virtual void j2E();
    virtual void j2F();
    virtual void j30();
    virtual void j31();
    virtual void j32();
    virtual void j33();
    virtual void j34();
    virtual V3_4F72F0 *vfd4();
};
struct Phys_4F72F0 {
    char pad[0xc8];
    float fc8;
    char pad2[0x17c - 0xcc];
    V3_4F72F0 v17c;
    Q_4F72F0 q188;
    Q_4F72F0 *GetRotation();                             // 5A7BE0
    void SetRotation(Q_4F72F0 *);                        // 5A7B50
    V3_4F72F0 *GetPosition();                            // 5A7CA0
    void SetPosition(V3_4F72F0 *);                       // 5A7C20
};
struct Own_4F72F0 { char pad[0xd8]; Slot_4F72F0 sl; };
struct Nd_4F72F0 { char pad[0x4c]; int flags;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
char pad2[0x84 - 0x50];
#else
char pad2[0x80 - 0x50];
#endif
int f84; };
struct Hd_4F72F0 { Nd_4F72F0 *n; };
struct Reg_4F72F0 { Hd_4F72F0 *GetSlot(Rec2_4F72F0 *); };   // 4CD1D0
extern Reg_4F72F0 *g_Reg_4F72F0;                           // 0x8515E8

struct Info_4F72F0 {
    char pad[0x34]; u16 w34;
    char pad2[0x48 - 0x36]; u8 b48;
    char pad3[0x4c - 0x49]; u16 w4c;
    char pad4[0xc4 - 0x4e]; u8 bc4;
};
struct Obj_4F72F0 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void vf50(Slot_4F72F0);
    virtual void vf54(Obj_4F72F0 *);
    virtual void vf58(Slot_4F72F0);
    virtual void vf5c(Obj_4F72F0 *);
    virtual void v18();
    virtual void v19();
    virtual void v1A();
    virtual void v1B();
    virtual void v1C();
    virtual void v1D();
    virtual void v1E();
    virtual void v1F();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2A();
    virtual void v2B();
    virtual void v2C();
    virtual void v2D();
    virtual void v2E();
    virtual void v2F();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3A();
    virtual void v3B();
    virtual void vf0f0();
    virtual void v3D();
    virtual void v3E();
    virtual void v3F();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual int vf114();
    virtual void v46();
    virtual void v47();
    virtual char vf120();
    virtual void v49();
    virtual void v4A();
    virtual void v4B();
    virtual void v4C();
    virtual void v4D();
    virtual void v4E();
    virtual void v4F();
    virtual void v50();
    virtual void vf144();
    virtual int vf148();
    virtual void v53();
    virtual void vf150();
    virtual void v55();
    virtual void v56();
    virtual int vf15c(Obj_4F72F0 *);
    Obj_4F72F0 *next;                                  // +4
    Own_4F72F0 *f08;                                   // +8
    Info_4F72F0 *f0c;                                  // +0xc
    char pad10[4];
    Inner_4F72F0 *f14;                                 // +0x14
    char pad18[8];
    int f20;                                           // +0x20
    char pad24[0x40 - 0x24];
    int f40;
    char pad44[0x6d - 0x44];
    char b6d;
    char pad6e[0x158 - 0x6e];
    int f158;
    char pad15c[0x174 - 0x15c];
    int f174;
    void TickHitProtection(unsigned);                            // 43FA30
};

struct Proc_4F72F0 {
    char pad[0x14]; int f18; char pad2[0xd8 - 0x1c];
    Proc_4F72F0();                                     // 585560
    virtual ~Proc_4F72F0();                            // 585600
    void SetName(const char *);                        // 5DDC40
};
struct LT_4F72F0 {
    int n4, n8;
    LT_4F72F0() { n8 = 0; n4 = 0; }
    virtual ~LT_4F72F0();                              // 411DA0
    void Clear();                                      // 5E1080
};
extern char s_StrikeZoneDebug_4F72F0[17];              // 0x78B428
struct SZ_4F72F0 : Proc_4F72F0 {
    LT_4F72F0 list;                                    // +0xD8
    SZ_4F72F0() { SetName(s_StrikeZoneDebug_4F72F0); f18 = 0; list.Clear(); }
    int pad_e4;
    virtual ~SZ_4F72F0() {}
};
extern SZ_4F72F0 *g_98f328_4F72F0;                     // 0x98F328

struct Sys837_4F72F0 { void ClearCombatOverride(int); };             // 4041E0
extern Sys837_4F72F0 *g_837ba0_4F72F0;                 // 0x837BA0
struct List_4F72F0 { void remove_dead(); };            // 4BCD10
extern List_4F72F0 *g_List_4F72F0;                     // 0x8513C4
extern unsigned g_tick_4F72F0;                         // 0x83D3A0
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);

struct NpcBase_4F72F0 {
    Obj_4F72F0 *slot[512];                             // +0
    Obj_4F72F0 *head;                                  // +0x800
    Obj_4F72F0 *tab[512];                              // +0x804
    int count;                                         // +0x1004
    char pad1008[0x1024 - 0x1008];
    Phys_4F72F0 *f1024;
    Phys_4F72F0 *f1028;
    unsigned f102c;
    int f1030;
    Obj_4F72F0 *at(int i) { return i >= 0 ? slot[i] : 0; }
    void Update_4F72F0();                                      // 4F72F0
    int IsStandingOnNpc(int idx, float *out);                    // 4F7610
    void f77c0(Slot_4F72F0 s);                         // 4F77C0
    void f78e0(Slot_4F72F0 s);                         // 4F78E0
    void RemoveAI(int);                                   // 4F7010
    void UpdatePoison(Obj_4F72F0 *);                          // 4F9920
    void UpdateCombatMusic();                                    // 4FA9F0
};
void __fastcall f9920_4F72F0(NpcBase_4F72F0 *, Obj_4F72F0 *);
extern float g_k1_4F72F0, g_k2_4F72F0, g_k3_4F72F0, g_k4_4F72F0;   // 74AF94 74AF98 74AF9C 74AFA0
