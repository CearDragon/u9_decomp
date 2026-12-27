#include "mesh/MeshLoadThread.h"
#if U9_VER < 118
void __stdcall Books_ResetLastPages();
#endif

// 4E3D10 MeshLoadThread::Shutdown: Stops the thread and frees all meshes, the events and the pool.
// 1.07: restarts the thread afterwards instead of freeing the pool.
void Ldr_4E3C00::Shutdown() {
    void *e = CreateEventA(0, 1, 0, 0);
    Job_4E3980 *j = new Job_4E3980;
    j->m0c = 0;
    j->m10 = 0;
    j->m14 = e;
    j->m1c = 0;
    j->m20 = 0;
    j->m18 = 1;
    EnterCriticalSection(g_csA_4E3980);
    g_q_4E39F0.Clear();
    g_q_4E39F0.PushFront(j);
    LeaveCriticalSection(g_csA_4E3980);
    SetEvent(g_ldr_4E3C00->ev);
    WaitForSingleObject(e, 0xffffffff);
    CloseHandle(e);
    DeleteCriticalSection(g_csA_4E3980);
    CloseHandle(ev);
#if U9_VER >= 118
    delete j;
    for (int i = 0; i < 8000; i++) {
        if (g_tab_4E3980[i].base != 0) {
            if (!g_pool_4E3C00->Contains(g_tab_4E3980[i].base))
                delete (void *)g_tab_4E3980[i].base;
        }
    }
    if (g_pool_4E3C00) {
        delete g_pool_4E3C00;
        g_pool_4E3C00 = 0;
    }
#else   // 1.07 starts the loader again at once (the pool is a global object and stays; the job is not deleted)
    for (int i = 0; i < 8000; i++) {
        if (g_tab_4E3980[i].base != 0) {
            if (!g_pool_4E3C00->PastEnd(g_tab_4E3980[i].base))
                delete (void *)g_tab_4E3980[i].base;
        }
    }
    InitializeCriticalSection(g_csA_4E3980);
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
#endif
}
