/* 65ADC0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef AREA_659CF0_H
#define AREA_659CF0_H
struct Vec3_659CF0 {
    float x, y, z;
    Vec3_659CF0() {}
    Vec3_659CF0(const Vec3_659CF0 &);
    Vec3_659CF0 *Vector3(const Vec3_659CF0 &);
    void AssignFromPoint(const Vec3_659CF0 &);
    Vec3_659CF0(const Vec3_659CF0 *);
};
struct Obj_659CF0 {
    char _p[0xa];
    unsigned short w0a;
    char _q[8];
    unsigned flags14;
    Vec3_659CF0 *GetPosition(Vec3_659CF0 *);
    Vec3_659CF0 GetPosition_4BE730();
    float GetDistanceToPoint(Vec3_659CF0);
    void AddFlags(int);
};
struct Rec12_659CF0 { int a; int b; Obj_659CF0 *id; };
struct ES_659CF0 {
    int v;
    ES_659CF0() { v = 0; }
    ES_659CF0(const ES_659CF0 &);
    void AssertValid();
    int getprop(int);
    void snd(int, int);
    void Release(int);
    int acquire(int);
    void fixup(int);
    struct Obj_659CF0 *get();
    struct Big_65ADC0 *GetCollisionBody();
    void tele(struct P3_65ADC0 *, int);
    ~ES_659CF0() { Release(v); v = 0; }
};
struct EI_659CF0 {
    int v;
    EI_659CF0(const ES_659CF0 &o) { v = o.v; AddReference(v); }
    void AddReference(int);
    void release(int);
    ~EI_659CF0() { release(v); v = 0; }
};
struct FlagBits_659CF0 { unsigned lo : 12; unsigned mid : 9; unsigned b21 : 1; unsigned b22 : 1; unsigned b23 : 1; unsigned hi : 8; };
union Flags_659CF0 { unsigned u; FlagBits_659CF0 f; };
struct QBits_659CF0 { unsigned a : 8; unsigned b : 7; unsigned c : 7; };
union Q_659CF0 { unsigned u; QBits_659CF0 f; };
struct Col3_659CF0 { unsigned char c0, c1, c2; };
struct Act_659CF0 {
    ES_659CF0 s;
    ES_659CF0 p4;
    int p8;
    int m0c;
    unsigned m10;
    void Usecode_DamageLight();
};
struct Col_659CF0 {
    char _p[0x50];
    Col_659CF0(unsigned char, unsigned char, unsigned char, Vec3_659CF0, float, float, int);
    void SetFlickerRate(float);
    void SetFlickerDepth(float);
    void SetFlickerKind(int);
};
struct Cat_659CF0 {
    void AttachLight(Col_659CF0 *, ES_659CF0, int);
    void RemoveLightOfObject(ES_659CF0, int);
};
extern Rec12_659CF0 *g_Recs_659CF0;
extern Cat_659CF0 g_cat_659CF0;
void *operator new(unsigned) throw();
void __fastcall F_659CF0(Act_659CF0 *a);
void __fastcall F_659F40(Act_659CF0 *a);
struct Av_659CF0 { int Avatar_GetObject(); };
extern Av_659CF0 *g_avatar_659CF0;
extern "C" const char s_Candle_659CF0[];
extern "C" const char s_Empty2_659CF0[];
extern "C" const char s_Empty3_659CF0[];
void __fastcall F_65A6E0(Act_659CF0 *a);
struct Link_65ADC0 { char _p[0x14]; Obj_659CF0 *m14; };
struct Big_65ADC0 {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _p[0x110];
#else
    char _p[0x10c];
#endif
    Link_65ADC0 *m110;
    float CastSphere(float *, Vec3_659CF0 *, Vec3_659CF0 *, float, int);
};
struct P3_65ADC0 { int x, y; short z; P3_65ADC0() {} P3_65ADC0(const float *); P3_65ADC0 &operator=(const float *); };
struct Life_65F030 { char body[0xe0]; Life_65F030(EI_659CF0); };
void __fastcall Sigil_PlaceOnPillar_65ADC0(ES_659CF0 s);
struct Misc_659CF0 { char *p0; char _p[0xa8]; ~Misc_659CF0(); char *Get(); };
Misc_659CF0 *__fastcall MiscText_Get(int, const char *);
struct Sub_659CF0 { char body[0xf0]; Sub_659CF0(Obj_659CF0 *, const char *, const char *, int, int, int); };
struct Dist_659CF0 { float GetDistanceToPoint(Vec3_659CF0); };
struct Obj6_659CF0 { char Get_6159D0(int); };
extern Obj6_659CF0 *g_Obj6_659CF0;
void *__fastcall FUN_004f1de0_659CF0(int);
Obj_659CF0 *__fastcall Effect_SpawnSpellObjectToObject(void *, int, ES_659CF0, ES_659CF0, int, int, int, int);
struct Big_65EC00 { char body[0x170]; Big_65EC00(ES_659CF0, EI_659CF0); };
extern "C" const char s_ReadBook_659CF0[];
extern "C" const char s_Empty_659CF0[];
void __fastcall F_65A490(Act_659CF0 *a);
void __fastcall F_65AA10(Act_659CF0 *a);
extern "C" const char s_RingBell_659CF0[];
#endif
