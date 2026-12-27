// 0x412EC0: BoxArea::operator=(const BoxArea &) returning a copy BY VALUE (0x412F4E lies inside it)
struct P12_O6d { int x, y; short z, p; P12_O6d() {} };     // ctor 0x411FB0
struct Seg_O6d { P12_O6d a[2]; };                          // 0x18 B
struct Sh_O6d { short a, b; Sh_O6d() { a = 0; b = 0; } };
struct Items_O6d { int f0; int n; Sh_O6d sh[12]; int t[2]; Items_O6d() { n = 0; } };   // 0x40 B
struct V3_O6d { int x, y, z; };
class Base_O6d {
public:
    virtual int vf000();
    int m4; V3_O6d v8; int m14; Items_O6d m18; int m58, m5c, m60;
    Base_O6d(const Base_O6d &o) : m4(o.m4), v8(o.v8), m14(o.m14), m58(o.m58), m5c(o.m5c), m60(o.m60) { m18 = o.m18; }
    Base_O6d &operator=(const Base_O6d &o) { m4 = o.m4; v8 = o.v8; m14 = o.m14; m18 = o.m18; m58 = o.m58; m5c = o.m5c; m60 = o.m60; return *this; }
};
class Obj_O6d : public Base_O6d {
public:
    virtual int vf000();
    int count; Seg_O6d seg[8];
    Obj_O6d(const Obj_O6d &o) : Base_O6d(o), count(o.count) { for (int i = 0; i < o.count; i++) seg[i] = o.seg[i]; }
    Obj_O6d operator=(const Obj_O6d &o);
};
Obj_O6d Obj_O6d::operator=(const Obj_O6d &o)
{
    Base_O6d::operator=(o);
    count = o.count;
    for (int i = 0; i < o.count; i++) seg[i] = o.seg[i];
    return *this;
}
