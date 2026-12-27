#pragma once
// vc5flags: /Oa
/* Pk_S9e: fun_005c8500, fun_005c8860, fun_005c89b0, fun_005c8a60, fun_005c8e40, fun_005c8f00 (S9e_sonnet) */
#pragma auto_inline(off)
/* fun_005c8a60 (promote_one) */
#ifndef C7533E8_H
#define C7533E8_H
extern "C" { unsigned int strlen(const char *); char *strcpy(char *, const char *); void *memmove(void *, const void *, unsigned int); int toupper_5c(int); }
#pragma intrinsic(strlen, strcpy)
struct Cfg_00753EE0 { int a, b; char c; Cfg_00753EE0(int a_, int b_, char c_) { a = a_; b = b_; c = c_; } };
struct Ev_00753EE0 { int f0, f4, f8, fc, f10, f14, f18, f1c; Ev_00753EE0 *Init(int, int, int, int, void *, int, int); };
struct Msg_007533E8 { int code; int a; int f8; int ch; int f10; unsigned f14; };
struct Rect_007533E8 { int l, t, r, b; void set(int a, int b_, int c, int d) { l = a; t = b_; r = c; b = d; } };
struct Sub18_007533E8 { void m44e0(void *); };
struct Obj24_007533E8 { char _p[0x18]; Sub18_007533E8 s18; char _q[0x3c - 0x18 - 1]; unsigned char b3c; };
struct W4_007533E8 { int _0; unsigned short w4; };
struct G60_007533E8 { W4_007533E8 *p; int _4; int i8; };
extern G60_007533E8 *g_G60_007533E8;
struct M_007423C8 {
    int a, b, c, d;
    M_007423C8(int x) { a = x; b = 0; c = 0; d = 0; }
    ~M_007423C8();
};
class K5D4CD0;
extern K5D4CD0 *g_Focus_007533E8;
struct R4_007533E8 { int a, b, c, d; R4_007533E8(int a_, int b_, int c_, int d_) { a = a_; b = b_; c = c_; d = d_; } };
struct ObjG { virtual void g00(); virtual void line(int, int, int, int, unsigned short); virtual void g08(); virtual void g0c(); virtual void g10(); virtual void g14(); virtual void g18(); virtual void g1c(); virtual void rect20(R4_007533E8, unsigned short); virtual void rect24(R4_007533E8, unsigned short); };
extern unsigned char *g_pcol5D;
extern ObjG *g_objG;
class Base_00753EE0 {
public:
    Base_00753EE0(Cfg_00753EE0, int, int);
    virtual ~Base_00753EE0();
    virtual int vf004(Msg_007533E8 *);
    virtual int vf008(Msg_007533E8 *);
    virtual void v0C();
    virtual void v10();
    virtual int OnKey(Msg_007533E8 *);
    virtual void v18();  virtual void v1C();
    virtual void v20();  virtual void v24();  virtual void v28();  virtual void v2C();
    virtual void Draw(int, int, int);
    virtual void v34();  virtual void v38(Rect_007533E8 *);  virtual void v3C();
    virtual void v40();  virtual void v44();  virtual void v48();  virtual void v4C();
    virtual void v50();  virtual void v54();  virtual void v58();
    virtual void SetText(int, const char *);
    char _a[0x20];
    Obj24_007533E8 *f24; int f28;
    int PostEvent(Ev_00753EE0 *);
    int IsPointInRect(Msg_007533E8 *);
};
int __cdecl AddWantedKeys(K5D4CD0 *, int, int);
int __cdecl Printf(M_007423C8 *, int);
class K5D4CD0 : public Base_00753EE0 {
public:
    K5D4CD0(int, int, char *, int, int, const char *, int, int, int);
    virtual ~K5D4CD0();
    virtual int vf004(Msg_007533E8 *);
    virtual int vf008(Msg_007533E8 *);
    virtual int OnKey(Msg_007533E8 *);
    virtual void Draw(int, int, int);
    virtual void SetText(int, const char *);
    int m8860(int);
    void m89b0(Msg_007533E8 *);
    void m8940();
    void m8e40();
    void m8e70();
    void Refresh();
    int m87e0(int);
    Rect_007533E8 r2c;
    int f3c;
    char _p40[0x6c - 0x40];
    unsigned char b6c; char _p6d[3];
    int i70, i74, i78, i7c, i80, i84;
    M_007423C8 m88;
    int i98;
    char *p9c;
    int ia0, ia4;
};
#endif

#include "ui/TextInput_5C8500.h"
typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
typedef int zp23;
typedef int zp24;
typedef int zp25;
typedef int zp26;
typedef int zp27;
typedef int zp28;
typedef int zp29;
typedef int zp30;
typedef int zp31;
typedef int zp32;
typedef int zp33;
typedef int zp34;
typedef int zp35;
typedef int zp36;
typedef int zp37;
typedef int zp38;
typedef int zp39;
typedef int zp40;
typedef int zp41;
typedef int zp42;
typedef int zp43;
typedef int zp44;











