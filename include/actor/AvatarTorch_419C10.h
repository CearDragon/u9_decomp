// local types of 419D70
#pragma once
struct P3_419 { int x, y; short z; };
struct V3_419 {
    float x, y, z;
    V3_419(float, float, float);
    V3_419(const P3_419 &);
    V3_419(const V3_419 &);
    void Set(float, float, float);
};
struct Ob_419 { char _p[0xa]; unsigned short w0a; char _q[0x14 - 0xc]; unsigned f14; void AddFlags(int); P3_419 GetPosition(); };
struct Get_419 { Ob_419 *Get_408BA0(); };
struct Col_419 {
    char _b[0x50];
    Col_419(unsigned char, unsigned char, unsigned char, V3_419, float, float, int);
    void SetOffset(V3_419);
    void SetFlickerRate(float);
    void SetFlickerDepth(float);
    void SetFlickerKind(int);
    void SetFlickerColorShift(float);
};
struct Cat_419 { void AttachLight(Col_419 *, ElemSlot, int); };
extern Cat_419 g_cat_419;
struct Nod_419 { int FindId(const char *); };
extern Nod_419 *g_nod_419;
struct Fx_419 { int GetKey(); };
Fx_419 *__fastcall Effect_SpawnOnObject(int, int, ElemSlot, float, float, float, float, float, float, float, float, float, float, float, float);
extern char g_node_419[];
#ifdef C742190_H
static inline void asg_419(ElemSlot &a, const ElemSlot &o) { a.Release(a.v); a.v = o.v; a.AddReference(a.v); }
#define OB_419(s) ((Ob_419 *)g_Recs[(s).v].id)
#endif
