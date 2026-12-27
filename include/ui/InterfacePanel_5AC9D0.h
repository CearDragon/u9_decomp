// Area_5AC9D0: Glide texture cache (TexMgr) and a button panel (Pnl)
#ifndef AREA_5AC9D0_H
#define AREA_5AC9D0_H
#include "render/directx7/Misc.h"
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)

struct Btn_5AE270 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void off();   // 0x28
    virtual void on();    // 0x2c
};

struct W0_5D1110 { void Flash(int); };
struct W1_5D15E0 { void Flash(int); };
struct W3_5D1B30 { void Flash(int); };
struct W4_5D20F0 { void Flash(int); };
struct W5_5D2B70 { void Flash(int); };
struct W6_5CCF50 { void Flash(int, int); };
struct W7_5D27B0 { void Flash(int, int); };
struct W8_5C5590 { void Flash(int, int); };
struct W9_5CC350 { void Flash(int); };
struct Snd_53A160 { void PlayInterfaceTemplate(int id, unsigned char vol, int z, int *out); };
extern Snd_53A160 *g_snd_5AE490;
extern const unsigned char g_tab_5AE490[];
struct Sub_5AE7A0 { char _p[0x34]; short w34; };
struct Rec_5AE7A0 { char _p[0xc]; Sub_5AE7A0 *m0c; };
struct NpcMgr_5AE7A0 { Rec_5AE7A0 *GetAI_4F7260(int); };
extern NpcMgr_5AE7A0 *g_npc_5AE7A0;
struct StreamSaver_5AE270 { void Read(void *p, int a, int b, int c); };
extern StreamSaver_5AE270 *g_saver_5AE270;

struct Flags11_5AE270 {
    char b[11];
    Flags11_5AE270() { memset(b, 0, 11); }
    void clear() { memset(b, 0, 11); }
};

struct Pnl_5AE270 {
    Flags11_5AE270 en;    // 0
    Flags11_5AE270 st;    // 0xb
    int  m18;             // sel
    char m1c;
    char _p1d[3];
    Btn_5AE270 *btn[11];  // 0x20
    int m4c;
    char _p50[9];
    char m59, m5a;
    char _p5b[4];
    char m5f, m60;
    char buf[0x2000];     // 0x61
    void Reset();                          // 5AE270
    void upd_all();                       // 5AE890
    char sync();                          // 5AE9C0
    int  NextState();                          // 5AE7A0
    int  Load(int s);                     // 5AE3B0
    void EnableElement(int i, char v);              // 5AE490
    void put(int i, char v);              // 5AE6F0
    int SetState(int s);                    // 5AE720
};

struct LNode_5ACF00 { LNode_5ACF00 *next, *prev; int p8, pc; short id; };
struct Lv_5ACF00 { LNode_5ACF00 *head, *tail; int p8, pc; LNode_5ACF00 *freeh; int pad[8]; };
struct BRec_5ACF00 { char _p0[4]; unsigned char b4, b5; char _p6[2]; unsigned char b8; char _p9; unsigned char ba; char _pb[0x2c - 0xb]; unsigned short w2c; };
struct BObj_5ADC70;
struct BMgr_5ACF00 { BRec_5ACF00 *GetHeader(int); BObj_5ADC70 *LoadMipLevels(int, int, int); BObj_5ADC70 *fetch(int, int, int); };
extern BMgr_5ACF00 *g_bmgr_5ACF00;

extern void (__stdcall *g_fn_5ADC70)(void);
void FUN_007108e0(void *);

struct SlotEnt_5ADC10 { int a, b; BObj_5ADC70 *p; };
struct Slots_5ADC10 {
    SlotEnt_5ADC10 e[32];
    int idx;
    void Clear();                                       // 5ADC10
    BObj_5ADC70 *Load(int a, int b, int c);              // 5ADC70
};

// ---- texture cache ----
struct GrTexInfo_5AD5F0 { int smallLod, largeLod, aspect, format; };
struct TexDesc_5AD5F0 {
    char _p0[0x18];
    GrTexInfo_5AD5F0 info;   // 0x18
    int m28;
    int m2c;                 // tmu
    unsigned m30;            // address
};
extern unsigned (__stdcall *g_grTexMemReq_5AD5F0)(int, int, int, int);          // 0xAFC324
extern unsigned (__stdcall *g_grTexMinAddr_5AD5F0)(int, GrTexInfo_5AD5F0 *);  // 0xAFC328
void Debug_Print_556480_10(const char *);
extern "C" const char s_5AD5F0_a[], s_5AD5F0_b[], s_5AD5F0_c[], s_5AD5F0_d[], s_5AD5F0_e[];

struct Ent_5AD010 { int p0, p4, p8; BObj_5ADC70 *obj; int stamp; int size; };
struct Lru_5AD010 {
    int p0; Ent_5AD010 *head; int p8; int limit; int used;
    void Unlink(Ent_5AD010 *);   // 5E0D50
    void PushBack(Ent_5AD010 *);     // 5E0C00
};
struct Node9_5AC9D0 {
    Node9_5AC9D0 *next, *prev, *prev2, *next2;
    short id, lvl;
    char _p14[0x30 - 0x14];
    unsigned addr;
    int size;
};
struct Lvl9_5AC9D0 {
    Node9_5AC9D0 *uhead, *utail, *end2, *head2, *fhead;
    int cnt, ucnt;
    char _p1c[0x30 - 0x1c];
    int sz;
};
struct View9_5AC9D0 { char _p[0x7d3c]; Lvl9_5AC9D0 a, b; };
struct Con_5AD8B0 { char _p[0x10]; void GotoXY(int, int); };
int MonoConsole_Printf(Con_5AD8B0 *, const char *, ...);
extern Con_5AD8B0 g_con_5AD8B0;
extern char s_5AD8B0_544[], s_5AD8B0_54c[], s_5AD8B0_550[], s_5AD8B0_554[], s_5AD8B0_558[], s_5AD8B0_55c[],
    s_5AD8B0_564[], s_5AD8B0_568[], s_5AD8B0_56c[], s_5AD8B0_570[], s_5AD8B0_5b4[], s_5AD8B0_5b8[], s_5AD8B0_5bc[],
    s_5AD8B0_5c0[], s_5AD8B0_5c4[], s_5AD8B0_5c8[], s_5AD8B0_5cc[], s_5AD8B0_5d0[];
struct TexN_5AD8B0 { char _p[0x2c]; int m2c; unsigned m30; unsigned m34; };
struct Row_5AD8B0 {
    TexN_5AD8B0 *a, *b;
    int p8, xc, x10;
    float x14;
    int x18, x1c, x20, x24, x28, x2c, x30;
};
struct TmuEnt_5AD5F0 { unsigned end; unsigned x; };
struct TexMgr_5AC9D0 {
    char _p0[4];
    int m4;
    char _p8[0x18 - 8];
    TmuEnt_5AD5F0 tmu[4];       // 0x18
    char _p38[1];
    char m39;
    char _p3a[2];
    int m3c;
    void *tab[8000];            // 0x40
    Lru_5AD010 lru;             // 0x7d40
    int c54, c58, c5c, c60, c64, c68, c6c;
    Lv_5ACF00 lv[8];            // 0x7d70
    char _pad2[0x24118 - 0x7d70 - 8 * 0x34];
    Node9_5AC9D0 *pool;         // 0x24118
    Slots_5ADC10 slots;         // 0x2411c
    void InvalidateBitmap(int id);          // 5ACF00
    bool merge(int k);          // 5AC9D0
    void dump();                // 5AD8B0
    void TouchTextureData(int id, int lvl);  // 5AD190
    BObj_5ADC70 *GetTextureData(int id, int lvl, int c);  // 5AD010
    void CheckTextureAddress(TexDesc_5AD5F0 *d, int n);   // 5AD5F0
};
#endif
