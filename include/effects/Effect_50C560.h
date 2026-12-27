#ifndef O8A_50C560_H
#define O8A_50C560_H
// 0x50C560: one step of a particle effect ("Poof"): executes the current operation of a path on the running effect.
// Same structures as Region_506550.h (O3f), here with the key frame tracks and the operation record spelled out.
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl log(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl atan2(double, double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, log, sin, cos, atan2, fabs)
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
extern int g_78e378;
inline float Rnd_O8a(float k)
{
    int s = *(short *)&g_78e378 = g_78e378 * 0x6255 + 0x3619;
    float r = s;
    r *= 1.0f / 32768.0f;
    return k * r;
}
inline float RndI_O8a(int k)
{
    int s = *(short *)&g_78e378 = g_78e378 * 0x6255 + 0x3619;
    float r = s;
    r *= 1.0f / 32768.0f;
    return k * r;
}
inline float Rnd2_O8a(float a, float b)
{
    int s = *(short *)&g_78e378 = g_78e378 * 0x6255 + 0x3619;
    float r = s;
    r *= 1.0f / 32768.0f;
    return a + (b - a) * (r + 1.0f) * 0.5f;
}
inline int cross_O8a(float h, float z, float o) { return (o > h && z < h) || (o < h && z > h); }
struct P3_O8a;
struct V3_O8a {
    float x, y, z;
    float lenxy() const { float a = y * y, b = x * x; float r = a + b; return r; }
    float len2() const { float a = z * z, b = y * y, c = x * x; float r = (a + b + c); return r; }
    V3_O8a() {}
    V3_O8a(float a, float b, float c);                  // 5B35B0
    V3_O8a(const V3_O8a &o);                            // 5B3560
    V3_O8a(const P3_O8a &o);                            // 5B3580
    V3_O8a &operator=(const V3_O8a &o);                 // 5B37D0
    V3_O8a &operator=(const P3_O8a &o);                 // 5B37F0
    V3_O8a operator+(const V3_O8a &o) const;            // 5B3840
    V3_O8a operator-(const V3_O8a &o) const;            // 5B3870
};
struct P3_O8a {
    int x, y; short z;
    P3_O8a() {}
    P3_O8a(const V3_O8a &o);                            // 4DCD80
    P3_O8a(int a, int b, short c) : x(a), y(b), z(c) {}
    P3_O8a &operator+=(const P3_O8a &o) { x += o.x; y += o.y; z += o.z; return *this; }
    P3_O8a operator+(const P3_O8a &o) const { return P3_O8a(x + o.x, y + o.y, z + o.z); }
};
struct Quat_O8a {
    float w; V3_O8a v;
    Quat_O8a();                                         // 4FF5C0
    void SetAxisAngle_Copy2(const V3_O8a &, float);                // rotation about an axis
    Quat_O8a &operator=(const Quat_O8a &o) { w = o.w; v = o.v; return *this; }
};
Quat_O8a __fastcall Quaternion_Multiply(const Quat_O8a &, const Quat_O8a &);
Quat_O8a __fastcall Quat_FromDirection(const V3_O8a &);
V3_O8a __fastcall Collision_CastSphere(const V3_O8a &, const V3_O8a &, float, int);
struct Req_O8a { int m0; char _4[0x10]; int m14; };
struct Anim_O8a { void TransitionToAnimation(Req_O8a *); };
struct Node_O8a {
    const V3_O8a &GetWorldPosition();                            // world position
    void SetScale(const V3_O8a &);                       // scale
    void SetAlpha(int, int);
};
struct Inner_O8a {
    char _0[0x28]; Anim_O8a *m28; char _2c[0x118]; V3_O8a m144;
    Node_O8a *FindElement(int, int, int);
    void SetAlpha(int);
    int GetAlpha();
    void UpdateMatrices();
};
void __fastcall CreateAnimationController(Inner_O8a *);
struct Obj_O8a {
    char _0[0x14]; unsigned char m14;
    P3_O8a GetPosition();
    Inner_O8a *GetAppearance();
    void AddFlags(int);
    void MaskFlags(int);
    void SetScale(const V3_O8a &, int);
};
struct Rec_O8a { int a, b; Obj_O8a *id; };
extern Rec_O8a *g_Recs_O8a;                             // 8515D0
struct Slot_O8a {
    int v;
    Slot_O8a(const Slot_O8a &);
    ~Slot_O8a() { release(v); v = 0; }
    void release(int);
    void AssertValid();                                       // 4C4E30
    void MoveInstance(const V3_O8a &, const Quat_O8a &, int);
    void SetRotation(const Quat_O8a &);
    void SetProperty(unsigned char, int);
    int live() { return v != 0 && g_Recs_O8a[v].id != 0; }
    Obj_O8a *obj() { AssertValid(); return g_Recs_O8a[v].id; }
    int ready() { return live() && (obj()->m14 & 0x10); }
};
struct Loc_O8a { Loc_O8a() {} Loc_O8a(const Loc_O8a &o) : m0(o.m0), m4(o.m4), m8(o.m8), mc(o.mc) {} int m0, m4, m8, mc; V3_O8a GetCornerPosition(); };
Loc_O8a __fastcall MarkerPolygon_FindFirst(Inner_O8a *, int, int);
void __fastcall Damage_Area(V3_O8a, int, int, int, Slot_O8a, int, int);
int __fastcall Map_GetCellHeight(int, int);
int __fastcall Map_GetGroundHeight_4B21F0(int, int);
struct Col_O8a { void SetColor(unsigned char, unsigned char, unsigned char); void SetWrap(float); void SetRadius(float); };
struct Cat_O8a { void MarkLitModelsDirty(Col_O8a *, int, int); void Light_MarkModelDirty(Inner_O8a *, unsigned char); };
extern Cat_O8a g_8515f0_O8a;
struct Game_O8a { char m0; };
extern Game_O8a *g_993268_O8a;
struct Fx_O8a { char _0[0x134]; void SetCornerColor(unsigned); void SetCenterColor(unsigned); void SetCornerAlpha(unsigned char); void SetCenterAlpha(unsigned char); };
struct FxTab_O8a { char _0[0xc4]; V3_O8a mc4; char _d0[0x30]; Fx_O8a *m100; void SaveScreenshot(); };
struct Quake_O8a { void StartJolt(int, float, int); };
struct Mgr_O8a { char _0[0xbc]; FxTab_O8a *mbc; Quake_O8a *mc0; };
extern Mgr_O8a *g_850228_O8a;

// key frame tracks: n values and the step at which each one is reached
struct Rgb_O8a { unsigned char r, g, b; };
struct Key_O8a { int a, b; float t; };                  // neighbours and position between them
template <class T> struct Track_O8a {
    unsigned char n; T v[10]; int at[10];
};
struct Inst_O8a;

struct Op_O8a {                                         // one operation of a path
    unsigned char m0; int m4, m8, mc; V3_O8a m10; float m1c; int m20, m24; float m28, m2c, m30; int m34, m38, m3c; float m40;
    V3_O8a m44; Slot_O8a m50; int m54, m58, m5c;
};
struct Cur_O8a { Op_O8a *m0; int m4; V3_O8a m8; };
struct Def_O8a {
    int m0, m4; char m8; int mc, m10, m14; char m18, m19; int m1c, m20, m24; V3_O8a m28; char m34, m35;
    int m38, m3c, m40, m44, m48;
    V3_O8a m4c;
    char _58[0xf8]; Slot_O8a m150; char _154[0xe]; unsigned char m162, m163, m164; int m168, m16c; char _170[0x10];
    int m180; float m184; int m188, m18c; char _190[0x18];
    char m1a8, m1a9, m1aa, m1ab, m1ac, m1ad, m1ae, m1af;
    Track_O8a<int> m1b0; Track_O8a<int> m204;
    Track_O8a<V3_O8a> m258; Track_O8a<V3_O8a> m2fc;
    Track_O8a<unsigned char> m3a0; char m3d4[0x34];
    unsigned char m408; char m409; int m40c[10]; int m434[10]; int m45c[10];
    Track_O8a<Rgb_O8a> m484; Track_O8a<int> m4cc; Track_O8a<int> m520;
    Track_O8a<Rgb_O8a> m574; Track_O8a<int> m5bc;
};
struct Set_O8a { Def_O8a *m0; };
struct Inst_O8a {
    Set_O8a *m0; int m4; int m8; V3_O8a pos, vel, old, scale; Quat_O8a rot, q4c;
    int m5c; char m60; int m64; short m68; Slot_O8a s6c; char _70[0x3c]; int mac; Node_O8a *mb0; Req_O8a *mb4; Col_O8a *mb8;
};
template <class T> inline int find_O8a(Key_O8a *k, const Track_O8a<T> &tr, int even, const Inst_O8a *in)
{
    if (even) {                                         // frames spread evenly over the life time
        int now = in->m8;
        int m = tr.n;
        int i = (int)((float)now / in->m4 * (m - 1));
        float x = (float)i / (m - 1), y = (float)(i + 1) / (m - 1);     // repeated on purpose: m stays a variable (eax)
        float t = ((float)now / in->m4 - x) / (y - x);
        k->a = i;
        k->b = i + 1;
        k->t = t;
    } else {
        int n = tr.n;
        int now = in->m8;
        if (now > tr.at[n - 1] || now < tr.at[0])
            return 0;
        int i = 0;
        while (tr.at[i + 1] < now && i < n - 1)
            i++;
        int j = i + 1;
        if (j > n - 1)
            j = n - 1;
        float r = 0.0f;
        if (i != j)
            r = (float)(now - tr.at[i]) / (tr.at[j] - tr.at[i]);
        k->a = i;
        k->b = j;
        k->t = r;
    }
    return 1;
}
// the same search with the age read at each use (case 0x36)
template <class T> inline int find36_O8a(Key_O8a *k, const Track_O8a<T> &tr, int even, const Inst_O8a *in)
{
    if (even) {                                         // frames spread evenly over the life time
        int m = tr.n;
        int i = (int)((float)in->m8 / in->m4 * (m - 1));
        float x = (float)i / (m - 1), y = (float)(i + 1) / (m - 1);     // repeated on purpose: m stays a variable (eax)
        float t = ((float)in->m8 / in->m4 - x) / (y - x);
        k->a = i;
        k->b = i + 1;
        k->t = t;
    } else {
        int n = tr.n;
        int now = in->m8;
        if (now > tr.at[n - 1] || now < tr.at[0])
            return 0;
        int i = 0;
        while (tr.at[i + 1] < now && i < n - 1)
            i++;
        int j = i + 1;
        if (j > n - 1)
            j = n - 1;
        float r = 0.0f;
        if (i != j)
            r = (float)(now - tr.at[i]) / (tr.at[j] - tr.at[i]);
        k->a = i;
        k->b = j;
        k->t = r;
    }
    return 1;
}
void __fastcall Effect_ApplyForceFrom(Inst_O8a *in, Inst_O8a *par, Cur_O8a *cur);
#endif
