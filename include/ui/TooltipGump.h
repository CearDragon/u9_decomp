#pragma once
struct Rect5D { int l, t, r, b; bool MoveTo(int, int); bool Offset(int, int); };
extern unsigned g_Ctr_00838F9C;
struct Cfg_00753EE0 { int a, b; char c; Cfg_00753EE0(unsigned a_, char c_) { a = a_; b = ~a_; c = c_; } };
struct S_00742308 {
    int a, b, c, d;
    S_00742308() { a = 0; b = 0; c = 0; d = 0; }
    S_00742308(int x, int y, int z) { a = x; b = y; c = z; d = 0; }
    ~S_00742308();
    void DrawText_5C5C00(const char *, int);
    void MeasureText(Rect5D *, char *, int);
};
char *f714cd0(const char *);
class Base_00753EE0 {
public:
    Base_00753EE0(Cfg_00753EE0, int, int);
    virtual ~Base_00753EE0();
    virtual void v04() = 0; virtual void v08() = 0; virtual void v0C() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void Draw(int, int, int) = 0;
    char _a[0x20];
    int f24, f28;
};
class TooltipGump : public Base_00753EE0 {
public:
    TooltipGump(int, const char *, int, int);
    virtual ~TooltipGump();
    virtual void Draw(int, int, int);
    Rect5D rc;
    char _3c[0x30];
    char *f6c;
    char *f70;
    int f74, f78, f7c;
};
