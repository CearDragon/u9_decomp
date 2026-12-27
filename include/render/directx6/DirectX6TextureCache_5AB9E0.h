// TexCache_5AB9E0: the Glide texture cache (0x242A0 B) with its constructor; same object as TexCache_5AC770 / Dev_5A1620
#pragma once
#include "render/glide/GlideTextureCache_5AC770.h"
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct List_5AB9E0 {                       // vptr 0x741B48, dtor 0x410D50
    void *head, *tail;
    List_5AB9E0() { head = 0; tail = 0; }
    virtual ~List_5AB9E0();
};
struct Slot_5AB9E0 { int a, b; void *p; };
struct Slots_5AB9E0 {
    Slot_5AB9E0 e[32];
    int n;                                 // 0x180
    Slots_5AB9E0() { memset(e, 0, sizeof(e)); n = 0; }
    ~Slots_5AB9E0() { clear(); }
    void clear();                          // 0x5ADC10
};
struct Mem_5AB9E0 { unsigned lo, size; };
struct HwConfig_5AB9E0 { int num, type, fbRam, fbiRev, nTexelfx; char _14[0x94 - 0x14]; };
struct TexInfo_5AB9E0 { char *m0; int m4, m8, mc, m10, m14, m18, m1c; };
extern void (__stdcall *g_c2c4_5AB9E0)(HwConfig_5AB9E0 *);
extern unsigned (__stdcall *g_c31c_5AB9E0)(int);
extern unsigned (__stdcall *g_c320_5AB9E0)(int);
extern void (__stdcall *g_c304_5AB9E0)(int, int);
extern void (__stdcall *g_c308_5AB9E0)(int, int, int);
extern void (__stdcall *g_c30c_5AB9E0)(int, int, int);
extern char g_buf_5AB9E0[];                // 0x7A1200
struct TexCache_5AB9E0 {
    unsigned total;
    int m4, m8, mc, m10;
    Mem_5AB9E0 mem[3];                     // 0x14, one per texture unit
    int m2c, m30, m34;
    char m38, m39;
    int m3c;
    int ids[8000];                         // 0x40
    List_5AB9E0 list;                      // 0x7d40
    TexInfo_5AB9E0 info;                   // 0x7d4c
    // info.m1c = 0x7d68; 0x7d6c follows
    int m7d6c;
    Level_5AC770 lv[18];                   // 0x7d70
    Node_5AC770 nodes[2048];               // 0x8118
    Node_5AC770 *pool;                     // 0x24118
    Slots_5AB9E0 slots;                    // 0x2411c
    TexCache_5AB9E0(int q);
};
