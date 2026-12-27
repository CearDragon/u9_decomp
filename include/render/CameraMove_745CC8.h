// model for 0x546F40 (the sheet's GameWindow is wrong: it is the dtor of X_546610, see Area_546610.h)
#ifndef CLASS_00745CC8_H
#define CLASS_00745CC8_H
struct E_546610 {
    int v;
    E_546610() { v = 0; }
    ~E_546610() { Release(v); v = 0; }
    void Release(int);                                // 0x4C3B90
};
struct Fx_4323A0 { void Resume(); };                 // 0x4327F0
struct Fx268 { char _p[0x268]; Fx_4323A0 fx; };
struct T100 { char _p[0x100]; Fx268 *p100; };
struct Tgt_546610 : T100 { };
struct X_546610 {
    Tgt_546610 *o;       // 0
    int f4;
    E_546610 s8;
    char _pc[0x80 - 0xc];
    E_546610 s80;
    char _p84[0xbc - 0x84];
    ~X_546610();
};
#endif
