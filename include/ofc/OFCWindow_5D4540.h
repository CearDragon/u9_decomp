// Area_5D4540: scrollbar-like widgets (0x5D4540..) and a window class (0x5D55F0..)
#ifndef AREA_5D4540_H
#define AREA_5D4540_H
struct Rc_5D4540 { int l, t, r, b; int w() { return r - l; } int h() { return b - t; } bool MoveTo(int, int); bool Offset(int, int); };
struct Tag_5D4540 { int v; void A(Rc_5D4540, char); void B(Rc_5D4540, char); };
struct Gfx_5D4540 {
    virtual void v00(); virtual void line(int, int, int, int, unsigned short);
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void fill(Rc_5D4540, unsigned short);
};
extern Gfx_5D4540 *g_gfx_5D4540;
extern unsigned char *g_pcol_5D4540;

// scroll thumb / bar (vptr 0x753EE0)
class Bar_5D4540 {
public:
    virtual ~Bar_5D4540();
    virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10();  virtual void v14();  virtual void v18();  virtual void v1C();
    virtual void v20();  virtual void v24();  virtual void v28();  virtual void v2C();
    virtual void Draw_5D4540(int, int, Tag_5D4540);
    virtual void v34();  virtual void v38();  virtual void v3C();
    virtual void v40();  virtual void v44();  virtual void v48();  virtual void v4C();
    virtual void v50();  virtual void v54();  virtual void v58();
    virtual void v5C();  virtual int GetValue();
    char _a[0x20];
    int f24, f28;
    Rc_5D4540 r2c;
    char _b[0x30];
    int f6c, f70, f74;
    Rc_5D4540 r78;
    int f88, f8c;
};
struct Tab_5D5420 { Tab_5D5420(); char b[0x808]; };
extern Tab_5D5420 g_tab_5D5420;

// ---- window class (vptr 0x7542F8) ----
extern "C" {
extern int (__stdcall *q_GetDC)(int);
extern int (__stdcall *q_ReleaseDC)(int, int);
extern int (__stdcall *q_SelectPalette)(int, int, int);
extern int (__stdcall *q_RealizePalette)(int);
extern int (__stdcall *q_CreatePalette)(int);
extern int (__stdcall *g_SelectObject_5D6170)(int, int);
extern int (__stdcall *g_MoveToEx_5D6170)(int, int, int, int);
extern int (__stdcall *g_LineTo_5D6170)(int, int, int);
extern int (__stdcall *g_Rectangle_5D6170)(int, int, int, int, int);
extern int (__stdcall *g_GetClientRect_5DBAD0)(int, void *);
extern int (__stdcall *g_CreateWindowExA_5D5630)(int, const char *, const char *, int, int, int, int, int, int, int, void *, int);
extern int (__stdcall *g_LoadMenuA_5D5630)(void *, int);
extern int (__stdcall *g_LoadCursorA_5D5630)(int, int);
extern int (__stdcall *g_ShowWindow_5D5630)(int, int);
extern int (__stdcall *g_UpdateWindow_5D5630)(int);
extern int (__stdcall *g_lstrcmpiA_5D5840)(const char *, const char *);
extern int (__stdcall *g_GetSubMenu_5D5840)(int, int);
extern int (__stdcall *g_GetMenuStringA_5D5840)(int, int, char *, int, int);
extern int (__stdcall *g_GetMenuItemCount_5D5840)(int);
}
extern "C" char *strchr(const char *, int);
struct Kid_5D55F0 { char _p[0x4c]; int m4c; };
struct Ref_5D55F0 { int h; };
struct Par_5D55F0 { char _p[0x24]; char *name; };
struct Stk_5D55F0 { void Push(int); };
struct Sub_5D55F0 { char _p[0x18]; };
class Win_5D55F0 {
public:
    int _vp;
    int hwnd;
    char _b[0x34];
    int m3c, m40, m44, m48;
    Stk_5D55F0 *m4c;
    Kid_5D55F0 *m50, *m54, *m58, *m5c;
    Kid_5D55F0 *m60;
    Ref_5D55F0 *m64;
    int m68, m6c, m70, m74;
    char *m78;
    int m7c, m80, m84, m88, m8c, m90, m94, m98, m9c, ma0, ma4, ma8;
    int Create_5D55F0(char *, int, int, int, int, int);
    int CreateHandle(Par_5D55F0 *, int);
    void OFC_FindSubMenu(int);
    int CreateCornerBox();
    void GetInnerRect(int *);
    void DrawRectangle(int, int, int, int, int, int);
    void DrawPoint(int, int, int);
    void SetPalette_5D61C0(int);
};
extern int g_1326360;
extern int g_1326364;
extern int g_132841c;
extern int g_1329904;
extern int g_2c_5D7660;
extern void *g_hinst_5D6380;
extern char s20e4[], s20f4[], s2108[], s211c[], s2174[];

// ---- scrollbar composite (vptr 0x7540F0), ctor 0x5D48E0 ----
struct Cfg_5D48E0 { int a, b; char c; Cfg_5D48E0(int a_, int b_, char c_) { a = a_; b = b_; c = c_; } };
struct Rc4_5D48E0 { int l, t, r, b; Rc4_5D48E0() {} Rc4_5D48E0(int a_, int b_, int c_, int d_) { l = a_; t = b_; r = c_; b = d_; }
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
class BtnA_5D48E0 : public Btn_5D48E0 { public: BtnA_5D48E0(int a, int b, Rc4_5D48E0 r, char c) : Btn_5D48E0(a, b, r, c) {} virtual ~BtnA_5D48E0(); };
class BtnB_5D48E0 : public Btn_5D48E0 { public: BtnB_5D48E0(int a, int b, Rc4_5D48E0 r, char c) : Btn_5D48E0(a, b, r, c) {} virtual ~BtnB_5D48E0(); };
class BtnC_5D48E0 : public Btn_5D48E0 { public: BtnC_5D48E0(int a, int b, Rc4_5D48E0 r, char c) : Btn_5D48E0(a, b, r, c) {} virtual ~BtnC_5D48E0(); };
class BtnD_5D48E0 : public Btn_5D48E0 { public: BtnD_5D48E0(int a, int b, Rc4_5D48E0 r, char c) : Btn_5D48E0(a, b, r, c) {} virtual ~BtnD_5D48E0(); };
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
#endif
