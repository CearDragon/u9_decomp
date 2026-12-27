#include "actor/AppearanceLoadThread_4E3F90.h"
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void *);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
__declspec(dllimport) void __stdcall DeleteCriticalSection(void *);
__declspec(dllimport) int __stdcall SetEvent(void *);
__declspec(dllimport) int __stdcall CloseHandle(void *);
__declspec(dllimport) void *__stdcall CreateEventA(void *, int, int, const char *);
__declspec(dllimport) unsigned __stdcall WaitForSingleObject(void *, unsigned);
}
// 4E42D0 AppearanceLoadThread::Shutdown: Stops the thread and deletes the waiting jobs.
void Loader_4E3F90::Shutdown() {
    void *e = CreateEventA(0, 1, 0, 0);
    JobB_4E3F90 *j = new JobB_4E3F90;
    j->m0c = 0;
    j->m10 = 0;
    j->m14 = (int)e;
    j->m1c = 0;
    j->m20 = 0;
    j->m18 = 1;
    EnterCriticalSection(g_csB_4E3F90);
    g_listB_4E3F90.DeleteAll();
    g_listB_4E3F90.pushb(j);
    LeaveCriticalSection(g_csB_4E3F90);
    SetEvent(ev);
    WaitForSingleObject(e, 0xffffffff);
    CloseHandle(e);
    DeleteCriticalSection(g_csB_4E3F90);
    CloseHandle(ev);
#if U9_VER >= 118    // 1.07 does not free the job
    delete j;
#endif
}
