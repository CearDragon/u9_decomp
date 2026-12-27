#pragma once
struct Slot_S9b {
    int v;
    void release(int);
    int *acquire(int);
};
struct Cfg_S9b { char _p[0x34]; int off; };
struct Reg_S9b { char _p[0xd0]; Cfg_S9b *cfg; };
struct Store_S9b { char _p[0xd0]; Cfg_S9b *cfg; };
extern Cfg_S9b *g_Reg_S9b;
extern Store_S9b *g_Store_S9b;
struct Holder_S9b {
    char _00[0x48];
    unsigned flags;
    char _4c[0x70 - 0x4c];
    int tab[1];
    void GetEquippedItem(int, Slot_S9b *);
};
struct SlotD_S9b { int v; void Release(int); ~SlotD_S9b(); };
