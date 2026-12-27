#include "ui/ver_ui.h"
/* 49C160: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
// Area_498630 : shared header

struct Ent_498630 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual int v8c();
};
struct Sub18_498630 { int FindNextOfKind(int, Ent_498630 **); };
struct Box_498630 {
    char _p[0x18];
    Sub18_498630 sub;
    char HasOpenContainer();
};
struct Rec12_498630 { int a, b, id; };
extern Rec12_498630 *g_Recs_498630;
struct Node_499CF0 {
    char _p0[4];
    Node_499CF0 *next;      // 4
    char _p1[0x14];
    Node_499CF0 *child;     // 0x1c
    char _p2[0x2d];
    char flag;              // 0x4d
    char _p3[0x32];
    int rec;                // 0x80
    char HasActiveChild(Node_499CF0 *);
    char IsBusy();
};
struct Tree_49A640 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual char v48();
    int _p4;
    Tree_49A640 *next;      // 8
    int id;                 // 0xc
    char _p[0x10];
    Tree_49A640 *child;     // 0x20
    Tree_49A640 *FindDragGump(Tree_49A640 *);
};
struct Slot_49A0C0 { int v; void Release(int); };
struct Obj_49A0C0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); };
struct W_49A0C0 {
    char _p[0x104 - WORLDGUMP_LESS];
    Slot_49A0C0 s;          // 0x104
    int _p108;
    int m10c, m110;
    Obj_49A0C0 *o;          // 0x114
    char b118;
    void HideNameLabel();
};
struct C51C0E0_49AF40 { void SetMode(int); int GetMode(); };
struct Mgr_49AF40 { char _p[0xc8]; C51C0E0_49AF40 *c8; int _pcc; int d0; int *d4; int Avatar_GetObject(); };
extern Mgr_49AF40 *g_Mgr_49AF40;
extern int g_83d3c8_49AF40;
void __fastcall Game_SetHandMode(int);
int __stdcall Game_IsHandMode();
void __stdcall f49a0b0(int);
void __stdcall f49c270();
void __stdcall f49c2a0();
struct S32_49AC20 { int d[8]; };
struct Item_49AC20 { char _p[0xc]; const char *name; };
struct M_49AC20 { int GetKeyCode(S32_49AC20); Item_49AC20 *FindByKey(int); };
extern M_49AC20 *g_84f80c_49AC20;
extern "C" int __cdecl f711c10_49AC20(const char *, const char *);
extern char s_sidestep_left[], s_sidestep_right[], s_forward[], s_backward[], s_mouse_left[],
    s_mouse_right[], s_mouse_up[], s_mouse_down[], s_mouse_button1[], s_mouse_button2[];
char __stdcall IsMovementCommand(S32_49AC20 *);
struct K_49AAF0 {
    virtual void v00(); virtual void v04(); virtual void v08(void *);
    char _p[0x124 - 4];
    char b124, b125, b126, b127, _p128[4];
    char m12c[4];
    int m130, m134;
    char _p138[0x14c - 0x138];
    unsigned m14c;
    void MovePointerByKeys();
};
extern unsigned g_tick_49AAF0;
extern unsigned g_99091c_49AAF0;
struct Npc_499E80 { char _p[0x48]; unsigned f48; };
struct HRec_499E80 { Npc_499E80 *GetNpcRecord(); };
struct RecP_499E80 { int a, b; HRec_499E80 *obj; };
extern RecP_499E80 *g_Recs_499E80;
struct Glob_499E80 { char _p[0x1c]; char b1c; };
extern Glob_499E80 *g_Glob_499E80;
struct Slot_499E80 {
    int v;
    void Release(int); int acquire(int); void AssertValid();
    Slot_499E80() { v = 0; }
    ~Slot_499E80() { Release(v); v = 0; }
};
struct L20_499E80 { int m0, m4, m8, mc, m10, m14, m18, m1c; L20_499E80(int, int, int, int, int, int, int); };
extern int g_83d3b8_499E80, g_83d3bc_499E80, g_84f8dc_499E80;
struct P_499E80 {
    virtual void v00(); virtual void v04(); virtual void v08(L20_499E80 *);
    char _p[0x11a - 4];
    char b11a, b11b;
    void LeaveHandMode();
};
struct S12_49C160 { int a, b, c; S12_49C160(int); ~S12_49C160() {} };
struct Rect_49C160 { int x0, y0, x1, y1; };
inline Rect_49C160 MkRect_49C160(int a, int b, int c, int d) { Rect_49C160 r; r.x1 = c; r.y0 = b; r.x0 = a; r.y1 = d; return r; }
struct Base_49C160 {
    virtual void vf0();
    char _p[0x6f0];
    Base_49C160(S12_49C160, int, Rect_49C160, char);
    ~Base_49C160();
    void setup();
};
struct OMgr_49C160 { int GetRoot(); };
extern OMgr_49C160 *g_ObjMgr_49C160;
extern char *g_pcol_49C160;
struct Btn_49C160 : Base_49C160 {
    Btn_49C160(int o) : Base_49C160(0, o, MkRect_49C160(0x14, 0x14, 0x1a4, 0xdc), g_pcol_49C160[5]) { setup(); }
    virtual void vf0();
};
void *__cdecl operator new(unsigned);
void __stdcall Command_OpenCommandMenu(int, int, int, int, int, unsigned, int, int);

struct Ev_49C160 { int a, b, c, d, e; unsigned flags; int g, h; };
