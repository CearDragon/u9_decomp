#pragma once
// O11b: background loader B, 0x4E43E0. As Area_4E3F90.h, but real imports and the inlined post().
// Area_4E3F90: background loader thread + job queues
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void *);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
__declspec(dllimport) void __stdcall InitializeCriticalSection(void *);
__declspec(dllimport) void __stdcall DeleteCriticalSection(void *);
__declspec(dllimport) int __stdcall SetEvent(void *);
__declspec(dllimport) int __stdcall ResetEvent(void *);
__declspec(dllimport) int __stdcall CloseHandle(void *);
__declspec(dllimport) void *__stdcall CreateEventA(void *, int, int, const char *);
__declspec(dllimport) unsigned __stdcall WaitForSingleObject(void *, unsigned);
__declspec(dllimport) void *__stdcall CreateThread(void *, unsigned, unsigned long (__stdcall *)(void *), void *, unsigned, unsigned *);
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
    void posti(int, int, int);
    void Init();                         // 4E4280
    void wake();                         // 4E4770
    void RequestAsync(int, int, volatile int *, volatile int *);    // ret 0x10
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

inline void Loader_4E3F90::posti(int id, int a, int b) {
    JobA_4E3F90 *j = new JobA_4E3F90;
    j->m0c = (int)&g_tab_4E3F90[id];
    j->m10 = id;
    j->m14 = 0;
    j->m1c = (volatile int *)a;
    j->m20 = b;
    j->m18 = 0;
    if (b) j->m14 = (int)g_ldrB_4E3F90->ev;
    EnterCriticalSection(g_csA_4E3F90);
    g_listA_4E3F90.pushf(j);
    LeaveCriticalSection(g_csA_4E3F90);
    SetEvent(ev);
}
