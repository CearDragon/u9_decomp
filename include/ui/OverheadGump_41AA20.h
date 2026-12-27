#pragma once
// 0x41AA20-0x41BE95: unused members of the menu / text gumps
struct Menu_41AA20 { char _0[0xb0]; int b0; void unlist(); };        // 0x41AA20
extern Menu_41AA20 *g_menus_41AA20[];                                // 0x838F20
extern int g_nMenus_41AA20;                                          // 0x838F98
struct Cfg_41AA80 { int a, b, c; };
class Base_41AA80 {
public:
    Base_41AA80(Cfg_41AA80, int, int);                               // 0x5C4650
    virtual ~Base_41AA80();
    char _04[0x6c - 4];
};
class Text_41AA80 : public Base_41AA80 {
public:
    Text_41AA80(Cfg_41AA80 cfg, int p);
    virtual ~Text_41AA80();
    char *f6c;
};
struct E_41BA50 { void f41ba50(int); };
struct List_41BE60 { char pad[0xc]; int **q; int count() { return *q - (int *)q; } };
struct Sub_41BE60 { char pad[0x6c]; List_41BE60 w6c; };
struct Gump_41BE60 {
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0;
    virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0;
    virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void vf04C() = 0;
    char _4[0xe0 - 4]; int page; Sub_41BE60 *e4;
    void nextPage();                                                 // 0x41BD50
    void Advance();                                                  // 0x41BE60
};
