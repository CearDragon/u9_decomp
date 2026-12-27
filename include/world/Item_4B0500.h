/* 4B0500: types for this one function (run O11h) */
#pragma once
struct Pt_4B0500 { int x, y; short z;  Pt_4B0500() {} void SetFromFloats(const float *); Pt_4B0500(int a, int b, short c) { x = a; y = b; z = c; } Pt_4B0500 operator-(const Pt_4B0500 &o) const { return Pt_4B0500(x - o.x, y - o.y, z - o.z); } };
struct V3_4B0500 { float x, y, z; V3_4B0500(const Pt_4B0500 &); V3_4B0500(const V3_4B0500 &); void set(const Pt_4B0500 &); float GetLength(); void div(float); void Scale(float); void Add(const V3_4B0500 &); };
struct Pair_4B0500 { int id; V3_4B0500 v; Pair_4B0500(const Pair_4B0500 &); };
struct Slot_4B0500 {
    int v;
    Slot_4B0500() { v = 0; }
    Slot_4B0500(int) { v = 0; }
    Slot_4B0500(const Slot_4B0500 &o) { v = o.v; AddReference(v); }
    void Release(int); int acquire(int); void AddReference(int);
    void set(int id) { Release(v); v = acquire(id); }
    ~Slot_4B0500() { Release(v); v = 0; }
};
struct Grid_4B0500 { char TestPlacement(int, V3_4B0500 *, Pair_4B0500, int, int); };
struct Reg_4B0500 { virtual void v0(); virtual void v4(Pt_4B0500 *, Pair_4B0500 *); int CreateObject(unsigned short, unsigned short, Pt_4B0500, unsigned); };
extern Grid_4B0500 *g_851334_4B0500;
extern Reg_4B0500 *g_8515e8_4B0500;
