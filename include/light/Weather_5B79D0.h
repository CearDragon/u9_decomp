#pragma once
// Area_5B79D0: Gfx_5B7D80 = big object (ctor 5B7D80, reset 5B7E00, release 5B8610, dtor 5B8810)
struct ES_5B79D0 {
    int v;
    ES_5B79D0() { v = 0; }
    void Release(int);                 // 0x4C3B90
    int *acquire(int);                 // 0x4C3910
    void AssertValid();                      // 0x4C4E30
    void RebuildCollisionBody(int);                    // 0x4C4F10
    void fixup(int);                   // 0x4C60A0
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ES_5B79D0() { Release(v); v = 0; }
};
struct V3_5B79D0 {
    float x, y, z;
    V3_5B79D0() {}
    V3_5B79D0 &operator=(const V3_5B79D0 &);       // 0x5B37D0
    V3_5B79D0 operator-(const V3_5B79D0 &);        // 0x5B3870
    float GetLength();                                   // 0x5B3BA0
    V3_5B79D0(float, float, float);                // 0x5B35D0
};
struct V3b_5B79D0 : V3_5B79D0 { V3b_5B79D0(float, float, float); };   // 0x5B35B0
struct Flg_5B79D0 { char p[0xa8]; int fa8, fac; };
struct Obj_5B79D0 {
    virtual ~Obj_5B79D0();                // deleting dtor in slot 0
    Flg_5B79D0 *FindElement(int, int, int);   // 0x5A7640
    V3_5B79D0 *vget();                    // 0x5A7CA0
    void MarkDirty();                       // 0x5A7F00
    char p[0x16c];
    unsigned f170;
    struct Sub174_5B79D0 *f174;
};
struct Sub174_5B79D0 { char p[0xa8]; unsigned *pa8; };
struct HNpc_5B79D0 { int pad; };
struct HRec_5B79D0 {
    HNpc_5B79D0 *GetNpcRecord();                // 0x4BF6A0
    Obj_5B79D0 *GetAppearance();                 // 0x4BF7B0
};
struct Rec12_5B79D0 { int a, b; HRec_5B79D0 *obj; };
struct Rec16_5B79D0 { char p[6]; short w6; char q[8]; };
struct Fac_5B79D0 { Obj_5B79D0 *Appearance_Load(short, int); };                  // 0x4116C0
struct Cat_5B79D0 { void RemoveLight(int, int); };                           // 0x4D7050
struct Snd_5B79D0 { int f240(int); };                                    // 0x53A240
struct Sub_5B79D0 { Sub_5B79D0(); ~Sub_5B79D0(); };                      // 0x4E5970 / 0x4E59F0
struct Mgr2_5B79D0 { void RemoveModel(Obj_5B79D0 *); };                      // 0x55FA60
struct Cur_5B79D0 { char p[0x20]; int f20; };
struct Gev_5B79D0 {
    char p[0xbc]; Mgr2_5B79D0 *m_bc; char q[0xc]; Cur_5B79D0 *m_cc;
    HRec_5B79D0 *Avatar_GetObject();                                         // 0x49D870
};
struct C741_5B79D0 {                 // DoublyLinkedList (vftable 0x741B48, node list +4/+8, Clear 0x5E0DC0)
    virtual ~C741_5B79D0() { Clear(); }
    void Clear();
    void *f4, *f8;
    C741_5B79D0() { f4 = 0; f8 = 0; }
};
struct Ent_5B7D80 { Obj_5B79D0 *a; char p[0x10]; Obj_5B79D0 *b; char q[0x24]; };   // stride 0x3c
class Gfx_5B7D80 {
public:
    Gfx_5B7D80();
    ~Gfx_5B7D80();
    void Reset();
    void Release();
    int GetWeatherAt(V3_5B79D0);
    char __fastcall TakeOffArmor(ES_5B79D0 *out);
    int f0, f4, f8, fc;                 // 0x00
    char p10[4];
    int p14, p18, f1c;                  // 0x14
    char p20[4];
    int f24;
    char p28[0x18];
    short s40, s42;                     // 0x40
    int f44, f48, f4c, f50;
    V3_5B79D0 v54;                      // 0x54
    V3_5B79D0 v60;                      // 0x60
    int f6c;
    float f70, f74, f78, f7c;           // 0x70
    char p80[8];
    C741_5B79D0 c88;                    // 0x88
    int f94, f98, f9c, fa0, fa4, fa8, fac, fb0, fb4, fb8, fbc, fc0, fc4;   // 0x94
    char pc8[0x1c];
    char ents[0x3be4];                  // 0xe4: Ent_5B7D80[256] (last one cut short)
    int flags[256];                     // 0x3cc8
    int f40c8;
    char p40cc[0x10];
    int f40dc;
    Obj_5B79D0 *o40e0, *o40e4, *o40e8, *o40ec, *o40f0, *o40f4;
    Obj_5B79D0 *oa[8];                  // 0x40f8
    Obj_5B79D0 *ob[8];                  // 0x4118
    Obj_5B79D0 *o4138, *o413c, *o4140;
    int f4144;
    char c4148, c4149;
    int f414c;
    short s4150, s4152;
    int f4154;
    ES_5B79D0 slots[100];               // 0x4158
    int f42e8;
    int f42ec;
    char p42f0[0x14];
    int f4304, f4308, f430c, f4310;
    Sub_5B79D0 sub;                     // 0x4314
    char psub[0xfc0];
    int f52d8;
};
struct Grp_5B79D0 { int n; struct { int a[8]; int key; } e[4]; };   // 0x94 B
struct X_5B79D0 { char p[0x10]; X_5B79D0(int); };                        // ctor 0x4FF5C0
struct Ret_5B79D0 { int v; };
int __fastcall Armor_FindType(int, int);                        // 0x413930
char __fastcall Armor_FindNextByType(short, int *, int *);              // 0x413960
void __fastcall Armor_GetLevels_413A30(int *);                          // 0x413A30
void __fastcall Avatar_EquipArmor_413A50(int *);                           // 0x413A50
Ret_5B79D0 *__fastcall f4b03b0_5B79D0(Ret_5B79D0 *, unsigned short, int, int *, const X_5B79D0 &);   // 0x4B03B0
extern Grp_5B79D0 g_grp_5B79D0[6];         // 0x7A0F48
extern Gev_5B79D0 *g_gev_5B79D0;           // 0x850228
extern Rec12_5B79D0 *g_recs_5B79D0;        // 0x8515D0
extern Rec16_5B79D0 *g_recs16_5B79D0;      // 0xAE7C7C
extern Fac_5B79D0 *g_fac_5B79D0;           // 0x84F804
extern Snd_5B79D0 *g_snd_5B79D0;           // 0xAD1324
extern Cat_5B79D0 g_cat_5B79D0;            // 0x8515F0
extern char g_sub_5B79D0[];                // 0x131F700
extern char g_gfx_5B7D80[];                // 0x13206D8
extern "C" int atexit(void (__cdecl *)(void));
void __cdecl DestroyGlobal_WeatherDebugWindow();
void __cdecl DestroyGlobal_Weather();
struct Item_5B79D0 { int v; char p[0x34]; };
struct Rd_5B79D0 { int FindByName(const char *, Item_5B79D0 *); };            // 0x531260
struct Lk_5B79D0 { int FindByName(const char *, unsigned char *); };       // 0x530EC0
int __fastcall Random_Range_5B79D0(int, int);                           // 0x5E88A0
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern Rd_5B79D0 *g_rd_5B79D0;     // 0xAD1314
extern Lk_5B79D0 *g_lk_5B79D0;     // 0xAD1310
extern int g_98fa08, g_990c14, g_7a12e4, g_13259c0;
extern unsigned char g_131f6f8, g_13206c4, g_13206cc, g_13206d4;
extern char s7a12e8[], s7a12f4[], s7a1300[], s7a130c[], s7a131c[], s7a1328[], s7a1334[], s7a1340[];
extern int gi_7a76fc;
extern int gi_7a7700;
extern int gi_7a7704;
extern int gi_7a7708;
extern int gi_7a770c;
extern int gi_7a7710;
extern int gi_7a7714;
extern int gi_7a7718;
extern int gi_7a771c;
extern int gi_7a7720;
extern int gi_7a7724;
extern int gi_7a7728;
extern int gi_7a772c;
extern int gi_7a7730;
extern int gi_7a7734;
extern int gi_7a7738;
extern int gi_7a773c;
extern int gi_7a7740;
extern int gi_7a7744;
extern int gi_7a7748;
extern int gi_7a774c;
extern int gi_7a7750;
extern int gi_7a7754;
extern int gi_7a7758;
extern int gi_7a775c;
extern int gi_7a7760;
