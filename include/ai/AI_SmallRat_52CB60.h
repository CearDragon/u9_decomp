#pragma once
// ---- 52CB60 grid neighbour lookup
struct Half_52CB60 { char p[0x54]; unsigned flags; char q[0x24]; int blocked() { return flags & 0x10000; } };
struct Cell_52CB60 { Half_52CB60 a; Half_52CB60 b; };
Half_52CB60 * __fastcall FUN_0052cb60(int x, int y, int n, int dir, Cell_52CB60 *base);

// ---- 52DA90 global constructor call
struct V3i_52DA90 { V3i_52DA90(int, int, int); int x, y, z; };
extern V3i_52DA90 g_AD1288_52DA90;
void FUN_0052da90();

// ---- hash map tail pieces (MFC CMapPtrToPtr-like), 0x52D430 / 0x52D4A0 / 0x52D520 / 0x52D590
void FUN_007108e0(void *);
struct Assoc_52D430 { Assoc_52D430 *next; unsigned hash; int key; void *val; };
struct Blk_52D430 { Blk_52D430 *next; };
#define MAPDTOR_BODY(T) \
    Assoc_52D430 **t = tab; \
    if (t != 0 && cnt > 0) { \
        Assoc_52D430 **p = t; \
        unsigned c = cnt; \
        do { \
            for (Assoc_52D430 *a = *p; a != 0; a = a->next) ; \
            p++; \
        } while (--c); \
    } \
    FUN_007108e0(t); \
    tab = 0; n = 0; fr = 0; \
    Blk_52D430 *b = blocks; \
    while (b != 0) { Blk_52D430 *nx = b->next; FUN_007108e0(b); b = nx; } \
    blocks = 0;
struct Map_52D430 {
    Assoc_52D430 **tab; unsigned cnt; int n; int fr; Blk_52D430 *blocks; int bsz;
    ~Map_52D430() { MAPDTOR_BODY(Map_52D430) }
    void GetNextAssoc(Assoc_52D430 *&pos, int &k, void *&v);
    void RemoveAll_52BDB0();
};
struct Map_52D4A0 {
    Assoc_52D430 **tab; unsigned cnt; int n; int fr; Blk_52D430 *blocks; int bsz;
    ~Map_52D4A0() { MAPDTOR_BODY(Map_52D4A0) }
};
void __fastcall Plex_FreeDataChain(Blk_52D430 *b);

// ---- 52D6F0 AI_SmallFish (derived from the fish base ctor 0x53FE80)
class AI_FishBase_52D6F0 {
public:
    AI_FishBase_52D6F0(int);
    virtual ~AI_FishBase_52D6F0();
    char _04[0x3c];
    int m40;
    char _44[0x224 - 0x44];
    unsigned m224;
    char _228[0x250 - 0x228];
    float m250, m254;
    char _258[0x268 - 0x258];
    int m268, m26c;
    char _270[0x27c - 0x270];
    int m27c, m280;
};
class AI_SmallFish_52D6F0 : public AI_FishBase_52D6F0 {
public:
    AI_SmallFish_52D6F0(int);
    virtual ~AI_SmallFish_52D6F0();
};

// ---- 52CEC0 constructor (object with a 3-element vector of Vc at +0x20 and three chain heads at +0xb8/+0xc4/+0xd0)
struct VcElem_52CEC0 { VcElem_52CEC0(); virtual ~VcElem_52CEC0(); int a, b; };
struct Chain_52CEC0 { virtual ~Chain_52CEC0(); Chain_52CEC0() { a = 0; b = 0; } int a, b; };
struct P_52CEC0 { int a, b, c, d, e, f; P_52CEC0() : a(0), b(17), c(0), d(0), e(0), f(10) {} };
struct Obj_52CEC0 {
    int f00, f04, f08;
    int f0c, f10; float f14; int f18, f1c;
    VcElem_52CEC0 v20[3];
    int f44, f48, f4c, f50, f54, f58, f5c, f60, f64;
    P_52CEC0 p68, p80;
    int f98, f9c, fa0;
    int pad_a4[(0xb0 - 0xa4) / 4];
    int fb0, fb4;
    Chain_52CEC0 c1, c2, c3;
    int fdc;
    Obj_52CEC0();
};

// ---- 52CDF0 sound trigger method
struct V3_52CDF0 { float x, y, z; V3_52CDF0(const V3_52CDF0 &); };
struct Snd_52CDF0 { int PlayTerrainSound(int id, V3_52CDF0 pos, void *number, int loop, int from, int to, int volume); };
extern Snd_52CDF0 *g_Snd_52CDF0;
struct Src_52CDF0 { V3_52CDF0 *GetPosition(); };
struct Ent_52CDF0 { int f0; int f4; };
int f4b1cb0_52CDF0();
class Obj_52CDF0 {
public:
    char _00[0x1c];
    int m1c;
    char _20[0x238 - 0x20];
    Src_52CDF0 *m238;
    char _23c[0x248 - 0x23c];
    Ent_52CDF0 *m248;
    char _24c[0x278 - 0x24c];
    char m278;
    char _279[3];
    char m27c[0x20];
    void StartAmbientSound();
};

// ---- 52D270 destructor of an object holding two maps of owned objects
struct Poly1_52D270 { virtual ~Poly1_52D270(); };
struct Val1_52D270 { Poly1_52D270 *p; int a, b; };
struct Obj_52D270 {
    Map_52D4A0 m0;
    Map_52D430 m18;
    int m30, m34;
    void RemoveAll_52BE20();
    ~Obj_52D270();
};

// ---- 52D5B0 tile visitor
struct Pt_52D5B0 { int x, y; short z; Pt_52D5B0() {} };
struct Ext_52D5B0 { unsigned char a, b, c, d; };
union U_52D5B0 { unsigned all; Ext_52D5B0 e; };
class Obj_52D5B0 {
public:
    unsigned short GetLinkNumber();
    unsigned GetProperty(int);
    struct Ext_52D5B0 f4bf010x(int);
    Pt_52D5B0 GetPosition();
};
extern float g_K_52D5B0;
class Map_52D5B0 {
public:
    char _00[0x4c];
    unsigned m4c, m50;
    void UpdateWaterAt(Pt_52D5B0 *);
    void UpdateWaterUnderObject(Obj_52D5B0 *o);
};
inline int ftoi_52D5B0(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}

// ---- AI_SmallRat methods (class model copied from include/cls/AI_SmallRat.h, extended)
#include "ai/AI_SmallRat_52CDF0.h"
int __fastcall Random_Range(int a, int b);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
