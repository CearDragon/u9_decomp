#pragma once
typedef unsigned char u8;
typedef unsigned short u16;
void *operator new(unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);

struct Hdr_576360;
struct Res_576360 { volatile int base; int cnt;
#if U9_VER >= 118    // 1.18 added a third word to the resource record
    int c;
#endif
    int Load(); };      // 0x4E3870
struct Ref_576360 { Res_576360 *r; int off; void SetResource(Res_576360 *, int);
    Hdr_576360 *h() { int b; if (r->base == 0) b = r->Load(); else b = r->base; return (Hdr_576360 *)(b + off); } };  // 0x4E39C0
struct Ent_576360 {
    u16 id; u8 p2[2]; u8 f4; u8 p5[7];
    u8 b0c, b0d, b0e, b0f, b10, b11, b12, b13;
    unsigned long t14;
};
struct Dat_576360 { void FreeArrays(); };      // 0x5778B0
void operator delete(void *);

struct Rec7c_576360 { int m0; char p4[0x18]; int m1c; char p20[0x18]; int m38; char p3c[0x40]; };   // 0x7C
struct Sp60_576360 { int m0; char p4[7]; u8 b0b; char p0c[0x10]; int m1c; char p20[0x18]; int m38; char p3c[0x20]; Rec7c_576360 *m5c;
    Sp60_576360(); ~Sp60_576360(); };      // 0x60: ctor 0x576150, dtor 0x576800
struct Sp18_576360 { char b[0x18]; Sp18_576360(); ~Sp18_576360(); };   // ctor 0x575FE0, dtor 0x5767F0
struct Hdr_576360 {
    unsigned m00; char p04[0x34];
    int c38, c3c, c40, c44, c48, c4c;
    Rec7c_576360 *GetFaces();   // 0x577E00
    Rec7c_576360 *GetMarkerFaces();   // 0x577E10
    void *GetMaterialGroups();           // 0x577E40
};
class Anim_576360;
class Anim_576360 {
public:
    unsigned m00; int m04;
    int n08, n0c, n10, n14, n18;
    Sp60_576360 *a1c, *a20; Sp18_576360 *a24, *a28;
    Ent_576360 *m2c;
    Ref_576360 ref;           // 0x30
    Res_576360 res;           // 0x38
    Anim_576360 *m44, *m48;
    void BuildArrays();
    void AnimateMaterials();
    void SetMaterialFrame(int, int);
    void SetAlpha(int);
    void AppendDetailLevel(Anim_576360 *);
    void ReplaceMesh(int, int);
};

class P_577070 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44();
    virtual int v48(int); virtual int v4c(int);
    int p04[6];
    int m1c;
    int p20[5];
    int m34, m38;
    int get18();            // 0x5DDCC0
    void StopChain();
};
extern P_577070 *g_ProcTable_577070[];
P_577070 * __fastcall ProcessTable_First(int);
P_577070 * ProcessTable_Next(void);
void __fastcall Process_StopByObject(int, int);
void __fastcall Process_StopByMap(int);
inline int ftoi_576360(float f)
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

// ---- 577240 family: three relative-pointer links, virtual-base-like ----
struct V3_577250 {
    float x, y, z;
    V3_577250 &operator=(const V3_577250 &);                  // 0x5B37D0
    V3_577250 sub(const V3_577250 *b);                       // 0x5B3870 (hidden return pointer first)
    V3_577250 cross(const V3_577250 *b);                     // 0x5B3B10
    float GetLength();                                             // 0x5B3BA0
};
struct Hp_577250 { char b[0x1c]; void SetFromPoints(const V3_577250 *, const V3_577250 *, const V3_577250 *); };   // 0x4A65A0
struct Link_577240 {
    int m0; int m4; char p8[0x14];
    V3_577250 *get() { return (V3_577250 *)((char *)this + m4); }
};
class Seg_577240 {
public:
    Link_577240 l0;      // 0x00
    Link_577240 l1c;
    Link_577240 l38;
    unsigned m54; int m58;
    Hp_577250 m5c;
    char p78[2];
    short s7a;
    void ComputePlane();
    V3_577250 *pA() { return (V3_577250 *)((int)this + l0.m4); }
    V3_577250 *pB() { return (V3_577250 *)(l0.m4 + (int)this); }
    V3_577250 *pD() { int o = *(int *)((char *)this + 4); return (V3_577250 *)((char *)this + o); }
    V3_577250 *pE() { return (V3_577250 *)((char *)this + *(int *)((char *)this + 4)); }
    V3_577250 *pC() { return (V3_577250 *)((char*)&l0 + l0.m4); }
    float ComputeAreaClass();
    float GetArea();
};
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33(int);        // 0x5DDDC0
extern "C" int __cdecl rand(void);              // 0x712100
