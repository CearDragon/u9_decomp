#pragma once
struct Rect5D { int l, t, r, b; };
struct Cfg_00753EE0 { int a, b, c; };
struct S_007422A8 {
    int a, b, c, d;
    S_007422A8(int x, int y, int z) { a = x; b = y; c = z; d = 0; }
    ~S_007422A8();
    void DrawText_5C5C00(const char *, int);
    void MeasureText(Rect5D *, char *, int);
};
class Base_00753EE0 {
public:
    Base_00753EE0(Cfg_00753EE0, int, int);
    virtual ~Base_00753EE0();
    char _04[0x2c - 4];
};
class LabelGump : public Base_00753EE0 {
public:
    LabelGump(Cfg_00753EE0, int, int, char *);
    virtual ~LabelGump();
    virtual void Draw(int, int, int);
    void SetText_41ABC0(int, char *);
    Rect5D rc;
    char _3c[0x30];
    char *f6c;
    int f70, f74, f78;
};
