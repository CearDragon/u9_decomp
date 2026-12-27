#ifndef C74AB10_X_H
#define C74AB10_X_H
#include "ai/AI_CreeperPlant_74AB10.h"
// local models for 0x441780 / 0x441960 (class AI_CreeperPlant): own names, header AI_CreeperPlant.h unchanged
struct V3s { float x, y, z; V3s() {} V3s(const V3s &); V3s(float, float, float); void Assign(const V3s &); void Vector3(const V3s &); V3s operator-(const V3s &); V3s operator+(const V3s &); V3s operator*(float); void nz(); };
struct P3s { int x; int y; short z; P3s(const float *); };
struct Es {
    int v;
    Es() { v = 0; }
    ~Es() { Release(v); v = 0; }
    Es &operator=(const Es &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int); void AddReference(int); void AssertValid();
};
Es __fastcall Object_CreateAt(int, const P3s &, int);
struct FlgS { V3s *GetWorldPosition(); };
struct InnS { FlgS *FindElement(int, int, int); void UpdateMatrices(); void SetScale(const V3s &); };
struct TgS { V3s GetPosition(); };
struct OS { InnS *GetAppearance(); };
struct EvCS { TgS *Find(); };
struct MgrS { char _0[0xc]; EvCS *h; };
struct RecS { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int); };
struct Tbl { MgrS *a[0x201]; RecS *GetAI_4F7260(int); };
extern Tbl *g_98f324;
struct Tail { char _p[0x238]; Es s238; char f23c; char _23d[3]; V3s v240; V3s v24c; V3s v258; int t264; };
// ---- 0x441960
struct Es2 {
    int v;
    Es2() { v = 0; }
    Es2(const Es2 &);
    ~Es2() { Release(v); v = 0; }
    Es2 &operator=(const Es2 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int); void AddReference(int); void AssertValid(); void Destroy();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    struct OW *ob() { AssertValid(); return (struct OW *)g_Recs[v].id; }
    struct BigS *GetCollisionBody(); void MoveTo_4C3C10(const P3s &, int);
};
struct Z30 { volatile int a0; int Load_4E3870(); int off() { if (a0) return a0; return Load_4E3870(); } int off2() { return a0 ? a0 : Load_4E3870(); } int off3() { if (a0 == 0) return Load_4E3870(); return a0; } int off4() { return !a0 ? Load_4E3870() : a0; } char *load() { return (char *)Load_4E3870(); } char *get() { char *q; if (a0 == 0) q = (char *)Load_4E3870(); else q = (char *)a0; return q; } };
struct Pp { char _0[0x30]; Z30 *m30; char *m34; unsigned fl() { return *(unsigned *)(m34 + m30->off3()); } };
struct P114 { char _0[0xa8]; Pp *a8; };
struct BigS {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
char _0[0x114];
#else
char _0[0x110];
#endif
P114 *m114; Pp *pp() { return m114 ? m114->a8 : 0; } char _118[4]; Es2 *m11c; float CastSphere(V3s *, V3s *, V3s *, float, int); };
struct OW { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned fl14; void AddFlags(int); };
struct NewS { char _p[0xe8]; NewS(V3s, short); };
void *operator new(unsigned int);
struct MgrCC { void GetInterpolatedHeight(int, int); };
struct EvG2 { char _0[0xcc]; MgrCC *cc; };
void __fastcall Damage_Area(V3s, int, int, int, Es2, int, int);
struct Tail2 { char _p[0x238]; Es2 s238; char f23c; char _23d[3]; V3s v240; V3s v24c; V3s v258; int t264; unsigned short w268; };
#endif
