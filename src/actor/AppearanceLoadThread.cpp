// vc5flags: /Ob2
/* Area_4E3F90: fun_004e3f90, fun_004e4280, fun_004e4660, fun_004e4770, fun_004e47b0, fun_004e47e0, fun_004e4810, fun_004e4860, fun_004e6120 (A6k_sonnet) */
#include "actor/AppearanceLoadThread_4E3F90.h"
// 4E3F90 MeshLoadThread::RequestAsync: Orders a mesh to be loaded in the background, within the budget of the frame.
void Loader_4E3F90::post(int id, int a, int b) {
 JobA_4E3F90 *j = new JobA_4E3F90;
j->m0c = (int)&g_tab_4E3F90[id];
j->m14 = 0;
j->m18 = 0;
j->m10 = id;
j->m1c = (volatile int *)a;
j->m20 = b;
 if (b) j->m14 = (int)g_ldrB_4E3F90->ev;
 g_Enter_4E3F90(g_csA_4E3F90); g_listA_4E3F90.pushf(j); g_Leave_4E3F90(g_csA_4E3F90); g_SetEvent_4E3F90(ev);
}
// 4E4810 FrameStats::FrameStats: Constructor of the global counters of the frame.
Obj_4E4810::Obj_4E4810() {
    ((Prof_4E4870 *)this)->Init();
}
// 4E4860 FrameStats::~FrameStats: Destructor: closes its text screen.
Obj_4E4810::~Obj_4E4810() {}
Obj_4E4810 g_obj_4E4810;                // start-up code 4E47E0, exit code 4E4800
Prof_4E4870 g_prof_4E4870;              // start-up code 4E47B0, exit code 4E47D0
// 4E4770 AppearanceLoadThread::BeginFrame: Renews the budget of the frame.
void Loader_4E3F90::wake() {
    g_Enter_4E3F90(g_csB_4E3F90);
    cnt = m10;
    if (g_listB_4E3F90.head) g_SetEvent_4E3F90(ev);
    g_Leave_4E3F90(g_csB_4E3F90);
}
// 4E4280 AppearanceLoadThread::Init: Makes the event and the thread.
void Loader_4E3F90::Init() {
#if U9_VER >= 118
    g_ldrB_4E3F90 = this;
#endif
    g_InitCS_4E3F90(g_csB_4E3F90);
    th = g_CreateThread_4E3F90(0, 0, AppearanceLoadThread_Main, 0, 0, &tid);
    ev = g_CreateEvent_4E3F90(0, 1, 0, 0);
    cnt = 0;
#if U9_VER >= 118
    int v = g_m10_4E3F90;
    m10 = v;
#else
    m10 = 5;
#endif
}
// 4E6120 AnimSoundList::DeleteAll_Copy2: Deletes all entries; second copy, used when the game ends or loads.
void Lst_4E6120::DeleteAll_Copy2() {
    while (a) { Node_4E6120 *nx = a->next; Node_4E6120 *n = a; delete n; a = nx; }
    while (b) { Node_4E6120 *nx = b->next; Node_4E6120 *n = b; delete n; b = nx; }
    a = 0; b = 0;
}
// 4E4660 AppearanceLoadThread::CancelRequests: Removes waiting jobs for an object from the queue.
void Loader_4E3F90::CancelRequests_4E4660(int key) {
    g_Enter_4E3F90(g_csB_4E3F90);
    NodeBase_4E3F90 *c = 0;
    for (;;) {
        c = g_listB_4E3F90.nextOf(c);
        if (!g_listB_4E3F90.valid(c)) break;
        if (c->m1c == (volatile int *)key) {
            NodeBase_4E3F90 *p = c->prev;
            g_listB_4E3F90.Unlink(c);
            delete c;
            c = p;
        }
    }
    void (__stdcall *lv)(void *) = g_Leave_4E3F90;
    lv(g_csB_4E3F90);
    void *e = g_CreateEvent_4E3F90(0, 1, 0, 0);
    JobB_4E3F90 *j = new JobB_4E3F90;
    j->m0c = -1;
    j->m10 = 0;
    j->m14 = (int)e;
    j->m1c = 0;
    j->m20 = 0;
    j->m18 = 1;
    g_Enter_4E3F90(g_csB_4E3F90);
    g_listB_4E3F90.pushb(j);
    lv(g_csB_4E3F90);
    g_SetEvent_4E3F90(ev);
    g_Wait_4E3F90(e, 0xffffffff);
    g_Close_4E3F90(e);
}
