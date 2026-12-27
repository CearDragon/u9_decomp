#include "actor/AppearanceLoadThread_4E43E0.h"

// 4E43E0 AppearanceLoadThread::RequestAsync: Orders an appearance to be built in the background, within the budget of the frame.
void Loader_4E3F90::RequestAsync(int a1, int a2, volatile int *a3, volatile int *a4) {
    JobB_4E3F90 *j = new JobB_4E3F90;
    j->m0c = a1;
    j->m10 = a2;
    j->m14 = 0;
    j->m1c = a4;
    j->m18 = 0;
    Res_4E3F90 *r = j->m24.set(a2);
    j->m28 = 0;
    int busy = 0;
    if (r->base) {
        j->m20 = 0;
    } else {
        int *f = &j->m20;
        busy = 1;
        *f = 1;
        EnterCriticalSection(g_csA_4E3F90);
        ++*a3;
        LeaveCriticalSection(g_csA_4E3F90);
        g_ldrA_4E3F90->posti(a2, (int)a3, (int)f);
    }
    EnterCriticalSection(g_csB_4E3F90);
    g_listB_4E3F90.pushf(j);
    LeaveCriticalSection(g_csB_4E3F90);
    if (busy == 0) SetEvent(ev);
}
