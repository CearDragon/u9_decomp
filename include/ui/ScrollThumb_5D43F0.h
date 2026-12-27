#pragma once
/* O12f: scrollbar thumb (vftable 0x753EE0): ctor 0x5D43F0, position setter 0x5D4830 */
struct Rect_O12f_5D43F0 { int l, t, r, b;
    bool MoveTo_5E1120(int, int);                 // 0x5E1120 MoveTo
    int w() const { return r - l; }
    int h() const { return b - t; } };
inline Rect_O12f_5D43F0 mkrect_O12f_5D43F0(int l, int t, int r, int b) { Rect_O12f_5D43F0 q; q.t = t; q.l = l; q.r = r; q.b = b; return q; }
struct Id_O12f_5D43F0 { int a, b; char c; };
inline Id_O12f_5D43F0 mkid_O12f_5D43F0(int v) { Id_O12f_5D43F0 t; t.a = v; t.b = ~v; t.c = 0; return t; }
class Base_O12f_5D43F0 {
public:
    Base_O12f_5D43F0(Id_O12f_5D43F0, int, int);      // 0x5C4650
    virtual ~Base_O12f_5D43F0();
    char _4[0x2c - 4];
};
class Thumb_O12f_5D43F0 : public Base_O12f_5D43F0 {
public:
    Thumb_O12f_5D43F0(int, Rect_O12f_5D43F0, int, int);
    virtual ~Thumb_O12f_5D43F0();
    void SetValue(int);
    void SetRange(int);                      // 0x5D44D0
    Rect_O12f_5D43F0 r2c;
    char _3c[0x30];
    int m6c, m70, m74;
    Rect_O12f_5D43F0 r78;
    int m88, m8c;
};
