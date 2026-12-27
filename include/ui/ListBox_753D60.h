#ifndef CLASS_00753D60_H
#define CLASS_00753D60_H
struct Ev_00753EE0 { char b[32]; Ev_00753EE0 *Init(int, int, int, int, void *, int, int); };
struct M008_00753D60 { int code; };
struct M010_00753D60 { char _p[0xc]; int f0c; };
struct M014_00753D60 { char _p[0xc]; int code; char _q[4]; unsigned char flags; };
struct Lst_00753D60 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void s50(); virtual void s54(); virtual void s58();
    virtual void v5c(int);
    virtual int v60();
};
#ifdef CLS753D60_FULL
struct Cfg_00753EE0 { int a, b; char c; };
struct Rc_753D60 { int x0, y0, x1, y1; Rc_753D60() {}
    Rc_753D60(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; }
    void Set(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; }
    int W() { return x1 - x0; } int H() { return y1 - y0; } };
struct S_753D60 { int a, b, c, d; S_753D60() { a = 0; b = 0; c = 0; d = 0; } ~S_753D60(); };
struct Font_753D60 { char *p; int f4; int w; };
extern Font_753D60 *g_fonts_753D60;
extern int g_nfonts_753D60;
struct Gfx_753D60 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void v20(Rc_753D60, unsigned short);
    virtual void v24(Rc_753D60, unsigned short);
};
extern Gfx_753D60 *g_objG_753D60;
extern unsigned char *g_pcol_753D60;
void Printf(S_753D60 *, char *);
void AddWantedKeys(class ListBox *, int, ...);
class P_753D60 { public: P_753D60(int, class ListBox *, int, int, int, int, int, int); char _b[0x70]; };
#endif
class Base_00753EE0 {
public:
    virtual ~Base_00753EE0();
#ifdef CLS753D60_FULL
    Base_00753EE0(Cfg_00753EE0, int, int);
#endif
    char _a[0x18];
    Lst_00753D60 *f1c;
    int f20;
    int f24;
    int PostEvent(Ev_00753EE0 *);
};
class ListBox : public Base_00753EE0 {
public:
    virtual int OnMouse_5D31F0(M008_00753D60 *);
    virtual int OnChildEvent(M010_00753D60 *);
    virtual int OnKey_5D3030(M014_00753D60 *);
    virtual void SortItems();
    void SelectAtMouse(M008_00753D60 *);
    void Refresh();
    int SetSelection(int, int);
    char *GetItem(int);
    int f28;
#ifdef CLS753D60_FULL
    Rc_753D60 r2c;
    char _b[0x30];
#else
    char _b[0x40];
#endif
    int f6c, f70, f74, f78;
    int f7c, f80;
    char **f84;
    int f88;
#ifdef CLS753D60_FULL
    S_753D60 m8c;
    ListBox(int, int, int, int, int, int, int, unsigned char, int, int);
    ListBox(int, int, Rc_753D60, int, unsigned char, int, int);
    virtual ~ListBox();
    void UpdateMetrics();
    void Draw_5D2E70(int, int, int);
#endif
};
#endif
