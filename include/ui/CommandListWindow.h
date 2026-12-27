#ifndef C00745C18_H
#define C00745C18_H
#include "ui/PanelGump.h"
struct S12_00745C18 { int a, b, c; S12_00745C18(int); S12_00745C18(const S12_00745C18 &); ~S12_00745C18() {} };      // 0x41BA20, thiscall ret 4
struct Rc_00745C18 { int l, t, r, b; Rc_00745C18(const Rc_00745C18 &); Rc_00745C18(int a, int b_, int c, int d) { l = a; t = b_; r = c; b = d; } };
struct Msg_00745C18 { int code, a4; char _8[4]; int f0c; char _10[0xc]; int f1c; };
struct Item_00745C18 { char _0[0xc]; char *name; };
struct Mgr_00745C18 { int GetRoot(); };
struct Reg_00745C18 { void LoadKeymap(); };
extern Mgr_00745C18 *g_Mgr_00745C18;       // 0x13259C4
extern char *g_Col_00745C18;               // 0x7A1D00
extern Reg_00745C18 *g_Reg_00745C18;       // 0x84F80C
extern char g_sEnter_00745C18[];           // 0x7A1CA8
extern char g_sDefined_00745C18[];         // 0x7A1B74
class CommandListWindow;
class W_00745C18 {                         // base ctor 0x5CF900
public:
    W_00745C18(S12_00745C18, int, Rc_00745C18, char);
    virtual ~W_00745C18();
    char _04[0xa0 - 4];
};
class Child_00745C18 : public W_00745C18 { // vftable 0x7538F0, dtor 0x5CF990
public:
    Child_00745C18(int m, int l, int t, int r, int b, char c) : W_00745C18(S12_00745C18(0), m, Rc_00745C18(l, t, r, b), c) {}
    virtual ~Child_00745C18();
    int m_a0;
    char *m_a4;
    CommandListWindow *m_a8;
    char _ac[4];
    void f5cf4c0();
};
void __cdecl f5c4ed0_00745C18(Child_00745C18 *, int);
int __cdecl f714cd0_00745C18(char *);
void __cdecl PanelGump_PrintTitle(CommandListWindow *, int, int, char *);
struct W4c_00745C18 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
};
class CommandListWindow : public PanelGump {
public:
    virtual ~CommandListWindow();
    virtual void v04(); virtual void v08(); virtual void v0C();
    virtual int OnChildEvent(Msg_00745C18 *); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void Draw_5CECB0(int, int, int); virtual void v34(); virtual void Invalidate_5CECA0(int);
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void Close();
    W4c_00745C18 *m_9c, *m_a0, *m_a4;
    int _a8;
    int m_ac;
    char m_b0;
    char _b1[3];
    char _b4[0x3d4 - 0xb4];
    Item_00745C18 *m_items[1];
    void Invalidate(int);
    void Draw_5CF9F0(int, int, int);
};
#endif
