#pragma once
/* K41B140: fun_0041b260 (Z09a_sonnet) */
// class model for K41B140 : TextBlockGump : Base_00753EE0
#ifndef CLASS_007423C8_H
#define CLASS_007423C8_H
struct Cfg_00753EE0 { int a, b; char c; Cfg_00753EE0(int a_, int b_, char c_) { a = a_; b = b_; c = c_; } };
struct Ev_00753EE0 { char b[32]; Ev_00753EE0 *Init(int, int, int, int, void *, int, int); };
struct Msg_007423C8 { int code; int f4; int f8; };

class Base_00753EE0 {
public:
    Base_00753EE0(Cfg_00753EE0, int, int);
    virtual ~Base_00753EE0();
    virtual int OnIdle(Msg_007423C8 *);  virtual int OnMouse(Msg_007423C8 *);  virtual void v0C();
    virtual void v10();  virtual void v14();  virtual void v18();  virtual void v1C();
    virtual void v20();  virtual void v24();  virtual void v28();  virtual void v2C();
    virtual void Draw_41B510(int, int, int);  virtual void v34();  virtual void v38();  virtual void v3C();
    virtual void v40();  virtual void v44();  virtual void v48();  virtual void v4C();
    virtual void v50();  virtual void v54();  virtual void v58();
    virtual void vf05C_005D4830(int);  virtual void v60();  virtual void SetRange(int);  virtual void Increase(int);  virtual void Decrease(int);
    char _a[0x20];
    int f24, f28;
    int PostEvent(Ev_00753EE0 *);
};

struct Item_007423C8 { int a, b, c, d; Item_007423C8() {} };

struct M_007423C8 {                 // member at +0x6c, 0x18 bytes
    int a, b, c, d, e, f;
    M_007423C8(int x) { a = x; b = 0; c = 0; d = 0; }
    ~M_007423C8();
    void Wrap(int, int, int, int, int, int, int);
    int Wrap_5C7E50_3(int, int, int, int, int, int, int);
};
int __stdcall FUN_005C8380_41B140(int, int, int, int, int, int, int);

struct TagA_007423C8 {};
struct TagB_007423C8 {};

class TextBlockGump : public Base_00753EE0 {
public:
    TextBlockGump(Cfg_00753EE0 cfg, int w3, int w6, int w7, int w8, int w9, int w10, int w11, int w12, int w13, TagA_007423C8)
        : Base_00753EE0(cfg, w3, -2), m(w6) {
        m.Wrap(w7, w8, w9, w10, w11, w12, w13);
    }
    TextBlockGump(Cfg_00753EE0 cfg, int w3, int w6, int w7, int w8, int w9, int w10, int w11, int w12, int w13, TagB_007423C8)
        : Base_00753EE0(cfg, w3, -2), m(w6) {
        m.Wrap_5C7E50_3(w7, w8, w9, w10, w11, w12, w13);
    }
    virtual ~TextBlockGump();
    int f2c, f30;
    char _q[0x38];
    M_007423C8 m;
};

class K41B140 : public TextBlockGump {
public:
    K41B140(Cfg_00753EE0 cfg, int w3, int w4, int w5, int w6, int w7, int w8, int w9, int w10, int w11, int w12, int w13);
    virtual ~K41B140();
    virtual int OnIdle(Msg_007423C8 *);
    virtual int OnMouse(Msg_007423C8 *);
    virtual void Draw_41B510(int, int, int);
    int f84, f88;
    Item_007423C8 *items;
    int count;
    int sel;
};
#endif


