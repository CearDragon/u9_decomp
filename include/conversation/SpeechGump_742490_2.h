#pragma once
// vptr_00742490 chain: D(742490) : C(742428) : B(742240) : A(7488B0, dtor 0x4BD9E0).
struct Rec12_5f { int a, b, id; };
extern Rec12_5f *g_Recs_5f;                      // 0x8515D0
struct ElemSlot {                                // member at D+0xf4 (funclet -> 0x401DE0)
    int v;
    void Release(int);                           // 0x4C3B90
    int live() { return v != 0 && g_Recs_5f[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Slot_5376E0 {                             // by-value argument: copy ctor, no dtor
    int v;
    void AddReference(int);                             // 0x4C60A0
    Slot_5376E0(const ElemSlot &o) { v = o.v; AddReference(v); }
    Slot_5376E0(const Slot_5376E0 &);
};
struct Snd_5376E0 { int StopSpeech(Slot_5376E0); }; // 0x538FA0
extern Snd_5376E0 *g_snd_5f;                     // 0xAD1324
struct A_5f { virtual ~A_5f(); char _p[0xb0 - 4]; int b0; char _q[0xec - 0xb4]; };      // dtor 0x4BD9E0
struct B2_5f;
extern B2_5f *g_menus_5f[];                       // 0x838F20
extern int g_nMenus_5f;                          // 0x838F98
struct B2_5f : A_5f {
    virtual ~B2_5f() {
        if (b0 != -1) {
            g_nMenus_5f--;
            g_menus_5f[b0] = g_menus_5f[g_nMenus_5f];
            g_menus_5f[b0]->b0 = b0;
            b0 = -1;
        }
    }
};
struct C_5f : B2_5f {
    virtual ~C_5f() { if (ec) { delete ec; ec = 0; } }
    char *ec;                                    // +0xec
};
struct D_5f : C_5f {
    virtual ~D_5f();
    char fF0; char _f1[3];
    ElemSlot slot;                               // +0xf4
};
