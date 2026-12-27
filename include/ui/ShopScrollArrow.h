#pragma once
extern "C" unsigned char (__stdcall *g_PtInRect)(const void *, int, int);
struct Gfx5D { virtual void v0(); virtual void line(int, int, int, int, int); };
extern Gfx5D *g_gfx5D;
struct Rc_00742BC8 { int l, t, r, b; };
struct Own_00742E80 { char _p[0x6c]; int f6c; };
struct Ev_00742BC8 { int type; };
struct Item_00742E80 { char _p[0x14]; int f14; int f18; int f1c; };
class BookElement {
public:
    BookElement(Own_00742E80 *o, int id);
    virtual ~BookElement();
    virtual int vf004(Ev_00742BC8 *, int, int);
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void vf010();
    virtual int GetType();
    virtual int vf018(unsigned);
    int f4, f8;
    Own_00742E80 *f0c;
    Rc_00742BC8 rc;
    int f20;
};
class ShopScrollArrow : public BookElement {
public:
    virtual ~ShopScrollArrow();
    virtual int vf004(Ev_00742BC8 *, int, int);
    virtual void vf010();
    virtual int GetType();
    Item_00742E80 *items[100];      // 0x24 .. 0x1b4
    int f1b4;                       // item count
    int f1b8;                       // flag
};
