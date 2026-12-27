// vc5flags: /Oa
#ifndef AREA_5CED80_H
#define AREA_5CED80_H
struct S12_5CED80 { int a, b, c; S12_5CED80(int); S12_5CED80(const S12_5CED80 &); ~S12_5CED80() {} };
struct Rc_5CED80 { int l, t, r, b; Rc_5CED80(int a, int b_, int c, int d) { l = a; t = b_; r = c; b = d; } };
struct RcC_5CED80 { int l, t, r, b; RcC_5CED80(const RcC_5CED80 &); RcC_5CED80(int a, int b_, int c, int d) { l = a; t = b_; r = c; b = d; } };
struct Gfx_5CED80 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void v20(Rc_5CED80, unsigned short);
    virtual void v24(Rc_5CED80, unsigned short);
};
extern Gfx_5CED80 *g_Gfx_5CED80;     // 0x133393C
struct Node_5CED80 { char _0[0xc]; char *name; char _10[0x14]; int cat; };
struct List_5CED80 { Node_5CED80 *First(); Node_5CED80 *Next(); };
extern List_5CED80 *g_List_5CED80;   // 0x84F80C
char *f714cd0_5CED80(const char *);
extern char g_Empty_5CED80;   // 0x1325A78
extern char g_Sep_5CED80[4];  // 0x7A1C98
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strcpy, strcat, strlen)
void __cdecl AddWantedKeys(void *, int, int, int, int, int, int);
class Dlg_5CED80;
class Wnd_5CED80 {
public:
    virtual ~Wnd_5CED80();
    void f5cf6f0(int, int, int, int, unsigned char);
    void f5cf4c0();
};
class Btn_5CED80 : public Wnd_5CED80 {
public:
    Btn_5CED80(S12_5CED80, void *, int, int, char, char, const char *, int);
    char _4[0xa8];
};
class Pane_5CED80 : public Wnd_5CED80 {
public:
    Pane_5CED80(int, void *, Rc_5CED80, int, int, int, int);
    virtual ~Pane_5CED80();
    void SetItems(char **, int, int, int);
    void SetSelection(int, int);
    char _4[0x98];
};
class Pane2_5CED80 : public Pane_5CED80 {
public:
    Pane2_5CED80(int m, void *p, int l, int t, int r, int b) : Pane_5CED80(m, p, Rc_5CED80(l, t, r, b), 0, 1, -1, -1) { AddWantedKeys(this, 0x26, 0x28, 0x21, 0x22, 0xd, 0); f5cf2e0(); }
    void f5cf2e0();
};
class Dlg_5CED80 {
public:
    virtual ~Dlg_5CED80();
    char _04[0x28];
    int m_2c, m_30, m_34, m_38;
    char _3c[0x9c - 0x3c];
    Btn_5CED80 *m_9c;
    Btn_5CED80 *m_a0;
    Pane2_5CED80 *m_a4;
    int _a8;
    int m_ac;
    char m_b0;
    char _b1[3];
    Node_5CED80 *m_b4[0xc8];
    char *m_3d4[0x20];
    char FillList();
    void CreateControls();
};
#endif
