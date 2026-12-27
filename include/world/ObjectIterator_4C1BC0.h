#pragma once
// D2a_4C1BC0: unused iterators and list helpers of the object map (0x4C1BC0..0x4C3050)
struct P3_ItD2a { int x, y; short z; P3_ItD2a() {} void operator-=(const P3_ItD2a &o) { x -= o.x; y -= o.y; z -= o.z; } };
struct Nd_ItD2a { int next; char _p[0x14 - 4]; unsigned flags; P3_ItD2a *GetPosition(P3_ItD2a *); };
struct Head_ItD2a { int off; Head_ItD2a *GetCellHead(int, int); };
struct Lvl_ItD2a { char _p[0x10]; char *b10; char _q[0x34 - 0x14]; char *b34; };
struct Map_ItD2a { char _p[0xd0]; Lvl_ItD2a *lvl; };
struct Mgr_ItD2a { char _p[0xcc]; Map_ItD2a *map; };
extern Mgr_ItD2a *g_mgr_ItD2a;
struct Iter_D2a {
    Lvl_ItD2a *f0;
    Head_ItD2a *f4;
    Head_ItD2a *f8;
    int fc;
    int f10;
    unsigned f14;
    int f18, f1c, f20, f24, f28, f2c, f30, f34;
    Nd_ItD2a *f38;
    P3_ItD2a p3c;
    P3_ItD2a p48;
    int f54, f58, f5c, f60, f64, f68;
    void InitPools(Map_ItD2a *, unsigned);
    void NextFilledChunk();
    Nd_ItD2a *FirstNearInMap(Map_ItD2a *, P3_ItD2a *, int, unsigned, int);
    Nd_ItD2a *First_4C1BC0(Map_ItD2a *, unsigned);
    Nd_ItD2a *FirstBetween(P3_ItD2a *, P3_ItD2a *, unsigned);
    Nd_ItD2a *FirstBetweenInMap(Map_ItD2a *, P3_ItD2a *, P3_ItD2a *, unsigned);
    Nd_ItD2a *FirstInBox(P3_ItD2a *, int, int, int, int);
    Nd_ItD2a *FirstInBoxInMap(Map_ItD2a *, P3_ItD2a *, int, int, int, unsigned);
    Nd_ItD2a *NextInBox();
};
struct Pg_ItD2a { int _0; Pg_ItD2a *next; int _8; int x, y; };
struct Lst_ItD2a { int a; Pg_ItD2a *head; int b; };
struct Ent_ItD2a { int a, b; int v; int d; };
struct Cell_ItD2a { char _p[0x10]; char *cell; char _q[40 - 0x14]; };
struct Root_ItD2a { char _p[0x18]; int idx; char _q[4]; Lst_ItD2a lst[1]; char _r[0x18]; Cell_ItD2a *grid; int f48; int w; };
extern Root_ItD2a *g_root_ItD2a;
