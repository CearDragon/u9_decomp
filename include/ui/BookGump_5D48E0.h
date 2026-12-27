#pragma once
// 5D48E0: scrollbar composite (buttons at both ends + thumb), constructor
extern unsigned char *g_pcol_5D4540;
// ---- scrollbar composite (vptr 0x7540F0), ctor 0x5D48E0 ----
struct Cfg_5D48E0 { int a, b; char c; Cfg_5D48E0(int a_, int b_, char c_) { a = a_; b = b_; c = c_; } };
struct Rc4_5D48E0 { int l, t, r, b; int w() const { return r - l; } int h() const { return b - t; } Rc4_5D48E0() {} Rc4_5D48E0(int a_, int b_, int c_, int d_) { r = c_; t = b_; l = a_; b = d_; }
    Rc4_5D48E0 *set(int a_, int b_, int c_, int d_) { l = a_; t = b_; r = c_; b = d_; return this; }
    bool MoveTo(int, int); };
class Base_5D48E0 {
public:
    Base_5D48E0(Cfg_5D48E0, int, int);
    virtual ~Base_5D48E0();
    char _a[0x20];
    int f24, f28;
    int MoveTo_5C5100(int, int);
};
class Btn_5D48E0 : public Base_5D48E0 {
public:
    Btn_5D48E0(int, int, Rc4_5D48E0, char);
    virtual ~Btn_5D48E0();
    char _b[0x78 - 0x2c];
};
class BtnA_5D48E0 : public Btn_5D48E0 { public: BtnA_5D48E0(int a, int b, const Rc4_5D48E0 &r, char c) : Btn_5D48E0(a, b, r, c) {} virtual ~BtnA_5D48E0(); };
class BtnB_5D48E0 : public Btn_5D48E0 { public: BtnB_5D48E0(int a, int b, const Rc4_5D48E0 &r, char c) : Btn_5D48E0(a, b, r, c) {} virtual ~BtnB_5D48E0(); };
class BtnC_5D48E0 : public Btn_5D48E0 { public: BtnC_5D48E0(int a, int b, const Rc4_5D48E0 &r, char c) : Btn_5D48E0(a, b, r, c) {} virtual ~BtnC_5D48E0(); };
class BtnD_5D48E0 : public Btn_5D48E0 { public: BtnD_5D48E0(int a, int b, const Rc4_5D48E0 &r, char c) : Btn_5D48E0(a, b, r, c) {} virtual ~BtnD_5D48E0(); };
class Th_5D48E0 : public Base_5D48E0 {
public:
    Th_5D48E0(int, Rc4_5D48E0, int, int);
    virtual ~Th_5D48E0();
    char _b[0x90 - 0x2c];
};
void *operator new(unsigned int);
class Sb_5D48E0 : public Base_5D48E0 {
public:
    Sb_5D48E0(int, int, int, int, int, int, int, int);
    virtual ~Sb_5D48E0();
    Rc4_5D48E0 r2c;
    char _b[0x30];
    int f6c;
};
