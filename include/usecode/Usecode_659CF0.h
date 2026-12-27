/* 659CF0 659F40 65A6E0: usecode actions (coloured light objects, "You light the Candle of Love."); written by run O11i */
#pragma once
#ifndef O11I_659CF0_H
#define O11I_659CF0_H
struct P3_O11i659CF0 { int x, y; short z; };
struct Vec3_O11i659CF0 {
    float x, y, z;
    Vec3_O11i659CF0() {}
    Vec3_O11i659CF0(const Vec3_O11i659CF0 &);
    Vec3_O11i659CF0(const P3_O11i659CF0 &);
    Vec3_O11i659CF0 *Vector3(const P3_O11i659CF0 &);
    Vec3_O11i659CF0(const Vec3_O11i659CF0 *);
};
struct Obj_O11i659CF0 {
    char _p[0xa];
    unsigned short w0a;
    char _q[8];
    unsigned flags14;
    P3_O11i659CF0 *GetPosition(P3_O11i659CF0 *);
    float GetDistanceToPoint(Vec3_O11i659CF0);
    void AddFlags(int);
};
struct Rec12_O11i659CF0 { int a; int b; Obj_O11i659CF0 *id; };
struct ES_O11i659CF0 {
    int v;
    ES_O11i659CF0() { v = 0; }
    ES_O11i659CF0(const ES_O11i659CF0 &);
    void AssertValid();
    int getprop(int);
    void snd(int, int);
    void Release(int);
    int acquire(int);
    void fixup(int);
    struct Obj_O11i659CF0 *Get();
    Obj_O11i659CF0 *raw();
    Obj_O11i659CF0 *obj();
    ~ES_O11i659CF0() { Release(v); v = 0; }
};
struct EI_O11i659CF0 {
    int v;
    EI_O11i659CF0(const ES_O11i659CF0 &o) { v = o.v; AddReference(v); }
    void AddReference(int);
    void release(int);
    ~EI_O11i659CF0() { release(v); v = 0; }
};
struct FlagBits_O11i659CF0 { unsigned lo : 12; unsigned mid : 9; unsigned b21 : 1; unsigned b22 : 1; unsigned b23 : 1; unsigned hi : 8; };
union Flags_O11i659CF0 { unsigned u; FlagBits_O11i659CF0 f; };
struct QBits_O11i659CF0 { unsigned a : 8; unsigned b : 7; unsigned c : 7; };
union Q_O11i659CF0 { unsigned u; QBits_O11i659CF0 f; };
struct Col3_O11i659CF0 { unsigned char c0, c1, c2; };
struct Act_O11i659CF0 {
    ES_O11i659CF0 s;
    ES_O11i659CF0 p4;
    int p8;
    int m0c;
    unsigned m10;
    void Usecode_DamageLight();
    void Usecode_LightSourceAppear();
    void Usecode_ColoredLightAppear();
    void Usecode_DamageCandleOfLove();
    void Usecode_UseBookOfTruth();
    void Usecode_UseBellOfCourage();
};
struct Col_O11i659CF0 {
    char _p[0x50];
    Col_O11i659CF0(unsigned char, unsigned char, unsigned char, Vec3_O11i659CF0, float, float, int);
    void SetFlickerRate(float);
    void SetFlickerDepth(float);
    void SetFlickerKind(int);
};
struct Cat_O11i659CF0 {
    void AttachLight(Col_O11i659CF0 *, ES_O11i659CF0, int);
    void RemoveLightOfObject(ES_O11i659CF0, int);
};
union CU_O11i659CF0 { int u; struct { unsigned char c0, c1, c2, c3; }; };
extern Rec12_O11i659CF0 *g_Recs_O11i659CF0;
inline Obj_O11i659CF0 *ES_O11i659CF0::raw() { return g_Recs_O11i659CF0[v].id; }
inline Obj_O11i659CF0 *ES_O11i659CF0::obj() { AssertValid(); return g_Recs_O11i659CF0[v].id; }
extern Cat_O11i659CF0 g_cat_O11i659CF0;
void *operator new(unsigned) throw();
struct Av_O11i659CF0 { int Avatar_GetObject(); };
extern Av_O11i659CF0 *g_avatar_O11i659CF0;
struct Misc_O11i659CF0 { char *p0; char _p[0xa8]; ~Misc_O11i659CF0(); char *Get(); };
Misc_O11i659CF0 *__fastcall MiscText_Get(int, const char *);
struct Sub_O11i659CF0 { char body[0xf0]; Sub_O11i659CF0(Obj_O11i659CF0 *, const char *, const char *, int, int, int); };
struct Obj6_O11i659CF0 { char Get_6159D0(int); };
extern Obj6_O11i659CF0 *g_Obj6_O11i659CF0;
void *__fastcall Npc_GetObject_4F1DE0_2(int);
Obj_O11i659CF0 *__fastcall Effect_SpawnSpellObjectToObject(void *, int, ES_O11i659CF0, ES_O11i659CF0, int, int, int, int);
struct Big_O11i65EC00 { char body[0x170]; Big_O11i65EC00(ES_O11i659CF0, EI_O11i659CF0); };
inline float dist_O11i659CF0(Obj_O11i659CF0 *a, Obj_O11i659CF0 *b) { P3_O11i659CF0 tmp; return a->GetDistanceToPoint(*b->GetPosition(&tmp)); }
#endif
