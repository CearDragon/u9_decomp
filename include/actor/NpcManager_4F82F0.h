#ifndef AREA_4F82F0_H
#define AREA_4F82F0_H
struct Ent_4F82F0;
struct Big_4F82F0;
struct Inner_4F82F0;
struct Obj_4F82F0;
struct Node_4F82F0;
struct V3_4F82F0 {
    float x, y, z;
    V3_4F82F0() {}
    V3_4F82F0(const V3_4F82F0 &o);       // 0x5B3560
    void assign(const V3_4F82F0 *p);     // 0x5B37D0
    V3_4F82F0 operator-(const V3_4F82F0 &o);   // 0x5B3870
    V3_4F82F0 operator+(const V3_4F82F0 &o);   // 0x5B3840
    void scale(float);                   // 0x5B3980
    float len();                         // 0x5B3BA0
    void asg(const V3_4F82F0 &o);        // 0x5B37F0
};
struct P16_4F82F0 { int a, b, c, d; P16_4F82F0(const P16_4F82F0 &o); };   // 0x417070
struct WRec_4F82F0 { unsigned type, cls, mn, mx; float reach, radius; unsigned magic; };
struct NRec_4F82F0 { int f0, lo, hi, f3, f4; unsigned mult; int mode; };
struct CM_4F82F0 { char p[0x44]; float ApplyMultiplier(unsigned); };       // 0x449F10
struct HpW_4F82F0 { unsigned short v; void sub(unsigned short); };         // 0x4F1CC0
struct ElemSlot_4F82F0 {
    int v;
    ElemSlot_4F82F0() { v = 0; }
    void release(int);                   // 0x4C3B90
    void fixup(int);                     // 0x4C60A0
    void touch();                        // 0x4C4E30
    Big_4F82F0 *get();                   // 0x4C4E40
    unsigned getprop(int);               // 0x4C5640
    ~ElemSlot_4F82F0() { release(v); v = 0; }
    ElemSlot_4F82F0 &operator=(const ElemSlot_4F82F0 &o) { release(v); v = o.v; fixup(v); return *this; }
};
struct Obj_4F82F0 {
    char p0[0xa];
    unsigned short wa;
    char pc[0xf4];
    V3_4F82F0 GetPosition();                 // 0x4BE730
    Inner_4F82F0 *GetAppearance();             // 0x4BF7B0
};
struct Inner_4F82F0 {
    char p0[0xc8];
    float fc8;
    V3_4F82F0 *GetPosition();                // 0x5A7CA0
};
struct Rec12_4F82F0 { int a, b; Obj_4F82F0 *id; };
extern Rec12_4F82F0 *g_Recs_4F82F0;
struct Big_4F82F0 {
    char p0[0x11c];
    ElemSlot_4F82F0 *f11c;
    float cast(float *, V3_4F82F0 *, V3_4F82F0 *, int, int);   // 0x566880
};
struct Hd_4F82F0 {
    char p0[0x26];
    unsigned char b26;
    char p27[1];
    int f28;
    char p2c[8];
    HpW_4F82F0 hp34;
    char p36[4];
    HpW_4F82F0 hp3a;
    char p3c[8];
    int f44;
    union { unsigned f48; unsigned char b48; };
    char p4c[0x78];
    unsigned fc4;
    int f3b80();                          // 0x4F3B80
    Obj_4F82F0 *Find();                   // 0x4F1D90
};
struct Set_4F82F0 {
    char p[0x10];
    int Contains_5DDF00(int);                     // 0x5DDF00
    void Add_5DDE60_2(int);                    // 0x5DDE60
};
struct Pos_4F82F0 {
    virtual ~Pos_4F82F0();
#include "ai/pos_vt.inc"
};
struct Ent_4F82F0 {
    virtual ~Ent_4F82F0();
#include "ai/ent_vt.inc"
    Ent_4F82F0 *next;       // +4
    char p8[2];
    unsigned short wa;      // +0xa
    Hd_4F82F0 *h;           // +0xc
    char p10[4];
    Pos_4F82F0 *pos;        // +0x14
    ElemSlot_4F82F0 slot;   // +0x18
    char p1c[4];
    int id;                 // +0x20
    char p24[0xb4];
    int fd8;
    int fdc;
    char pe0[0x48];
    Set_4F82F0 s128;        // +0x128
    char p138;
    char f139;              // +0x139
    unsigned short f13a;    // +0x13a
    char f13c;              // +0x13c
    char p13d;
    unsigned short f13e;    // +0x13e
    unsigned f140;          // +0x140
    char p144[0x78];
    CM_4F82F0 mult;         // +0x1bc
    int AI_ShouldKeepApproachingCallback();
};
struct Cc_4F82F0 { char p0[0x20]; int f20; V3_4F82F0 *GetShortestVector(V3_4F82F0 *, V3_4F82F0 *, V3_4F82F0 *); };  // 0x4E1370
struct GM_4F82F0 { char p0[0xcc]; Cc_4F82F0 *cc; };
extern GM_4F82F0 *g_mgr_4F82F0;
extern int g_7494d8_4F82F0;
struct Tbl_4F82F0 { void CallForHelp(Ent_4F82F0 *, Ent_4F82F0 *); };
extern Tbl_4F82F0 *g_Npc2_4F82F0;
int __fastcall Random_Range_4F82F0(int, int);
int __fastcall WT_RandomDamage_4F82F0(unsigned short);
unsigned __fastcall AM_GetFlags_4F82F0(unsigned short, int);
unsigned __fastcall AM_GetSpecialEx_4F82F0(unsigned short, int);
int __fastcall Av_Armour_4F82F0(char);
int __fastcall F5b6830_4F82F0(char);
char __fastcall IsInvul_4F82F0(Ent_4F82F0 *);
struct List_4F82F0 { void add(Node_4F82F0 *); };      // 0x5E0E90
struct NodeB_4F82F0 { virtual ~NodeB_4F82F0(); NodeB_4F82F0 *nx; Ent_4F82F0 *e; NodeB_4F82F0(Ent_4F82F0 *x) : nx(0), e(x) {} };
struct Node_4F82F0 : NodeB_4F82F0 { Node_4F82F0(Ent_4F82F0 *x) : NodeB_4F82F0(x) {} virtual ~Node_4F82F0(); };
struct Mgr_4F82F0 {
    Ent_4F82F0 *e[0x200];
    Ent_4F82F0 *list;       // +0x800
    void CharmNpc(Ent_4F82F0 *a, Ent_4F82F0 *b);
    void fa7c0(Ent_4F82F0 *skip, V3_4F82F0 pos, float r, List_4F82F0 *out);
    int GetSideOfNpc(Ent_4F82F0 *, Ent_4F82F0 *);
    void f9850(Ent_4F82F0 *, int);
    char f82f0(P16_4F82F0 p, Ent_4F82F0 *atk, Ent_4F82F0 *vic, NRec_4F82F0 n);
    int f86b0(P16_4F82F0 p, Ent_4F82F0 *atk, Ent_4F82F0 *vic, WRec_4F82F0 w);
};
extern Ent_4F82F0 **g_Npc_4F82F0;
char __stdcall f4FA670(Ent_4F82F0 *a, V3_4F82F0 pos, int n, char *out);
#endif
