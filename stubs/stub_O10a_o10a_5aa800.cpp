/* cls_stubs_O10a.cpp lines that need cls/O10a_5AA800.h (split_stubs.py: the run's headers clash in one TU) */
#include "render/directx6/DirectX6TextureCache_5AA800.h"
BMgr_5AA800 *g_bm_5AA800;
Con_5AA800 g_con_5AA800;
extern "C" char s_pct_5AA800[] = "%5.5ld";
int __cdecl MonoConsole_Printf(Con_5AA800 *, const char *, ...) { return 0; }
void Con_5AA800::GotoXY(int, int) {}
BRec_5AA800 *BMgr_5AA800::GetHeader(int) { return 0; }
char BMgr_5AA800::GetFreedBitmaps(int **, int *) { return 0; }
void BMgr_5AA800::ReleaseFreedBitmaps() {}
void Cache_5AA800::InvalidateBitmap(int) {}
