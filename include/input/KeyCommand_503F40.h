/* D2d: unused functions of the path finder grid, the path finder console commands and the 0x74B6B8 list (503F40-509200) */
#pragma once
#include "math/Quaternion_5012B0.h"
struct Obj_503F40_D2d;
Obj_503F40_D2d *__fastcall Pathfinder_CreateToPoint(int, int, int, int, int, int, int, int, int, int, int, int, int);
Obj_503F40_D2d *__fastcall Pathfinder_CreateToPointDefault(int, int, int, int, int);
void __cdecl del_D2d(void *);
struct V3_504EE0_D2d { float x, y, z; V3_504EE0_D2d() {} V3_504EE0_D2d(const V3_504EE0_D2d &); };
#if U9_VER >= 118
struct Own_504EE0_D2d { char _0[0x104]; float f104; float g104() { return f104; } };
#else
struct Own_504EE0_D2d { char _0[0x100]; float f104; float g104() { return f104; } };
#endif
struct Phys_504EE0_D2d;
struct Mid_504EE0_D2d { char _0[0xe8]; Phys_504EE0_D2d *e8; };
struct Obj_504EE0_D2d { Mid_504EE0_D2d *GetActorControl(); };
struct Ent_504EE0_D2d { V3_504EE0_D2d *GetPosition(); };
struct Hold_504EE0_D2d { Own_504EE0_D2d *own; Ent_504EE0_D2d *GetAppearance(Obj_504EE0_D2d *); };
struct Reg_504EE0_D2d { Hold_504EE0_D2d *GetSlot(Obj_504EE0_D2d *); };
struct Tgt_504EE0_D2d { int GetHitModel(); void GetHitPoint(V3_504EE0_D2d *); };
struct St_504EE0_D2d { char _0[0xf0]; int f0; };
struct Mgr_504EE0_D2d { char _0[0xbc]; St_504EE0_D2d *bc; char _c0[8]; Tgt_504EE0_D2d *c8; };
extern Mgr_504EE0_D2d *g_850228_504EE0_D2d;
extern Reg_504EE0_D2d *g_8515e8_504EE0_D2d;
Obj_504EE0_D2d *__fastcall Npc_GetObject(int);
struct Grid_504280_D2d {
    char _0[0x60];
    Cell_503F70 *cells;            /* 0x60 */
    char _64[8];
    unsigned w, h;                 /* 0x6c 0x70 */
    int f74;
    char _78[0x8c - 0x78];
    Grid_504280_D2d(V3_504EE0_D2d, V3_504EE0_D2d, Own_504EE0_D2d *, float, Phys_504EE0_D2d *);   /* 503F70 */
    ~Grid_504280_D2d() { ::delete cells; }
    void f504280_D2d();
    Cell_503F70 *GetCell(unsigned, unsigned);
    int GetNextWaypoint(V3_504EE0_D2d *);
    int Search(int);
};
extern Grid_504280_D2d *g_991930_D2d;
struct Ev_504EE0_D2d { int a[5]; unsigned flags; int b[2]; };
void __fastcall KeyCommand_StartTestPath(Ev_504EE0_D2d);
void __stdcall KeyCommand_StepTestPath(float, int, int, int, int, unsigned, int, int);
void __stdcall KeyCommand_DeleteTestPath(int, int, int, int, int, unsigned, int, int);
struct R_508340_D2d { R_508340_D2d() { m4 = 0; } virtual void v0() = 0; int m4, m8; };
struct A_508340_D2d : R_508340_D2d { A_508340_D2d(); virtual void v0(); int mc; };
struct A_508380_D2d : R_508340_D2d { A_508380_D2d() { mc = 1; } virtual void v0() = 0; int mc; };
struct Pr_508530_D2d { int a, b; };
struct Tex_508530_D2d { Pr_508530_D2d AllocateMemoryBitmap(); void SetMemoryBitmap(int, int, void *); };
extern Tex_508530_D2d *g_84f7f4_D2d;
#if U9_VER < 118
extern int g_107_974574;
#endif
struct B_508380_D2d : A_508380_D2d {
#if U9_VER >= 118
    int m10, m14; char _18[0x4f8 - 0x18];
#else
    int m10; char _14[0x4f4 - 0x14];   // 1.07: how far the textures are used is one global count
#endif
    int ids[6];                    /* 0x4f8 */
    int m510, m514, m518;
    B_508380_D2d();
    virtual void v0();
    Pr_508530_D2d AllocateTexture();
};
struct Node_509200_D2d { int vt; Node_509200_D2d *next; int key; };
struct List_509200_D2d {
    int vt; Node_509200_D2d *head, *tail;
    Node_509200_D2d *Nx(Node_509200_D2d *c) { return c == 0 ? head : c->next; }
    static bool Ok(Node_509200_D2d *c) { return c != 0; }
};
struct Mgr_509200_D2d { List_509200_D2d a, b; Node_509200_D2d *FindBitmap(int, List_509200_D2d **); };
