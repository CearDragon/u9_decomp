#pragma once
struct Slot_4F04C0 {
    int v;
    void Release(int);
    int *acquire(int);
    void assign(int id) { Release(0); v = (int)acquire(id); }
};
struct Cfg_4F04C0 { char _p[0x34]; int off; };
struct Reg_4F04C0 { char _p[0xd0]; Cfg_4F04C0 *cfg; };
struct Store_4F04C0 { char _p[0xd0]; Cfg_4F04C0 *cfg; };
extern Cfg_4F04C0 *g_Reg_4F04C0;
extern Store_4F04C0 *g_Store_4F04C0;
struct Holder_4F04C0 {
    char _00[0x48];
    unsigned flags;
    char _4c[0x70 - 0x4c];
    int tab[1];
    void GetEquippedItem(int, Slot_4F04C0 *);
};
