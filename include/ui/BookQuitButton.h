#pragma once
struct Rc_00742BC8 { int l, t, r, b; };
struct Own_00742BC8 { char pad[0x2c]; Rc_00742BC8 rc; };
struct Ev_00742BC8 { int type; };
class BookElement {
public:
    BookElement(Own_00742BC8 *o, int id);
    virtual ~BookElement();
    virtual int vf004(Ev_00742BC8 *, int, int);
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void vf010();
    virtual int GetType();
    virtual int vf018(unsigned);
    int f4, f8;
    Own_00742BC8 *f0c;
    Rc_00742BC8 rc;
    int f20;
};
extern "C" unsigned char (__stdcall *g_PtInRect)(const void *, int, int);
struct Obj615c00 {                       // text object, dtor 0x615C00 (defined in src/eh_dtors.cpp)
    char *p0;
    char _p[0xa8];
    ~Obj615c00();
    char *GetText();
};
Obj615c00 * __fastcall MiscText_Get(int, const char *);
extern char g_strQuit_00742E10[];       // 0x783BD0
struct Dlg_00742E10 {                    // 0xCC B, vftable 0x742B68, ctor 0x41EAD0 ret 0x14
    Dlg_00742E10(void *, char *, int, int, int);
    char _a[0x4c];
    char f4c;
    char _b[0xcc - 0x4d];
};
struct Mgr_007532C8 { void *GetRoot(); };
extern Mgr_007532C8 *g_Mgr_007532C8;
struct Par_00742E10 { char _p[0x1b0]; Dlg_00742E10 *f1b0; };
class BookQuitButton : public BookElement {
public:
    virtual ~BookQuitButton();
    virtual int vf004(Ev_00742BC8 *, int, int);
    virtual int GetType();
};
