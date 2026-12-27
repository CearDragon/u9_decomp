#include "animation/AnimSoundList.h"
#include "actor/AppearanceLoadThread_4E3F90.h"
#if U9_VER < 118    // 1.07: the resource records have 8 bytes and the pool is a global object, not a pointer
struct Res8_4E3980 { int base; int cnt; };
struct PoolV_4E3C00 { void *buf; int total;
    void Free_4E36D0(void *);
    int PastEnd(unsigned p) { return p >= (unsigned)buf && (int)(p - (unsigned)buf) >= total; }   // behind the pool's block
};
extern PoolV_4E3C00 g_poolObj_4E3C00;
#define g_pool_4E3C00 (&g_poolObj_4E3C00)
extern Ldr_4E3C00 g_ldrObj_4E3C00;              // the loader is a global object too
inline NodeBase_4E3980 *nextOf_4E3740(NodeBase_4E3980 *c) { return c == 0 ? g_q_4E39F0.head : c->next; }
inline bool valid_4E3740(NodeBase_4E3980 *c) { return c != 0; }
#endif

// 4E3E60 MeshLoadThread::BeginFrame: Once per frame: frees meshes that were not used for some frames, counts memory, renews the budget.
void Ldr_4E3C00::BeginFrame() {
    int n = 0;
    int a = 0, b = 0;
#if U9_VER >= 118
    int lim = g_98fbd0;
#endif
    for (int i = 0; i < 8000; i++) {
#if U9_VER >= 118
        Res_4E3980 *e = &g_tab_4E3980[i];
#else
        Res8_4E3980 *e = &((Res8_4E3980 *)g_tab_4E3980)[i];
#endif
        if (e->base == 0) continue;
        EnterCriticalSection(g_csA_4E3980);
#if U9_VER >= 118    // 1.18 keeps an unused mesh for some frames; 1.07 frees it at once
        if (e->cnt < 1) {
            int age = e->c;
            if (age > lim) {
                g_pool_4E3C00->Free_4E36D0((void *)e->base);
                e->base = 0;
                e->c = 0;
                LeaveCriticalSection(g_csA_4E3980);
                continue;
            }
            int *pc = &e->c;
            *pc = age + 1;
            n++;
            if (g_pool_4E3C00->Contains(e->base)) a += g_size_4E3980[i]; else b += g_size_4E3980[i];
        } else {
            n++;
            if (g_pool_4E3C00->Contains(e->base)) a += g_size_4E3980[i]; else b += g_size_4E3980[i];
        }
#else
        if (e->cnt < 1) {
            g_pool_4E3C00->Free_4E36D0((void *)e->base);
            e->base = 0;
        } else {
            n++;
            if (g_pool_4E3C00->PastEnd(e->base)) a += g_size_4E3980[i]; else b += g_size_4E3980[i];
        }
#endif
        LeaveCriticalSection(g_csA_4E3980);
    }
    g_98c798 = n;
    g_98c79c = b + a;
    EnterCriticalSection(g_csA_4E3980);
    cnt = m10;
    if (g_q_4E39F0.head) SetEvent(ev);
    LeaveCriticalSection(g_csA_4E3980);
}

struct Th_4E4020 { void CancelRequests(int key); };
// 4E4020 MeshLoadThread::CancelRequests: Removes waiting jobs from the queue.
void Th_4E4020::CancelRequests(int key) {
#if U9_VER < 118    // 1.07: the queue of this loader, system functions called directly
    EnterCriticalSection(g_csA_4E3980);
    NodeBase_4E3980 *c = 0;
    for (;;) {
        c = nextOf_4E3740(c);
        if (!valid_4E3740(c)) break;
        if (c->m1c == (int *)key) {
            NodeBase_4E3980 *p = c->prev;
            g_q_4E39F0.Unlink(c);
            delete c;
            c = p;
        }
    }
    LeaveCriticalSection(g_csA_4E3980);
    void *e = CreateEventA(0, 1, 0, 0);
    Job_4E3980 *j = new Job_4E3980;
    j->m0c = (int *)-1;
    j->m10 = 0;
    j->m14 = e;
    j->m1c = 0;
    j->m20 = 0;
    j->m18 = 1;
    EnterCriticalSection(g_csA_4E3980);
    g_q_4E39F0.PushFront(j);
    LeaveCriticalSection(g_csA_4E3980);
    SetEvent(g_ldrObj_4E3C00.ev);
    WaitForSingleObject(e, 0xffffffff);
    CloseHandle(e);
#else
    g_Enter_4E3F90(g_csA_4E3F90);
    NodeBase_4E3F90 *c = 0;
    for (;;) {
        c = g_listA_4E3F90.nextOf(c);
        if (!g_listA_4E3F90.valid(c)) break;
        if (c->m1c == (volatile int *)key) {
            NodeBase_4E3F90 *p = c->prev;
            g_listA_4E3F90.Unlink(c);
            delete c;
            c = p;
        }
    }
    void (__stdcall *lv)(void *) = g_Leave_4E3F90;
    lv(g_csA_4E3F90);
    void *e = g_CreateEvent_4E3F90(0, 1, 0, 0);
    JobA_4E3F90 *j = new JobA_4E3F90;
    j->m0c = -1;
    j->m10 = 0;
    j->m14 = (int)e;
    j->m1c = 0;
    j->m20 = 0;
    j->m18 = 1;
    g_Enter_4E3F90(g_csA_4E3F90);
    g_listA_4E3F90.pushb(j);
    lv(g_csA_4E3F90);
    g_SetEvent_4E3F90(g_ldrA_4E3F90->ev);
    g_Wait_4E3F90(e, 0xffffffff);
    g_Close_4E3F90(e);
#endif
}
