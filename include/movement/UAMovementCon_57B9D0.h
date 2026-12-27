// UAMovementCon::vf074 (57B9D0): copy of the class model of Area_579350.h with other vector signatures (results by value)
#pragma once
struct Sub_57B9D0 { int a; int rel; char pad[20]; };
struct Ent_57B9D0 { Sub_57B9D0 s[4]; char pad[0x74-0x70]; char k0, k1, k2, k3; char pad2[4]; };
struct Hv3_57B9D0 {
    float x, y, z;
    Hv3_57B9D0 &operator=(const Hv3_57B9D0 &);   // 0x5B37D0
    float GetLength();                                 // 0x5B3BA0
    void nz();                                   // 0x5B3630
    Hv3_57B9D0 Times(float s); // 0x5B3900
    Hv3_57B9D0 Plus(const Hv3_57B9D0 &b); // 0x5B3840
    int EqualsRounded(const float *o);
    void cp2(Hv3_57B9D0 *src);                   // 0x5B3560
    Hv3_57B9D0 *f3870(Hv3_57B9D0 *out, Hv3_57B9D0 *b);  // 0x5B3870 (this - ?)
    void mulz(float f);                          // 0x5B3980
    void Subtract(Hv3_57B9D0 *b);                   // 0x5B38D0                      // 0x5B39E0
};
struct ElemSlot_57B9D0 { int v; void detach();   // 0x4C4E30
    ElemSlot_57B9D0(const ElemSlot_57B9D0 &); };
struct Q48_57B9D0 { char b[0x30]; Q48_57B9D0(); void clr(); void set(int id, float v); void TransformPointTo(Hv3_57B9D0 *a, Hv3_57B9D0 *b); };
struct Q16_57B9D0 { char b[16]; Q16_57B9D0(); };
struct Rec12_57B9D0 { int a, b; struct { char pad[0x14]; unsigned char fl; } *c; };
extern Rec12_57B9D0 *g_Recs_57B9D0;
extern "C" unsigned long (__stdcall *g_GetTickCount_57B9D0)(void);
struct Ent32_57B9D0 { int a; Hv3_57B9D0 p; int q[2]; int b, c; };
class UAMovementCon_57B9D0;
struct Hit_57B9D0 { int i0; Hv3_57B9D0 a; float f10; int i14; Hv3_57B9D0 b; int i24; short s28, s2a; Hit_57B9D0() { f10 = -1.0f; } };
struct FS_57B9D0 { float t; char pad[0x18]; FS_57B9D0() { t = -1.0f; } };
struct Mgr_57B9D0 {
    Hv3_57B9D0 *k(Hv3_57B9D0 *out, Hv3_57B9D0 *in); Hv3_57B9D0 k(const Hv3_57B9D0 &in);          // 0x4E16F0
    void GetShortestVector(Hv3_57B9D0 *out, Hv3_57B9D0 *a, Hv3_57B9D0 *b); // 0x4E1370
};
struct Glob_57B9D0 { char pad[0x64]; Mgr_57B9D0 *mgr; };
extern Glob_57B9D0 *g_ad127c_57B9D0;
extern float g_131f6a8_57B9D0[3];
class UAMovementCon_57B9D0 {
public:
    virtual ~UAMovementCon_57B9D0();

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
    virtual void *vf058();
    virtual void s05C();
    virtual void s060();
    virtual void s064();
    virtual void s068();
    virtual void s06C();
    virtual int vf070(Hv3_57B9D0 *a, int b, int c, int d);
    virtual int MoveToFacing(Hv3_57B9D0 *a, Hv3_57B9D0 *b, int c, int d);
    virtual int vf078(int a, int b, int c, int d);
    virtual void s07C();
    virtual void s080();
    virtual void s084();
    virtual void s088();
    virtual void v08c(Hv3_57B9D0 *a, int b);
    virtual int vf090(float a, int b, int c);
    virtual int v094(Hv3_57B9D0 *a);
    virtual void v098(float a, int b);
    virtual void s09C();
    virtual void s0A0();
    virtual void vf0A4();
    virtual void vf0A8(int a, Hv3_57B9D0 *b, Hv3_57B9D0 *c, Hv3_57B9D0 *d, int e, int f, int g);
    virtual void s0AC();
    virtual void s0B0();
    virtual void s0B4();
    virtual float vf0B8();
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
    virtual void v12c(Hv3_57B9D0 *a, int b, int c);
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
    virtual int v174(Hv3_57B9D0 *a, Hv3_57B9D0 *b, float *c);
    virtual int v178(Hv3_57B9D0 *a, Hv3_57B9D0 *b, float *c, Hit_57B9D0 *d, int *e);
    virtual void s17C();
    virtual void s180();
    virtual void v184(Hv3_57B9D0 *a, float *b);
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
    ElemSlot_57B9D0 slot_fc;
    char _p2[0x44];
    short st144;
    short m146;
    short m148;
    char _p3[0x16];
    Hv3_57B9D0 pos160;
    char _p4[0x18];
    Hv3_57B9D0 p184;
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
    Hv3_57B9D0 p460;
    Hv3_57B9D0 p46c;
    Hv3_57B9D0 p478;
    int i484;
    Hv3_57B9D0 p488;
    float f494;
    float f498;
    char _p13[0xC];
    Ent32_57B9D0 ents[8];
    char _p14[0x40];
    short n5e8;
    char _p15[0x2];
    int i5ec;
    Hv3_57B9D0 p5f0;
    int i5fc;
    int i600;
    Hv3_57B9D0 p604;
    int i610;
    short m614;
    short m616;
    void (__fastcall *cb618)(ElemSlot_57B9D0, int, int);
    char _p16[0x4];
    int i620;
    int i624;
    char _p17[0x10];
    float f638;
    char _p18[0x4];
    short n640;
};


#define TAB ((Ent_57B9D0*)(g_World_57B9D0->off ? (char*)g_World_57B9D0 + g_World_57B9D0->off : 0))
static inline float V(Ent_57B9D0 *e, int k, int o) { Sub_57B9D0 *s = (Sub_57B9D0*)((char*)e + k*0x1c); return *(float*)((char*)s + s->rel + o); }
