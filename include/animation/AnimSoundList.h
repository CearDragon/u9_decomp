#pragma once
// Area_4E3850: background loader A (thread 0x4E39F0, pool 0x98C758, queue 0x955BF0)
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
extern char g_csA_4E3980[];    // 0x975038
extern char g_csB_4E3980[];    // 0x837EC8

struct Res_4E3980 { int base; int cnt; int c; };      // 12-byte resource record, table 0x926DF0 (8000 entries)
extern Res_4E3980 g_tab_4E3980[8000];      // 0x926DF0
extern Res_4E3980 g_cnt_4E3980;        // 0x975010
extern int g_size_4E3980[8000];            // 0x91F0F0 (8000 ints)

struct Hdl_4E3980 {                     // handle {record, value}
    Res_4E3980 *r; int v;
    void SetRes(Res_4E3980 *p, int val) { if (r) r->cnt--; r = p; p->c = 0; p->cnt++; v = val; }
    void Set(int idx, int val);         // 0x4E3980
};
extern Hdl_4E3980 g_cur_4E3980;         // 0x91F0E8

struct NodeBase_4E3980 {
    NodeBase_4E3980 *next; NodeBase_4E3980 *prev;
    int *m0c; int m10; void *m14; int m18; int *m1c; int *m20;
    NodeBase_4E3980() { next = 0; prev = 0; }
    virtual ~NodeBase_4E3980();
};
struct Job_4E3980 : NodeBase_4E3980 {      // vptr 0x7495F8, 0x24 B
    virtual ~Job_4E3980();
};

struct List_4E3C00 {                       // vptr 0x741B48, dtor 0x410D50
    NodeBase_4E3980 *head; NodeBase_4E3980 *tail;
    virtual ~List_4E3C00() { Clear(); }
    List_4E3C00() { head = 0; tail = 0; }
    void PushFront(NodeBase_4E3980 *);       // 0x5E0BD0
    void Unlink(NodeBase_4E3980 *);          // 0x5E0D50
    void Clear();                            // 0x5E0DC0
};
struct Q_4E39F0 { int m0; NodeBase_4E3980 *head; NodeBase_4E3980 *tail;   // queue object at 0x955BF0
    void PushFront(NodeBase_4E3980 *);       // 0x5E0BD0
    void Unlink(NodeBase_4E3980 *);          // 0x5E0D50
    void Clear();                            // 0x5E0DC0
};
extern Q_4E39F0 g_q_4E39F0;                  // 0x955BF0

struct Pool_4E3C00 {                       // 0x24 B
    void *buf; int total;
    List_4E3C00 list;
    void *freeHead, *cacheHead, *cacheTail; int maxFree;
    void Init(int);                          // 0x4E32E0
    void Free();                             // 0x4E3330
    void *Alloc(int, int);                   // 0x4E3560
    void Free_4E36D0(void *);                        // 0x4E36D0
    int Contains(unsigned);                  // 0x4E3740
    Pool_4E3C00(int n) { Init(n); }
    ~Pool_4E3C00() { Free(); }
};
extern Pool_4E3C00 *g_pool_4E3C00;           // 0x98C758

struct H_4E39F0 {
    int v;
    H_4E39F0() {}
    bool isNull() { return v == 0; }
    bool isBad() { return v == -1; }
};
struct Fac_4E39F0 {                          // object at 0x84F804
    virtual void v0();
    virtual void v1();
    virtual H_4E39F0 Query(int id);
    virtual void v3();
    virtual void Load(int id, void *dst, int a, int b);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual int Size(int id);
};
extern Fac_4E39F0 *g_fac_4E39F0;               // 0x84F804
struct Ldr_4E3C00 {
    void *th; void *ev; unsigned tid; int cnt; int m10;
    Ldr_4E3C00(int n);                       // 0x4E3BE0
    void Init(int);                          // 0x4E3C00 (ret 4)
    void Shutdown();                             // 0x4E3D10
    void BeginFrame();                            // 0x4E3E60
};
extern Ldr_4E3C00 *g_ldr_4E3C00;             // 0x98C750
extern int g_98c798, g_98c79c, g_98fb84, g_98fbd0;
unsigned long __stdcall MeshLoadThread_Main(void *);
void *operator new(unsigned);
void operator delete(void *);

// ---- 0x4E6400 sound/anim play list ----
struct Obj_4E6400 {
    char pad0[0xa]; unsigned short w0a;
    int IsSoundPlaying(int);                                   // 0x4C0C60
    void Play(const char *, const char *, int);       // 0x4C06C0 (ret 0xc)
    void Start(const char *, int, int);               // 0x4C0890 (ret 0xc)
};
struct Rec_4E6400 { int a, b; Obj_4E6400 *o; };
extern Rec_4E6400 *g_Recs_4E6400;                     // 0x8515D0
struct Slot_4E6400 {
    int v;
    void Release(int);                                // 0x4C3B90
    void AssertValid();                                     // 0x4C4E30
};
struct Node_4E6400 {
    int key, b, c;
    Slot_4E6400 slot;                                 // +0xc
    char name1[0x40];                                 // +0x10
    char name2[0x40];                                 // +0x50
    unsigned flags;                                   // +0x90
    int i94;
    int ref;                                          // +0x98
    Node_4E6400 *next;                                // +0x9c
};
struct List_4E6400 {
    Node_4E6400 *head, *freeList;
    void Play(int, int, int);                         // 0x4E6400 (ret 0xc)
    void Remove_4E6530(int, int);                             // 0x4E6530 (ret 8)
};

// ---- 0x4E7110: ribbon trail object (vftable 0x7427B8), size >= 0xdc ----
struct Trail_4E7110 {
    char pad0[0xdb];
    char f_db;
    void Stop_4E7110();                       // 0x4E7110 (vf03C)
};
