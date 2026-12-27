#ifndef AREA_5CFE40_H
#define AREA_5CFE40_H
extern unsigned long (__stdcall *g_GetTickCount_5CFE40)(void);
class W_5CFE40;
struct Par_5CFE40 { void RaiseChild(W_5CFE40 *); };
class W_5CFE40 {
public:
    char _a[0x24];
    Par_5CFE40 *f24;
    char _b[0x14];
    unsigned char f3c; char _c[3];
};
class C_5D2C90 { public: char _p[0x70]; int f70; int GetElementNumber(); };
class C_5D1110 : public W_5CFE40 { public: char _p[0x92 - 0x40]; char f92; char _q[1]; int f94, f98; void Flash(int); };
class C_5D15E0 : public W_5CFE40 { public: char _p[0x88 - 0x40]; char f88; char _q[3]; int f8c, f90; void Flash(int); };
class C_5D1B30 : public W_5CFE40 { public: char _p[0x7e - 0x40]; char f7e; char _q[1]; int f80, f84; void Flash(int); };
class C_5D20F0 : public W_5CFE40 { public: char _p[0xa0 - 0x40]; char fa0; char _q[3]; int fa4, fa8; void Flash(int); };
class C_5D27B0 : public W_5CFE40 { public: char _p[0x78 - 0x40]; char f78, f79; char _q[2]; int f7c, f80; void Flash(int, char); };
class C_5D2B70 : public W_5CFE40 { public: char _p[0x7c - 0x40]; char f7c; char _q[3]; int f80, f84; void Flash(int); };
struct R_5CFE40 { void MoveBitmap(int, float, float); void AddBitmap(int, float, float, int, int); void MoveToTop(int, int); };
extern R_5CFE40 *g_inst_5CFE40;
struct Rc_5CFE40 { int x0, y0, x1, y1; };
struct Ob_5CFE40 { char _p[0x2c]; int f2c, f30; };
struct X_5CFE40 { void Paint(int); };
class C_5CFE40 { public: char _p[4]; int f4; char _q[8]; int f10; void Create_5CFBF0(int, int); void Clear_5CFC80();
  void MoveToGump(Ob_5CFE40 *); void RenderCursor(Rc_5CFE40 *, X_5CFE40 *, int, int); };
class C_5D3260 { public: int m5d3260(int); int SelectAtMouse(int); };
struct Cfg_5D2D00 { int a, b; char c; Cfg_5D2D00(unsigned a_, char c_) { a = a_; b = ~a_; c = c_; } };
struct Rc_5D2D00 { int x0, y0, x1, y1; Rc_5D2D00() {}
    void Set(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; }
    Rc_5D2D00(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; } };
struct M_5D2D00 { int code; };
struct S_5D2D00 { int a, b, c, d; S_5D2D00() { a = 0; b = 0; c = 0; d = 0; } ~S_5D2D00(); };
struct Lst_5D2D00 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58();
    virtual void v5c(int);
    virtual int v60();
};
struct Gfx_5D2D00 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void v20(Rc_5D2D00, unsigned short);
    virtual void v24(Rc_5D2D00, unsigned short);
};
extern Gfx_5D2D00 *g_objG_5D2D00;
extern unsigned char *g_pcol_5D2D00;
class C_5D2D00;
class P_5D2D00 { public: P_5D2D00(int, C_5D2D00 *, int, int, int, int, int, int); char _b[0x70]; };
class Base_5D2D00 {
public:
    Base_5D2D00(Cfg_5D2D00, int, int);
    virtual ~Base_5D2D00();
    char _a[0x18];
    Lst_5D2D00 *f1c;
    int f20;
    int f24;
};
class C_5D2D00 : public Base_5D2D00 {
public:
    C_5D2D00(int, int, int, int, int, int, int, int, int, int);
    virtual ~C_5D2D00();
    virtual int OnIdle(M_5D2D00 *);
    virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void vf030(int, int, int);
    virtual void vf034(int, int, int);
    int SelectAtMouse(M_5D2D00 *);
    void UpdateMetrics();
    char *GetItem(int);
    void Refresh();
    void SetSelection(int, int);
    void SetItems(int, int, int, int);
    int f28;
    Rc_5D2D00 r2c;
    char _b[0x30];
    int f6c, f70, f74, f78, f7c, f80, f84, f88;
    S_5D2D00 m8c;
};
void f5c5ad0_5D2D00(S_5D2D00 *, char *);
void f5c4ed0_5D2D00(C_5D2D00 *, int, ...);
#endif
