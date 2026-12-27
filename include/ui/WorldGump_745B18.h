// class model for WorldGump (Z14a)
#ifndef C00745B18_H
#define C00745B18_H
#include "ui/ver_ui.h"
struct Cfg_00745B18 { int a, b; char c; Cfg_00745B18(int); Cfg_00745B18(const Cfg_00745B18 &); ~Cfg_00745B18() {} };
struct R_00745B18 { int l, t, r, b; };
inline void setR_00745B18(R_00745B18 *p, int a, int b, int c, int d) { p->l = a; p->t = b; p->r = c; p->b = d; }
struct IS_00745B18 { int a; short b; };
inline void setIS_00745B18(IS_00745B18 *p, int v) { p->a = v; p->b = (short)v; }
struct Slot_00745B18 {
    int v;
    Slot_00745B18() { v = 0; }
    Slot_00745B18(const Slot_00745B18 &o) { v = o.v; AddReference(o.v); }
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    void AssertValid();
    int getprop(int);
    unsigned getench();
    ~Slot_00745B18() { Release(v); v = 0; }
};
struct M70_00745B18 { char b0[0x10]; int f10; char b14[0x68 - 0x14]; M70_00745B18(); ~M70_00745B18(); };
struct L20_00745B18 { int a, b, c, d, e, f, g, h; L20_00745B18(int, int, int, int, int, int, int); };
struct Mbc_00745B18 { char _0[0xf0]; int m_f0; };
struct Mc8_00745B18 { int GetMode(); };
struct Msg_00745B18 { int code; int f04, f08; int f0c; char _10[4]; union { unsigned flags; unsigned char fb; }; char _18[8]; };
struct Mc0_00745B18 { char _0[0x1c]; int f1c; char _20[0x58]; int f78; };
struct Av_ActivityBase { char _0[0xbc]; Mbc_00745B18 *mbc; Mc0_00745B18 *mc0; char _c4[4]; Mc8_00745B18 *mc8; char _cc[4]; int fd0; };
extern Av_ActivityBase *g_Av;
class WorldGump;
struct Hud_00745B18 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); };
struct Tgt_00745B18 { char _0[0xc]; unsigned f0c; char _10[0x70]; int f80; };
void __cdecl AddWantedKeys(WorldGump *, int);

class B_00745B18 {
public:
    B_00745B18(Cfg_00745B18, int, int);
    virtual ~B_00745B18();
    virtual int OnIdle(Msg_00745B18 *); virtual int OnMouse(Msg_00745B18 *); virtual int vf00C(int);
    virtual void v10(); virtual int OnKey(Msg_00745B18 *); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void Draw(int, int, int); virtual void vf034(int, int, int); virtual void v38();
    virtual int vf03C(Msg_00745B18 *, int);
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    Tgt_00745B18 *FindGumpAtExcept(Msg_00745B18, int, int);
    char _4[0x28];
    R_00745B18 r2c;
    char _3c[0x50 - 0x3c];
    int f50;
    char _54[0x68 - 0x54];
    char f68;
};
class WorldGump : public B_00745B18 {
public:
    int f6c;
    M70_00745B18 m70;
    int fd8, fdc, fe0;
    Slot_00745B18 me4;
#if U9_VER >= 107
    int fe8;
#endif
#if U9_VER >= 118
    char fec;
#endif
    int ff0;
    char _f4[0x100 - 0xf4];
    int f100;
    Slot_00745B18 m104;
    int f108;
    int f10c, f110;
    Hud_00745B18 *f114;
    char f118;
    char f119, f11a, f11b;
    int f11c, f120;
#if U9_VER >= 107
    IS_00745B18 m124;
    L20_00745B18 m12c;
    int f14c;
#endif
    WorldGump();
    virtual ~WorldGump();
    virtual int OnIdle(Msg_00745B18 *);
    virtual int OnMouse(Msg_00745B18 *);
    virtual int vf00C(int);
    virtual int OnKey(Msg_00745B18 *);
    virtual void Draw(int, int, int);
    virtual int vf03C(Msg_00745B18 *, int);
    void UpdateNameLabel(Msg_00745B18 *);
};
#endif
