#include "util/LinkedList_5E0C80.h"

/* B9 eval stubs (link only) */
struct NpcRecord { char b[316]; };
extern NpcRecord *g_NpcTable;
char g_B9flag;
struct CB9 { int chk1(); int chk2(); int q(int); int *GetNpcText(NpcRecord *, const char *, int, int);
  void line2(int *, int, int, int, int, char); void StartStep(); char _p[0x218]; int a218; };
int CB9::chk1() { return 0; }
int CB9::chk2() { return 0; }
int CB9::q(int) { return 0; }
int *CB9::GetNpcText(NpcRecord *, const char *, int, int) { return 0; }
void CB9::line2(int *, int, int, int, int, char) {}
void CB9::StartStep() {}
int __fastcall Random_Below(int) { return 0; }
extern "C" const char s_80170c[] = "";
extern "C" const char s_801724[] = "";
/* B9 family 5D4130 / 5D3FD0 shared stubs */
struct Rect5D { int l, t, r, b; bool MoveTo(int, int); bool Offset(int, int); };
// 5E1140 Rect::Offset: Moves the rectangle by a distance.
bool Rect5D::Offset(int dx, int dy) {
    l += dx; t += dy; r += dx; b += dy;
    return true;
}
// 5E1120 Rect::MoveTo: Moves the rectangle to a place and keeps its size.
bool Rect5D::MoveTo(int x, int y) {
    return Offset(x - l, y - t);
}
struct Tag5D { int v; void A(Rect5D, char); void B(Rect5D, char); };
void Tag5D::A(Rect5D, char) {}
void Tag5D::B(Rect5D, char) {}
struct Gfx5D { virtual void v0(); virtual void line(int, int, int, int, unsigned short); };
void Gfx5D::v0() {}
void Gfx5D::line(int, int, int, int, unsigned short) {}
Gfx5D *g_gfx5D;
unsigned char *g_pcol5D;
int g_83d3a0;
struct VB42 {
    virtual void f0();
    virtual void v1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void f31();
    virtual void f32();
    virtual void f33();
    virtual void f34();
    virtual void f35();
    virtual void f36();
    virtual void f37();
    virtual void f38();
    virtual void f39();
    virtual void f40();
    virtual char v41();
    virtual void f42();
    virtual void f43();
    virtual void f44();
    virtual void f45();
    virtual void f46();
    virtual void f47();
    virtual void f48();
    virtual void f49();
    virtual void f50();
    virtual void f51();
    virtual void f52();
    virtual void f53();
    virtual void f54();
    virtual void f55();
    virtual void f56();
    virtual void f57();
    virtual void f58();
    virtual void f59();
    virtual void v60();
    virtual void f61();
    virtual void f62();
    virtual void f63();
    virtual void f64();
    virtual void f65();
    virtual void f66();
    virtual void f67();
    virtual void f68();
    virtual void f69();
    virtual void f70();
    virtual char v71();
    virtual void f72();
    virtual void f73();
    virtual int v74(int, int);
    virtual void f75();
    virtual void f76();
    virtual void v77();
    virtual void f78();
    virtual void f79();
    virtual void f80();
    virtual void f81();
    virtual void f82();
    virtual void f83();
    virtual void f84();
    virtual void f85();
    virtual void f86();
    virtual void f87();
    virtual void f88();
    virtual void f89();
    virtual void f90();
    virtual void f91();
    virtual void f92();
    virtual void f93();
    virtual void f94();
    virtual void f95();
    virtual void f96();
    virtual void f97();
    virtual void f98();
    virtual void f99();
    virtual void f100();
    virtual void f101();
    virtual void f102();
    virtual void f103();
    virtual void v104(float);
    virtual void f105();
    virtual void f106();
    virtual void f107();
    virtual void f108();
    virtual char v109();
    virtual void f110();
    virtual void f111();
    virtual void f112();
    virtual void f113();
    virtual void f114();
    virtual void f115();
    virtual void v116();
    virtual void f117();
    int H(int);
    char _p[0x104 - 4];
    int m104;
    char _q[0x220 - 0x108];
    int m220, m224, m228;
};
int VB42::H(int) { return 0; }

// 5E1240 Rect::Overlaps: Returns 1 if two rectangles have a common part.
int Rect_5E1240::Overlaps(const Rect_5E1240 *o) {
    int ax = x0 > o->x0 ? x0 : o->x0;
    int ay = y0 > o->y0 ? y0 : o->y0;
    int bx = x1 < o->x1 ? x1 : o->x1;
    int by = y1 < o->y1 ? y1 : o->y1;
    if (bx - ax >= 0 && by - ay >= 0) return 1;
    return 0;
}

// 5E12A0 Rect::ExpandToInclude: Makes the rectangle large enough to hold another one too.
void Rect_5E1240::ExpandToInclude(int a, int b, int c, int d) {
    if (a < x0) x0 = a;
    if (b < y0) y0 = b;
    if (c > x1) x1 = c;
    if (d > y1) y1 = d;
}
