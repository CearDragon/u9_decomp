/* 5279B0: types, externs and inline helpers for this function (run O11g) */
#pragma once
#ifndef O11G_5279B0_H
#define O11G_5279B0_H
extern "C" void *memset(void *, int, unsigned);
struct V3_5279B0 { float x, y, z; V3_5279B0() {} V3_5279B0(float, float, float); V3_5279B0(const V3_5279B0 *); V3_5279B0 operator-(const V3_5279B0 &); void Assign(const V3_5279B0 *); void set3(float, float, float); V3_5279B0 *cross(V3_5279B0 *, const V3_5279B0 *); V3_5279B0 Plus(V3_5279B0 &); void nz(); void Scale(float); float GetLength(); void asg(const V3_5279B0 &); };
struct Pt12_5279B0 : V3_5279B0 { Pt12_5279B0(int, int, int); };
struct P3_5279B0 { int x; int y; short z; P3_5279B0() {} P3_5279B0(const float *); void asg(const P3_5279B0 &); };
struct Hm_5279B0;
struct Q_5279B0 { int w; V3_5279B0 v; Q_5279B0(); void fromAxis(const V3_5279B0 *, float); void SetFromMatrix(Hm_5279B0 *); Q_5279B0 &operator=(const Q_5279B0 &o) { w = o.w; v.Assign(&o.v); return *this; } };
struct Hm_5279B0 { float m[12]; Hm_5279B0(); void Invert(Hm_5279B0 *); };
struct Rec12_5279B0;
struct ES_5279B0 {
    int v;
    ES_5279B0() { v = 0; }
    void release(int); int *acquire(int); void fixup(int); void AssertValid(); int getprop(int);
    void MoveInstance(void *, void *, int);
    void set(int id) { release(v); v = (int)acquire(id); }
    void as(const ES_5279B0 &o) { release(v); v = o.v; fixup(v); }
    ~ES_5279B0() { release(v); v = 0; }
};
struct Obj_5279B0;
struct Rec12_5279B0 { int a, b; Obj_5279B0 *id; };
extern Rec12_5279B0 *g_Recs_5279B0;
struct Anim_5279B0 { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); };
struct Flg_5279B0 { char _0[0x6c]; Hm_5279B0 hm; char _9c[0xc4-0x9c]; unsigned m_c4; V3_5279B0 *pos(); };
struct Inner_5279B0 { char _0[0x28]; Anim_5279B0 *anim; V3_5279B0 *GetPosition(); Q_5279B0 *get188(); void SetAlpha(int); void UpdatePose(int, int); Flg_5279B0 *FindElement(int, int, int); };
struct Obj_5279B0 { char _0[0xa]; unsigned short m_a; char _c[8]; int m_14; Inner_5279B0 *GetAppearance(); P3_5279B0 GetPosition(); void Play(const char *, const char *, int); };
inline Obj_5279B0 *rec_5279B0(ES_5279B0 &s) { s.AssertValid(); return g_Recs_5279B0[s.v].id; }
struct NpcMgr_5279B0 { void RemoveAI(unsigned); };
extern NpcMgr_5279B0 *g_Npc_5279B0;
ES_5279B0 __fastcall f413810_5279B0(int, const P3_5279B0 &, int);
void f556480_5279B0(char *);
int __fastcall Random_Range_5279B0(int, int);
V3_5279B0 *f5b3b10_5279B0(V3_5279B0 *);
extern unsigned g_tick_5279B0;
Q_5279B0 __fastcall Quaternion_Slerp(const Q_5279B0 *, const Q_5279B0 *, float);
Q_5279B0 __fastcall Quaternion_Multiply(const Q_5279B0 *, const Q_5279B0 *);
extern float g_5276C0_k1, g_5276C0_k2, g_5276C0_k3, g_5276C0_k4, g_5276C0_k5;
extern char g_5276C0_s1[], g_5276C0_s2[];

struct T28_5279B0 { int key; char _[0x24]; };
extern T28_5279B0 g_tab_5279B0[11];
extern char g_end_5279B0[];
struct El_5279B0 { ES_5279B0 slot; V3_5279B0 p; V3_5279B0 q; Q_5279B0 rot; Q_5279B0 tg; V3_5279B0 axis; float f48; V3_5279B0 v4c; char b58; char _59[3]; };
struct E2_5279B0 { V3_5279B0 p; V3_5279B0 q; Q_5279B0 rot; Q_5279B0 tg; V3_5279B0 axis; float f48; V3_5279B0 v4c; char b58; char _59[3]; int _next_slot; };
struct Cls_5279B0 {
    char _0[0xd8];
    El_5279B0 el[11];
    char _4cc[5];
    char m4d1;
    char _4d2[2];
    ES_5279B0 m4d4;
    ES_5279B0 m4d8;
    V3_5279B0 m4dc;
    float m4e8;
    void StartFlight();
    bool MoveBones();
};
#endif
