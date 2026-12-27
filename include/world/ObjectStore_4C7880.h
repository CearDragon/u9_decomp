#pragma once
// 4C7880 (Class_00748998::vf004): places an object on the map and fires the touch events
#include "usecode/Usecode_748998.h"
void *operator new(unsigned);
void operator delete(void *);
struct Rec12_7880 { int a, b, id; int used() { return id != 0; } };
extern Rec12_7880 *g_Recs_7880;
struct Slot_7880 {
    int v;
    void Release(int);
    int *acquire(int);
    void AssertValid();
    Slot_7880() { v = 0; }
    ~Slot_7880() { Release(v); v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs_7880[v].used(); }
    int id() { return g_Recs_7880[v].id; }
    int get() { AssertValid(); return g_Recs_7880[v].id; }
    int operator==(const Slot_7880 &o) { return v == o.v; }
};
struct Link_7880 { Link_7880 *next; int m4; unsigned fl; int mc; int GetObject_569B50(); };
#if U9_VER >= 118
struct Body_CD { char _p[0x80]; Link_7880 *links; void RemoveTouch(Link_7880 *); };
#else
struct Body_CD { char _p[0x7c]; Link_7880 *links; void RemoveTouch(Link_7880 *); };
#endif
struct Ev_7880 {
    Ev_7880 *next;
    Slot_7880 a, b;
    int mc, m10;
    Ev_7880(Ev_7880 *n, int x, int y, int c, int k) { next = n; a.set(x); b.set(y); mc = c; m10 = k; }
};
struct Cell_CD { char _p[0x1c]; unsigned f1c; char _q[0x28 - 0x20]; };
struct World_7880 {
    char _p[0x44]; Cell_CD *tab; int _48; int w; int h;
    int GetCellWithSlots(Obj_CD *);
    void UpdateWaterUnderObject(Obj_CD *);
};
struct Sv_7880 { int m0; };
struct Rec16_7880 { char _p[0x10]; void Usecode_SendEvent(int, Obj_CD *, int, int, int); };
struct Snd_7880 { void Light_MarkModelDirty(int, unsigned char); };
extern int g_Mode_7880;
extern int g_Id_7880;
extern World_7880 *g_World_7880;
extern Sv_7880 *g_Sv_7880;
extern Rec16_7880 *g_Tab_7880;
extern Snd_7880 g_Snd_7880;
void __fastcall ObjectGump_ShowForObject(Obj_CD *, int);
inline int onMap_7880(Obj_CD *o) { return (o->m14 & 0x10) != 0; }
inline void fire_7880(Obj_CD *o, int x, int c, int k) { g_Tab_7880[o->gid()].Usecode_SendEvent(4, o, x, c, k); }
