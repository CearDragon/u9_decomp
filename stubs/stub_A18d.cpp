#include "animation/AnimSoundList.h"
Rec_4E6400 *g_Recs_4E6400;
char g_csA_4E3980[4];
char g_csB_4E3980[4];
Res_4E3980 g_tab_4E3980[8000];
Res_4E3980 g_cnt_4E3980;
int g_size_4E3980[8000];
Hdl_4E3980 g_cur_4E3980;
Q_4E39F0 g_q_4E39F0;
Pool_4E3C00 *g_pool_4E3C00;
Ldr_4E3C00 *g_ldr_4E3C00;
int g_98c798, g_98c79c, g_98fb84, g_98fbd0;
Fac_4E39F0 *g_fac_4E39F0;
NodeBase_4E3980::~NodeBase_4E3980() {}
Job_4E3980::~Job_4E3980() {}
extern "C" void *__stdcall _imp__CreateThread(void *, unsigned, unsigned long (__stdcall *)(void *), void *, unsigned, unsigned *) { return 0; }
extern "C" void __stdcall _imp__InitializeCriticalSection(void *) {}
extern "C" int __stdcall _imp__ResetEvent(void *) { return 0; }
void Obj_4E6400::Play(char const *, char const *, int) {}
void Obj_4E6400::Start(char const *, int, int) {}
int Obj_4E6400::IsSoundPlaying(int) { return 0; }
void Slot_4E6400::AssertValid() {}
void Pool_4E3C00::Init(int) {}
void List_4E3C00::Clear() {}
// linkfix: unresolved, placeholder
unsigned long __stdcall MeshLoadThread_Main(void *) { return *(unsigned long *)0; }
