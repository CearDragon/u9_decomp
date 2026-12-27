#include "ui/ToolTip_5DCDE0.h"
void *g_tipWnd_5DCDE0;
void *g_tipParent_5DCDE0;
Hot_5DD290 *g_tipHot_5DCDE0;
char *g_tipText_5DCDE0;
int g_tipOn_5DCDE0;
int g_tipTimer_5DCDE0;
int g_tipX_5DCDE0;
int g_tipY_5DCDE0;
char g_tipEmpty_5DCDE0[4];
int g_lastX_5DCDE0;
int g_lastY_5DCDE0;
void *g_lastWnd_5DCDE0;
Scr_5DCDE0 *g_scr_5DCDE0;
void *g_hinst_5DCDE0;
unsigned g_rand_5DCDE0;
int g_ctlId_5DCDE0[4];
int g_ctlNext_5DCDE0[4];
char *g_ctlText_5DCDE0[4];
int g_ProcCount_5DCDE0;
int g_ProcList_5DCDE0[4];
P_5DDCA0 *g_ProcTable_5DCDE0[4];
int g_ProcCur_5DCDE0;
int g_cnt1_5DCDE0, g_cnt2_5DCDE0;
char *__cdecl FUN_007108f0(unsigned) { return 0; }
extern "C" {
// defined in cls_stubs_A5h.cpp: void *__stdcall _imp__GetWindow(void *, unsigned) { return 0; }
unsigned long __stdcall _imp__GetWindowLongA(void *, int) { return 0; }
// defined in another cls_stubs file: void *__stdcall _imp__GetDC(void *) { return 0; }
// defined in another cls_stubs file: int __stdcall _imp__ReleaseDC(void *, void *) { return 0; }
void *__stdcall _imp__SelectObject(void *, void *) { return 0; }
int __stdcall _imp__GetTextExtentPoint32A(void *, const char *, int, void *) { return 0; }
// defined in another cls_stubs file: void *__stdcall _imp__CreateWindowExA(unsigned long, const char *, const char *, unsigned long, int, int, int, int, void *, void *, void *, void *) { return 0; }
// defined in another cls_stubs file: int __stdcall _imp__SetWindowPos(void *, void *, int, int, int, int, unsigned) { return 0; }
int __stdcall _imp__UpdateWindow(void *) { return 0; }
int __stdcall _imp__KillTimer(void *, unsigned) { return 0; }
unsigned __stdcall _imp__SetTimer(void *, unsigned, unsigned, void *) { return 0; }
int __stdcall _imp__DestroyWindow(void *) { return 0; }
// defined in cls_stubs_A8f.cpp: int __stdcall _imp__GetCursorPos(void *) { return 0; }
// defined in another cls_stubs file: int __stdcall _imp__GetWindowRect(void *, void *) { return 0; }
}
// kept from the previous promotion (linkfix placeholders)
void *__stdcall _imp__GetDC(void *) { return 0; }
int __stdcall _imp__ReleaseDC(void *, void *) { return 0; }
void *__stdcall _imp__CreateWindowExA(unsigned long, const char *, const char *, unsigned long, int, int, int, int, void *, void *, void *, void *) { return 0; }
int __stdcall _imp__SetWindowPos(void *, void *, int, int, int, int, unsigned) { return 0; }
int __stdcall _imp__GetCursorPos(void *) { return 0; }
int __stdcall _imp__GetWindowRect(void *, void *) { return 0; }
int  __cdecl FUN_00714b40(int) { return 0; }
void  __stdcall ToolTip_Show() {}
