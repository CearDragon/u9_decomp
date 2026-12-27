#pragma once
// 0x410BD0-0x411E38: cache node, item table lookup, bitmap record test, trigger file (areas.flx) helpers
struct Hdr_410BD0 { int m4, m8; Hdr_410BD0() { m4 = 0; m8 = 0; } };
struct Node_410BD0 : Hdr_410BD0 {
    Node_410BD0 *mc, *m10; unsigned key; void *res; int ref;
    virtual ~Node_410BD0();
    Node_410BD0();
};
struct Ent_411100 { int id, a, b; };
extern Ent_411100 g_tab_411100[];                 // 0x780B40
extern int g_tabN_411100;                         // 0x780B54
void __fastcall f411100(int id, int *a, int *b);
struct CS_411770 { int a[6]; };
extern CS_411770 g_cs_411770;                     // 0x837EC8
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS_411770 *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS_411770 *);
struct Pr_411770 { int a, b; bool bad() const { return b == -1; } };
struct Strm_411770 {
    virtual int vf000(int) = 0;
    virtual char vf004(const char *, int, unsigned, int) = 0;
    virtual Pr_411770 s008(int) = 0;
    int Appearance_Exists(short i);                             // 0x411770
};
struct Ent_411BF0 { virtual int vf000() = 0; virtual int vf004(int) = 0; };
struct Flx_411BF0 {
    void *s; int last; Ent_411BF0 *e[0x1000];
    int used();                              // 0x411BF0
    int indexOf(Ent_411BF0 *);                    // 0x411C10
    int collect(int x, Ent_411BF0 **out, int max);   // 0x411DD0
};
