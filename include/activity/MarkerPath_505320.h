#ifndef REGION_505320_H
#define REGION_505320_H
// Region_505320: spline path of MarkerPath (vftable 0x74B1F0), rebuilt from the path markers near an object
extern "C" double __cdecl ceil(double);          // 0x713EC0
extern "C" double __cdecl acos(double);          // 0x712200 (__CIacos)
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(acos, sin, cos)
void *__cdecl operator new(unsigned);            // 0x7108F0
void __cdecl operator delete(void *);            // 0x7108E0
struct P3_505700 {
    int x, y; short z;
    P3_505700() {}
    P3_505700(int a, int b, short c) { x = a; y = b; z = c; }
    P3_505700 operator-(const P3_505700 &o) const { return P3_505700(x - o.x, y - o.y, z - o.z); }
};
struct V3_505700 {
    float x, y, z;
    V3_505700() {}
    V3_505700(const V3_505700 &);                // 0x5B3560
    V3_505700(const P3_505700 &);                // 0x5B3580
    V3_505700 &operator=(const V3_505700 &);     // 0x5B37D0
    V3_505700 &operator=(const P3_505700 &);     // 0x5B37F0
    V3_505700 operator-() const;                 // 0x5B3820
    V3_505700 operator-(const V3_505700 &) const;   // 0x5B3870
    V3_505700 operator*(float) const;            // 0x5B3900
    void Normalize();                                 // 0x5B3630
    float GetLength() const;                           // 0x5B3BA0
};
struct Q4_505700 {
    float w; V3_505700 v;
    Q4_505700();                                 // 0x4FF5C0
    Q4_505700(const Q4_505700 &);
    Q4_505700 &operator=(const Q4_505700 &o) { w = o.w; v = o.v; return *this; }
};
Q4_505700 __fastcall Quaternion_Multiply(const Q4_505700 &, const Q4_505700 &);   // 0x501470
struct Obj_505700 {
    P3_505700 GetPosition();                             // 0x4BE730
    Q4_505700 GetRotation();                             // 0x4BECE0
    unsigned short cond();                       // 0x4BEE30
};
struct Rec12_505700 { int a, b; Obj_505700 *o; };
extern Rec12_505700 *g_Recs_505700;              // 0x8515D0
struct Slot_505700 {
    int v;
    void Release(int);                           // 0x4C3B90
    int acquire(Obj_505700 *);                   // 0x4C3910
    void AssertValid();                                // 0x4C4E30
    Obj_505700 *obj() { AssertValid(); return g_Recs_505700[v].o; }
    void set(Obj_505700 *o) { Release(v); v = acquire(o); }
    ~Slot_505700() { Release(v); v = 0; }
};
struct Cell_505700 { char _0[0x3c]; int CollectOfTypeNear(Obj_505700 **, int, const P3_505700 &, int, unsigned, unsigned); };   // 0x4C23B0
void __fastcall BSpline_ComputePoints(int, int, V3_505700 *, V3_505700 *, int);   // 0x430240
struct M_505700 {
    int m0;
    V3_505700 *m4; float *m8; Q4_505700 *mc; float *m10;
    int m14; float m18; int m1c; float m20, m24;
    int m28, m2c, m30, m34;
    Slot_505700 m38, m3c;
#ifdef CLR
    CLR
#endif
    int Build(Slot_505700, int);
};
#endif
