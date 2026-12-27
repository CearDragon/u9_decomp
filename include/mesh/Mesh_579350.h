#pragma once
struct Key_579350 { char pad[0x6c]; int k; };
struct Sub_579350 { int a; int rel; char pad[20]; };
struct Ent_579350 { Sub_579350 s[4]; char pad[0x74-0x70]; char k0, k1, k2, k3; char pad2[4]; };
struct World_579350 { char pad[0x50]; int off; };
extern World_579350 *g_World_579350;
int __cdecl Mesh_CompareFacesByMaterial(Key_579350 *a, Key_579350 *b);
int __cdecl FUN_005793c0(short *a, short *b);
int __cdecl FUN_00579460(short *a, short *b);
int __cdecl FUN_00579500(short *a, short *b);
int __cdecl FUN_005795a0(short *a, short *b);
class Glob_5796b0 { public: Glob_5796b0(); ~Glob_5796b0(); char b[4]; };
extern Glob_5796b0 g_Glob_5796b0;
void __cdecl tcf_5796d0(void);
extern "C" int __cdecl atexit(void (__cdecl *)(void));
void __stdcall FUN_005796b0(void);

struct Hv3_57B380 {
    float x, y, z;
    Hv3_57B380 &operator=(const Hv3_57B380 &);   // 0x5B37D0
    float GetLength();                                 // 0x5B3BA0
    void nz();                                   // 0x5B3630
    Hv3_57B380 *Times(Hv3_57B380 *out, float s); // 0x5B3900
    Hv3_57B380 *Plus(Hv3_57B380 *out, Hv3_57B380 *b); // 0x5B3840
    int eq(const float *o);
    void cp2(Hv3_57B380 *src);                   // 0x5B3560
    Hv3_57B380 *f3870(Hv3_57B380 *out, Hv3_57B380 *b);  // 0x5B3870 (this - ?)
    void mulz(float f);                          // 0x5B3980
    void Subtract(Hv3_57B380 *b);                   // 0x5B38D0                      // 0x5B39E0
};
struct ElemSlot_57B380 { int v; void AssertValid();   // 0x4C4E30
    ElemSlot_57B380(const ElemSlot_57B380 &); };
struct Q48_57B380 { char b[0x30]; Q48_57B380(); void SetIdentity(); void Rotate(int id, float v); void TransformPointTo(Hv3_57B380 *a, Hv3_57B380 *b); };
struct Q16_57B380 { char b[16]; Q16_57B380(); };
struct Rec12_57B380 { int a, b; struct { char pad[0x14]; unsigned char fl; } *c; };
extern Rec12_57B380 *g_Recs_57B380;
extern "C" unsigned long (__stdcall *g_GetTickCount_57B380)(void);
struct Ent32_57B380 { int a; Hv3_57B380 p; int q[2]; int b, c; };
class UAMovementCon_57B380;
struct Hit_57B380 { int i0; Hv3_57B380 a; float f10; int i14; Hv3_57B380 b; int i24; short s28, s2a; };
struct Mgr_57B380 {
    Hv3_57B380 *k(Hv3_57B380 *out, Hv3_57B380 *in);          // 0x4E16F0
    void GetShortestVector(Hv3_57B380 *out, Hv3_57B380 *a, Hv3_57B380 *b); // 0x4E1370
};
struct Glob_ad127c { char pad[0x64]; Mgr_57B380 *mgr; };
extern Glob_ad127c *g_ad127c;
extern float g_131f6a8_57B380[3];
class UAMovementCon_57B380 {
public:
    virtual ~UAMovementCon_57B380();

    virtual void s004();
    virtual void s008();
    virtual void s00C();
    virtual void s010();
    virtual void s014();
    virtual void s018();
    virtual void s01C();
    virtual void s020();
    virtual void s024();
    virtual void s028();
    virtual void s02C();
    virtual void s030();
    virtual void s034();
    virtual void s038();
    virtual void s03C();
    virtual void s040();
    virtual void s044();
    virtual void s048();
    virtual void s04C();
    virtual void s050();
    virtual void s054();
    virtual void *GetObjectHandle();
    virtual void s05C();
    virtual void s060();
    virtual void s064();
    virtual void s068();
    virtual void s06C();
    virtual int MoveTo(Hv3_57B380 *a, int b, int c, int d);
    virtual int vf074(Hv3_57B380 *a, Hv3_57B380 *b, int c, int d);
    virtual int vf078(int a, int b, int c, int d);
    virtual void s07C();
    virtual void s080();
    virtual void s084();
    virtual void s088();
    virtual void v08c(Hv3_57B380 *a, int b);
    virtual int TurnToYaw(float a, int b, int c);
    virtual int v094(Hv3_57B380 *a);
    virtual void v098(float a, int b);
    virtual void s09C();
    virtual void s0A0();
    virtual void RequestEndSlaved();
    virtual void StartSlavedMotion(int a, Hv3_57B380 *b, Hv3_57B380 *c, Hv3_57B380 *d, int e, int f, int g);
    virtual void s0AC();
    virtual void s0B0();
    virtual void s0B4();
    virtual float GetScale();
    virtual void s0BC();
    virtual void s0C0();
    virtual void s0C4();
    virtual void s0C8();
    virtual void s0CC();
    virtual void s0D0();
    virtual void s0D4();
    virtual void s0D8();
    virtual void s0DC();
    virtual void s0E0();
    virtual void s0E4();
    virtual void s0E8();
    virtual void s0EC();
    virtual void s0F0();
    virtual void v0f4(int a, int b);
    virtual void s0F8();
    virtual void s0FC();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10C();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual void s11C();
    virtual void s120();
    virtual void s124();
    virtual void s128();
    virtual void v12c(Hv3_57B380 *a, int b, int c);
    virtual void s130();
    virtual void s134();
    virtual void s138();
    virtual void s13C();
    virtual void s140();
    virtual void s144();
    virtual void s148();
    virtual void s14C();
    virtual void s150();
    virtual void s154();
    virtual void s158();
    virtual void s15C();
    virtual void s160();
    virtual void s164();
    virtual void s168();
    virtual void s16C();
    virtual void s170();
    virtual int v174(Hv3_57B380 *a, Hv3_57B380 *b, float *c);
    virtual int v178(Hv3_57B380 *a, Hv3_57B380 *b, float *c, Hit_57B380 *d, int *e);
    virtual void s17C();
    virtual void s180();
    virtual void v184(Hv3_57B380 *a, float *b);
    virtual void s188();
    virtual void s18C();
    virtual void s190();
    virtual void s194();
    virtual void s198();
    virtual void s19C();
    virtual void s1A0();
    virtual void v1a4(int a);
    virtual void v1a8();
    virtual void s1AC();
    // fields
    char _p0[0xD4];
    unsigned f_d8;
    union { unsigned f_dc; unsigned char b_dc; };
    char _p1[0x1C];
    ElemSlot_57B380 slot_fc;
    char _p2[0x44];
    short st144;
    short m146;
    short m148;
    char _p3[0x16];
    Hv3_57B380 pos160;
    char _p4[0x18];
    Hv3_57B380 p184;
    char _p5[0x8];
    float f198;
    char _p6[0x4];
    float f1a0;
    float f1a4;
    float f1a8;
    char _p7[0x8];
    float f1b4;
    char _p8[0x38];
    float f1f0;
    float f1f4;
    char _p9[0x38];
    int n230;
    float f234;
    char _p10[0x20C];
    int i444;
    int i448;
    int i44c;
    int i450;
    char _p11[0x4];
    unsigned i458;
    char _p12[0x4];
    Hv3_57B380 p460;
    Hv3_57B380 p46c;
    Hv3_57B380 p478;
    int i484;
    Hv3_57B380 p488;
    float f494;
    float f498;
    char _p13[0xC];
    Ent32_57B380 ents[8];
    char _p14[0x40];
    short n5e8;
    char _p15[0x2];
    int i5ec;
    Hv3_57B380 p5f0;
    int i5fc;
    int i600;
    Hv3_57B380 p604;
    int i610;
    short m614;
    short m616;
    void (__fastcall *cb618)(ElemSlot_57B380, int, int);
    char _p16[0x4];
    int i620;
    int i624;
    char _p17[0x10];
    float f638;
    char _p18[0x4];
    short n640;
};


#define TAB ((Ent_579350*)(g_World_579350->off ? (char*)g_World_579350 + g_World_579350->off : 0))
static inline float V(Ent_579350 *e, int k, int o) { Sub_579350 *s = (Sub_579350*)((char*)e + k*0x1c); return *(float*)((char*)s + s->rel + o); }
