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
class TextInput;
extern TextInput *g_Focus_007533E8;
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
int __cdecl AddWantedKeys(TextInput *, int, int);
int __cdecl Printf(M_007423C8 *, int);
class TextInput : public Base_00753EE0 {
public:
    TextInput(int, int, char *, int, int, const char *, int, int, int);
    virtual ~TextInput();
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
