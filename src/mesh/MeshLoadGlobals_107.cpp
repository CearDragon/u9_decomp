// vc5flags: /Ob2
#include "mesh/MeshLoadThread.h"
#if U9_VER < 118
/* 1.07 only: the memory pool of the meshes and the two background loaders are global objects, made before the game starts.
   1.18 makes them on demand and keeps pointers. The queues of the loaders are in stubs/stub_area_4e1ec0_*.cpp. */
extern char g_csA_4E3F90[];      // 957FE8
extern char g_csB_4E3F90[];      // 957FB8
unsigned long __stdcall AppearanceLoadThread_Main(void *);
void __stdcall Books_ResetLastPages();

struct BlkHead_4E2AE0 { void *vp, *next, *prev, *lnext, *lprev; int size, key; unsigned flags; };
class MeshPool_4E2AE0 {
public:
    BlkHead_4E2AE0 *buf; int total;
    List_4E3C00 list;
    BlkHead_4E2AE0 *freeHead, *cacheHead, *cacheTail; int maxFree;
    MeshPool_4E2AE0(int n);
    ~MeshPool_4E2AE0();
};
// 4E2AE0 (1.07) MeshPool::MeshPool: Takes one block of 6 MB (whatever size is asked for) and makes it one free piece.
MeshPool_4E2AE0::MeshPool_4E2AE0(int)
{
    BlkHead_4E2AE0 *b = (BlkHead_4E2AE0 *)operator new(0x600000);
    buf = b;
    b->lnext = 0;
    b->lprev = 0;
    b->size = 0x600000 - 0x20;
    b->key = -1;
    b->flags = 0;
    freeHead = b;
    cacheHead = 0;
    cacheTail = 0;
    list.PushFront((NodeBase_4E3980 *)b);
    maxFree = b->size;
}
// 4E2B70 (1.07) MeshPool::~MeshPool: Takes the pieces out of the list and gives the block back.
MeshPool_4E2AE0::~MeshPool_4E2AE0()
{
    if (buf) {
        while (list.head) list.Unlink(list.head);
        delete buf;
        buf = 0;
    }
}

struct AppLoader_4E2940 {
    void *th; void *ev; unsigned tid; int cnt; int m10;
    AppLoader_4E2940() {
        InitializeCriticalSection(g_csB_4E3F90);
        th = CreateThread(0, 0, AppearanceLoadThread_Main, 0, 0, &tid);
        ev = CreateEventA(0, 1, 0, 0);
        cnt = 0;
        m10 = 5;
    }
    ~AppLoader_4E2940() { Shutdown(); }
    void Shutdown();                 // 4E39E0
};
struct MeshLoader_4E29B0 {
    void *th; void *ev; unsigned tid; int cnt; int m10;
    MeshLoader_4E29B0() { Init(); }
    ~MeshLoader_4E29B0() { Shutdown(); }
    void Init();
    void Shutdown();                 // 4E3430
};
// 4E3390 (1.07) MeshLoadThread::Init: Starts the thread, empties the table of 8000 meshes and points the empty handle at the empty record.
void MeshLoader_4E29B0::Init()
{
    InitializeCriticalSection(g_csA_4E3F90);
    th = CreateThread(0, 0, MeshLoadThread_Main, 0, 0, &tid);
    ev = CreateEventA(0, 1, 0, 0);
    cnt = 0;
    m10 = 2;
    g_cnt_4E3980.base = 0;
    g_cnt_4E3980.cnt = 1;
    for (int k = 0; k < 8000; k++) {
        g_tab_4E3980[k].base = 0;
        g_tab_4E3980[k].cnt = 0;
    }
    g_cur_4E3980.SetRes(&g_cnt_4E3980, 0);
    Books_ResetLastPages();
}
// 4E3690 (1.07) MeshLoadThread_IsLoaded: Returns 1 if the mesh with this number is in memory. Unused.
int __stdcall MeshLoadThread_IsLoaded(int i) { return g_tab_4E3980[i].base != 0; }

MeshPool_4E2AE0 g_poolG_4E2910(0x600000);     // start-up code 4E2910, exit code 4E2930
AppLoader_4E2940 g_appLdrG_4E2940;            // start-up code 4E2940, exit code 4E29A0
MeshLoader_4E29B0 g_meshLdrG_4E29B0;          // start-up code 4E29B0, exit code 4E2A60
#endif
