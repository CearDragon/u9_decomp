#include "actor/AppearanceLoadThread_4E3F90_2.h"
// 4E4570 AppearanceLoadThread::LoadNow: Builds an appearance at once and waits for the thread.
void Loader_4E3F90::LoadNow(int *out, int id) {
    *out = 0;
    void *e = g_CreateEvent_4E3F90(0, 1, 0, 0);
    JobB_4E3F90 *j = new JobB_4E3F90;
    j->m0c = (int)out;
    j->m10 = id;
    j->m14 = (int)e;
    j->m1c = 0;
    j->m18 = 1;
    j->m20 = 0;
    Res_4E3F90 *q = j->m24.set(id);
    j->m28 = 0;
    if (q->base == 0) q->Load();
    g_Enter_4E3F90(g_csB_4E3F90);
    g_listB_4E3F90.pushb(j);
    g_Leave_4E3F90(g_csB_4E3F90);
    g_SetEvent_4E3F90(ev);
    g_Wait_4E3F90(e, 0xffffffff);
    g_Close_4E3F90(e);
}
