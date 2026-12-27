/* D1g: unused members of the collision shape, hash / table helpers and the straight-line mover near 4B1D00 */
#pragma once
struct Vm_4B1E00_D1g;
struct P3_4AE9A0_D1g { int x, y; short z; P3_4AE9A0_D1g() {} P3_4AE9A0_D1g(const Vm_4B1E00_D1g &); void SetFromFloats(const Vm_4B1E00_D1g &); };
struct V3_4AE9A0_D1g {
    float x, y, z;
    V3_4AE9A0_D1g();
    V3_4AE9A0_D1g(float, float, float);
    V3_4AE9A0_D1g(const V3_4AE9A0_D1g &);
    V3_4AE9A0_D1g(const P3_4AE9A0_D1g &);
};
struct Vf_4AE9A0_D1g { float x, y, z; Vf_4AE9A0_D1g() {} Vf_4AE9A0_D1g(const Vf_4AE9A0_D1g *); };
struct Hm_4AE9A0_D1g { float m[12]; Hm_4AE9A0_D1g(); Hm_4AE9A0_D1g GetTransposed() const; void TransformPointTo(const Vf_4AE9A0_D1g *, Vf_4AE9A0_D1g *) const; };
struct Obj_4AE9A0_D1g { char _0[0x6c]; Hm_4AE9A0_D1g m6c; };
struct Geo_4AE9A0_D1g { char _0[0x5c]; Vf_4AE9A0_D1g c; };
struct Hld_4AE9A0_D1g { char _0[0x5c]; Geo_4AE9A0_D1g *geo; };
struct Shape_4AE9A0_D1g {
    int id; int _4; Obj_4AE9A0_D1g *obj; Hld_4AE9A0_D1g *h;
    V3_4AE9A0_D1g GetNormalInPart();
    V3_4AE9A0_D1g f4aeb60_D1g();
    V3_4AE9A0_D1g GetLocalNormal();
};
unsigned __fastcall Crc32_Compute(const unsigned char *p, int n, const unsigned *tab);
int __fastcall HashTable_HashString(const unsigned char *s, int mod);
struct Mgr_4B1CD0_D1g { char _0[0xf0]; float f0; };
extern Mgr_4B1CD0_D1g *g_850228_D1g;
void __stdcall f4b1cd0_D1g(float);
float f4b1cf0_D1g();
struct Nd_4B1DA0_D1g { int child(unsigned short id); };
struct Tab_4B1DA0_D1g { char _0[0x804]; int t[3]; };
extern Tab_4B1DA0_D1g *g_98f320_D1g;
Nd_4B1DA0_D1g *__fastcall Npc_GetObject(int);
struct Reg_4B1DA0_D1g { int FindContainedType(Nd_4B1DA0_D1g *, unsigned); };
extern Reg_4B1DA0_D1g *g_8515e8_D1g;
inline int Nd_4B1DA0_D1g::child(unsigned short id) { return g_8515e8_D1g->FindContainedType(this, id); }
int __fastcall f4b1da0_D1g(unsigned short id);
struct Vm_4B1E00_D1g {
    float x, y, z;
    Vm_4B1E00_D1g &operator=(const P3_4AE9A0_D1g &);
    Vm_4B1E00_D1g Plus(const Vm_4B1E00_D1g &) const;
    Vm_4B1E00_D1g Times(float) const;
    Vm_4B1E00_D1g &operator+=(const Vm_4B1E00_D1g &);
    Vm_4B1E00_D1g &operator*=(float);
    void Set(float, float, float);
    float GetLength() const;
};
struct Line_4B1DF0_D1g {
    float left, done; P3_4AE9A0_D1g start; Vm_4B1E00_D1g pos; float speed; Vm_4B1E00_D1g dir;
    Line_4B1DF0_D1g();
    void SetEndPoints(const P3_4AE9A0_D1g &, const P3_4AE9A0_D1g &);
    void SetStartAndOffset(const P3_4AE9A0_D1g &, const Vm_4B1E00_D1g &);
    void SetSpeed(float);
    void SetDuration(float);
    P3_4AE9A0_D1g Advance(unsigned);
    P3_4AE9A0_D1g AdvanceToEnd(unsigned);
};
struct Qt_4B20C0_D1g { float a, b, c, d; Qt_4B20C0_D1g(const Qt_4B20C0_D1g &); };
struct Grid_4B20C0_D1g { char TestPlacement(int, V3_4AE9A0_D1g *, Qt_4B20C0_D1g, int, int); };
extern Grid_4B20C0_D1g *g_851334_D1g;
int __fastcall Item_IsPlacementBlocked(int, const P3_4AE9A0_D1g &, Qt_4B20C0_D1g);
