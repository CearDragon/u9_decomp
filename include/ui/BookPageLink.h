#pragma once
struct Pt_00742E30 { long x, y; Pt_00742E30(long a, long b) { x = a; y = b; } };
extern "C" unsigned char (__stdcall *g_PtInRect)(const void *, Pt_00742E30);
struct Rc_00742BC8 { int l, t, r, b; };
struct Own_00742E30 { void GoToPage(int, int); };
struct Ev_00742BC8 { int type; };
class BookElement {
public:
    virtual ~BookElement();
    virtual int vf004(Ev_00742BC8 *, int, int);
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void vf010();
    virtual int GetType();
    virtual int vf018(unsigned);
    int f4, f8;
    Own_00742E30 *f0c;
    Rc_00742BC8 rc;
    int f20;
};
class BookPageLink : public BookElement {
public:
    virtual ~BookPageLink();
    virtual int vf004(Ev_00742BC8 *, int, int);
    virtual int GetType();
    int f24, f28;
};
