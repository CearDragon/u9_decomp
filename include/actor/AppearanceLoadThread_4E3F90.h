#pragma once
// Area_4E3F90: background loader thread + job queues
extern "C" {
extern void (__stdcall *g_Enter_4E3F90)(void *);
extern void (__stdcall *g_Leave_4E3F90)(void *);
extern void (__stdcall *g_InitCS_4E3F90)(void *);
extern void (__stdcall *g_DelCS_4E3F90)(void *);
extern int (__stdcall *g_SetEvent_4E3F90)(void *);
extern int (__stdcall *g_ResetEvent_4E3F90)(void *);
extern int (__stdcall *g_Close_4E3F90)(void *);
extern void *(__stdcall *g_CreateEvent_4E3F90)(void *, int, int, const char *);
extern unsigned (__stdcall *g_Wait_4E3F90)(void *, unsigned);
extern void *(__stdcall *g_CreateThread_4E3F90)(void *, unsigned, unsigned long (__stdcall *)(void *), void *, unsigned, unsigned *);
}
extern char g_csA_4E3F90[];   // 0x975038
extern char g_csB_4E3F90[];   // 0x975020

#if U9_VER >= 118    // 1.18 added a third word to the resource record
struct Res_4E3F90 { int base; int cnt; int c; int Load(); };
#else
struct Res_4E3F90 { int base; int cnt; int Load(); };
#endif
// 12-byte resource record
extern Res_4E3F90 g_tab_4E3F90[];      // 0x926DF0
extern Res_4E3F90 g_cnt_4E3F90;        // 0x975010

struct NodeBase_4E3F90 {
    NodeBase_4E3F90 *next; NodeBase_4E3F90 *prev;
    int m0c, m10, m14, m18; volatile int *m1c; int m20;   // m1c: jobs still open, shared with the loader thread
    NodeBase_4E3F90() { next = 0; prev = 0; }
    virtual ~NodeBase_4E3F90();
};

struct JobA_4E3F90 : NodeBase_4E3F90 {            // vptr 0x7495F8, 0x24 B
    virtual ~JobA_4E3F90();
};
struct Ref_4E3F90 { Res_4E3F90 *r; Ref_4E3F90() { r = &g_cnt_4E3F90; r->cnt++;
#if U9_VER >= 118
g_cnt_4E3F90.c = 0;
#endif
}
    Res_4E3F90 *set(int i) { if (r) r->cnt--; Res_4E3F90 *p = &g_tab_4E3F90[i]; r = p;
#if U9_VER >= 118
    p->c = 0;
#endif
    p->cnt++; return p; } };
struct JobB_4E3F90 : NodeBase_4E3F90 {            // vptr 0x7495FC, 0x2c B
    Ref_4E3F90 m24; int m28;
    virtual ~JobB_4E3F90();
};

struct List_4E3F90 {                               // 0x955BF0 and 0x96D300
    int m0; NodeBase_4E3F90 *head; NodeBase_4E3F90 *tail;
    void pushb(NodeBase_4E3F90 *);                  // 0x5E0BD0
    void pushf(NodeBase_4E3F90 *);                  // 0x5E0C00
    void Unlink(NodeBase_4E3F90 *);                 // 0x5E0D50
    void DeleteAll();                                   // 0x5E0DC0
    NodeBase_4E3F90 *nextOf(NodeBase_4E3F90 *c) { return c == 0 ? head : c->next; }
    bool valid(NodeBase_4E3F90 *c) { return c != 0; }
};
extern List_4E3F90 g_listA_4E3F90;   // 0x955BF0
extern List_4E3F90 g_listB_4E3F90;   // 0x96D300

struct Loader_4E3F90 {
    void *th; void *ev; unsigned tid; int cnt; int m10;
    void post(int, int, int);            // 4E3F90 ret 0xc
    void Init();                         // 4E4280
    void wake();                         // 4E4770
    void RequestAsync(int, int, int, int);    // ret 0x10
    void LoadNow(int *, int);            // ret 8
    void CancelRequests_4E4660(int);                   // ret 4
    void Shutdown();                      // plain ret
};
#if U9_VER >= 118
extern Loader_4E3F90 *g_ldrA_4E3F90;     // 0x98C750
extern Loader_4E3F90 *g_ldrB_4E3F90;     // 0x98C754
#else
extern Loader_4E3F90 g_ldrAObj_4E3F90, g_ldrBObj_4E3F90;    // 1.07: the loaders are global objects
#define g_ldrA_4E3F90 (&g_ldrAObj_4E3F90)
#define g_ldrB_4E3F90 (&g_ldrBObj_4E3F90)
#endif
void *operator new(unsigned);
void operator delete(void *);

// ---- 4E4810 object (0x98C760) and the profiler ----
struct Sub_4E4870 { char b[0x40]; Sub_4E4870(); ~Sub_4E4870(); };
struct Prof_4E4870 { char b[0x324]; Sub_4E4870 sub; Prof_4E4870(); ~Prof_4E4870(); void Init(); };
struct Obj_4E4810 { char pad[0x118]; Sub_4E4870 sub; Obj_4E4810(); ~Obj_4E4810(); };
extern "C" int __cdecl atexit(void (__cdecl *)(void));
extern Obj_4E4810 g_obj_4E4810;     // 0x98C760
extern Prof_4E4870 g_prof_4E4870;   // 0x98D840
unsigned long __stdcall AppearanceLoadThread_Main(void *);
extern int g_m10_4E3F90;     // 0x98FC68

struct Node_4E6120 { char b[0x9c]; Node_4E6120 *next; void ReleaseObject(); ~Node_4E6120() { ReleaseObject(); } };
struct Lst_4E6120 { Node_4E6120 *a; Node_4E6120 *b; void DeleteAll_Copy2(); };
void __stdcall f4020_4E3F90(int);
struct Tbl_4E4160 { int Load_5A5CF0(int); };      // 0x5A5CF0
extern Tbl_4E4160 g_tbl_4E4160;               // 0x131C6C8
