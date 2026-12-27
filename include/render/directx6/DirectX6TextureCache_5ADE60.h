// 5ADE60: shortcut belt panel (same object as D8_498170 / Pnl_5ADE30): creates its ten widgets
#pragma once
struct Rec12_5ADE60 { int a, b, id; };
struct Slot_5ADE60 {
    int v;
    Slot_5ADE60() { v = 0; }
    Slot_5ADE60(const Slot_5ADE60 &o);                 // 0x408870
    ~Slot_5ADE60() { Release(v); }                     // 0x401DE0
    void Release(int);                                 // 0x4C3B90
    int acquire(int);                                  // 0x4C3910
    void set(int id) { Release(v); v = acquire(id); }
};
struct Av_5ADE60 { int Avatar_GetObject(); };                   // 0x49D870
extern Av_5ADE60 *g_av_5ADE60;                         // 0x850228
struct Item38_5ADE60 { int id; char _4[0x34]; };
struct Item28_5ADE60 { int id; char _4[0x24]; };
struct Snd_5ADE60 { int FindByName(const char *, Item38_5ADE60 *); };
struct Tex_5ADE60 { int FindByName(const char *, Item28_5ADE60 *); };
extern Snd_5ADE60 *g_snd_5ADE60;                       // 0xAD1314
extern Tex_5ADE60 *g_tex_5ADE60;                       // 0xAD1310
struct Om_5ADE60 { int GetRoot(); };
extern Om_5ADE60 *g_om_5ADE60;                         // 0x13259C4
extern char s_sounds_5ADE60[];                         // 0x79E850 "Interface Sounds"
extern const char *g_names_5ADE60[];                   // 0x79E658, 15 names
struct Pos_5ADE60 { int x, y; };
extern Pos_5ADE60 g_pos_5ADE60[];                      // 0x79E600
struct Wdg_5ADE60 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(Slot_5ADE60, int, int);
};
#define WDG_5ADE60(N, SZ) struct N : public Wdg_5ADE60 { char _4[SZ - 4]; N(int, int, int); };
WDG_5ADE60(W0_5ADE60, 0x9c)                            // 0x5D0AC0
WDG_5ADE60(W1_5ADE60, 0x94)                            // 0x5D1150
WDG_5ADE60(W2_5ADE60, 0x80)                            // 0x5D1620
WDG_5ADE60(W3_5ADE60, 0x88)                            // 0x5D1960
WDG_5ADE60(W4_5ADE60, 0xac)                            // 0x5D1CB0
WDG_5ADE60(W5_5ADE60, 0x90)                            // 0x5D2810
WDG_5ADE60(W6_5ADE60, 0x90)                            // 0x5CC520
WDG_5ADE60(W7_5ADE60, 0x84)                            // 0x5D2400
WDG_5ADE60(W8_5ADE60, 0x84)                            // 0x5C5210
struct W9_5ADE60 : public Wdg_5ADE60 { char _4[0xdc - 4]; W9_5ADE60(int); };   // 0x5CB320
struct Pnl_5ADE60 {
    char _0[0xb];
    char on[11];                                       // 0xb
    char _16[0xa];
    Wdg_5ADE60 *w[11];                                 // 0x20
    int m4c;
    char m50[15];
    void CreateElements(int);
};
