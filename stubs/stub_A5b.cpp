#include "render/directx6/CD3DFramework_4446B0.h"
extern "C" {
int (__stdcall *a46_SetRect)(void *, int, int, int, int);
int (__stdcall *a46_ClientToScreen)(int, void *);
int (__stdcall *a46_GetClientRect)(int, void *);
int (__stdcall *a46_DeleteObject)(int);
int (__stdcall *a46_DrawMenuBar)(int);
int (__stdcall *a46_RedrawWindow)(int, int, int, int);
int (__stdcall *a46_GetModuleHandleA)(int);
int (__stdcall *a46_LoadImageA)(int, const char *, int, int, int, int);
int (__stdcall *a46_lstrcmpiA)(const char *, const char *);
}
Node_445850 *g_head_445850;
extern "C" int __stdcall _imp__GetModuleHandleA(int) { return 0; }
extern "C" int __stdcall _imp__LoadImageA(int, const char *, int, int, int, int) { return 0; }
// kept from the previous promotion (linkfix placeholders)
void  __cdecl DestroyGlobal_D3DTextureList_4457E0() {}
int  __cdecl getc_7123e0(void *) { return 0; }
