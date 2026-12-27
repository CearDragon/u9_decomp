#pragma once
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
struct V3_65B2D0 { float x, y, z; V3_65B2D0 &operator=(const V3_65B2D0 &o); };
void __cdecl del_65b2d0(void *p);
void *__cdecl new_65b2d0(unsigned n);
struct M_65B790 {
    int a, b;
    char *name;
    int c;
    V3_65B2D0 v;
    M_65B790 *MoongateEntry();
    void Set(int a, int b, char *s, int c, V3_65B2D0 v);
    void freeName();
};

struct Rr_65D160;
struct ObjMgr_65D160 { Rr_65D160 *GetRoot(); };
struct Big_65D160 { char pad[0x1ac]; int m1ac; char pad2[0x1cc - 0x1b0]; Big_65D160(Rr_65D160 *r, int, int); };
struct Rec_65D160 { int a, b, c; };
struct Script_65D160 { void Trigger_RunScript(int, int, int); };
struct Slot_65D160 {
    int id;
    int getprop(int k);
    void Usecode_ReadScroll();
};
extern Rec_65D160 *g_Recs_65D160;
extern ObjMgr_65D160 *g_Mgr_65D160;
extern Script_65D160 *g_Script_65D160;
extern Big_65D160 *g_Big_65D160;

struct V_65F0D0;
struct P3_65F0D0 { float x, y, z; void asg(const V_65F0D0 *p); };
struct Hv3_65F0D0 { float x, y, z; Hv3_65F0D0(int a, int b, int c); };
struct V_65F0D0 {
    float x, y, z;
    V_65F0D0 &operator=(const Hv3_65F0D0 &o);
    Hv3_65F0D0 operator-(const V_65F0D0 &o);
    void Vector3(const P3_65F0D0 &o);
    float GetLength();
};
struct Node_65F0D0 { char _p[0x14]; unsigned flags; };
struct Iter_65F0D0 {
    char _p[0x60];
    Node_65F0D0 *FirstOfTypeNear(P3_65F0D0 *, int, short, unsigned);
    Node_65F0D0 *NextOfTypeNear();
};
struct Obj_65F0D0 { P3_65F0D0 GetPosition(); };
struct Rec_65F0D0 { int a, b; Obj_65F0D0 *obj; };
struct Slot_65F0D0 { int id; void AssertValid(); };
struct G_65F0D0 { void err(int, int); };
struct Ent_65F0D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11();
    char _p[0xd8 - 4];
    Slot_65F0D0 slot;
    void Run();
};
extern Rec_65F0D0 *g_Recs_65F0D0;
extern G_65F0D0 *g_G_65F0D0;

// ---- 65B2D0 ----
struct Rec_65B2D0 { int a, b; struct Obj_65B2D0 *obj; };
extern Rec_65B2D0 *g_Recs_65B2D0;
struct ES_65B2D0;
struct Ref_65B2D0 { int v; void fixup(int); Ref_65B2D0(const ES_65B2D0 &o); };
struct ES_65B2D0 {
    int v;
    ES_65B2D0() { v = 0; }
    ES_65B2D0(const ES_65B2D0 &o);
    void release(int);
    int *acquire(int);
    void touch();
    ~ES_65B2D0() { release(v); v = 0; }
    int live() { return v != 0 && g_Recs_65B2D0[v].obj != 0; }
};
inline Ref_65B2D0::Ref_65B2D0(const ES_65B2D0 &o) { v = o.v; fixup(o.v); }
struct P3_65B2D0 { float x, y, z; void asg(const struct V_65B2D0 *p); };
struct V_65B2D0 { float x, y, z; void asg(const P3_65B2D0 &p); };
struct Obj_65B2D0 { P3_65B2D0 GetPosition(); };
struct Node_65B2D0 { int next; char _p[6]; unsigned short w0a; };
struct Iter_65B2D0 {
    char _p[0x64];
    Node_65B2D0 *FirstOfTypeNear(P3_65B2D0 *, int, short, unsigned);
    Node_65B2D0 *FirstNear(P3_65B2D0 *, int, unsigned, int);
    Node_65B2D0 *NextNear();
};
struct Big_65B2D0 {
    char _p[0xf8];
    Big_65B2D0(ES_65B2D0 sc, ES_65B2D0 s14, ES_65B2D0 s18, ES_65B2D0 s10, Ref_65B2D0 s8);
};
struct Own_65B2D0 {
    ES_65B2D0 id;
    int _pad[3];
    unsigned flags;
    void Usecode_DamageLight();
    void run();
};
