#pragma once
// 0x412CD0-0x412EB5: constructors of the region with segments (vftable 0x741B50), never used
struct V3_412CD0 { int x, y, z; };
struct Obj_412CD0 { V3_412CD0 GetPosition(); };                    // 0x4BE730
struct P12_412CD0 { int x, y, z; P12_412CD0(); };           // 0x411FB0
struct Seg_412CD0 { P12_412CD0 a[2]; };
struct Seg6_412CD0 { int w[6]; };
struct Sh_412CD0 { short a, b; Sh_412CD0() { a = 0; b = 0; } };
struct Sh_412DC0 { short a, b; Sh_412DC0(short x = 0, short y = 0); };   // 0x412DC0: the same type, constructor not inlined
struct Items_412DC0 { int f0, n; Sh_412DC0 sh[12]; int t[2]; Items_412DC0() { n = 0; } };
struct Items_412CD0 { int f0, n; Sh_412CD0 sh[12]; int t[2]; Items_412CD0() { n = 0; } };
class Base_412CD0 {
public:
    virtual int vf000();
    int m4; V3_412CD0 v8; int m14; Items_412CD0 m18; int m58, m5c, m60;
    Base_412CD0(const Base_412CD0 &o) : m4(o.m4), v8(o.v8), m14(o.m14), m58(o.m58), m5c(o.m5c), m60(o.m60) { m18 = o.m18; }
};
class BaseX_412CD0 {                                          // Base_412CD0 as the first constructor sees it
public:
    virtual int vf000();
    int m4; V3_412CD0 v8; int m14; Items_412DC0 m18; int m58, m5c, m60;
    BaseX_412CD0(int id, int a4, Obj_412CD0 *o) : m4(a4), m14(0), m58(0), m5c(id), m60(0) {
        if (o) { v8 = o->GetPosition(); m60 |= 1; }
    }
};
class RegX_412CD0 : public BaseX_412CD0 {
public:
    virtual int vf000();
    int count; Seg_412CD0 seg[8];
    int add(const Seg6_412CD0 *s) { if (count >= 8) return 0; *(Seg6_412CD0 *)&seg[count] = *s; count++; return 1; }
    RegX_412CD0(int id, int a4, int x0, int y0, int z0, int x1, int y1, int z1, Obj_412CD0 *o);
};
class Reg_412CD0 : public Base_412CD0 {
public:
    virtual int vf000();
    int count; Seg_412CD0 seg[8];
    Reg_412CD0(const Reg_412CD0 &o);
};
