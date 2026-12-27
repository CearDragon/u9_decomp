#include "ofc/OFC_5DB1D0.h"
int g_hinst_5DB1D0;
int g_ctl_5DB1D0;
char s_nored_5DB1D0[20], s_white_5DB1D0[20], s_bar1_5DB1D0[12], s_bar2_5DB1D0[12], s_bar3_5DB1D0[12], s_scroll_5DB1D0[12];
int g_free_5DB1D0;
int g_next_5DB1D0[1024];
int g_keysA_5DB700[1024], g_valsA_5DB700[1024], g_nA_5DB700;
int g_keysB_5DB750[1024], g_valsB_5DB750[1024], g_nB_5DB750;
void __fastcall ToolTip_Hide_5DD220(int, int) {}

// defined in another cls_stubs file: extern "C" int __stdcall _imp__GetDC(int) { return 0; }
extern "C" int __stdcall _imp__GetDeviceCaps(int,int) { return 0; }
// defined in another cls_stubs file: extern "C" int __stdcall _imp__ReleaseDC(int,int) { return 0; }
// defined in another cls_stubs file: extern "C" int __stdcall _imp__SetWindowPos(int,int,int,int,int,int,int) { return 0; }
// defined in another cls_stubs file: extern "C" int __stdcall _imp__GetWindowRect(int,int) { return 0; }
extern "C" int __stdcall _imp__GetTopWindow(int) { return 0; }
extern "C" int __stdcall _imp__GetParent(int) { return 0; }
extern "C" int __stdcall _imp__GetClientRect(int,int) { return 0; }
extern "C" int __stdcall _imp__MoveWindow(int,int,int,int,int,int) { return 0; }
// defined in another cls_stubs file: extern "C" int __stdcall _imp__CreateWindowExA(int,int,int,int,int,int,int,int,int,int,int,int) { return 0; }
extern "C" int __stdcall _imp__ClientToScreen(int,int) { return 0; }
// defined in another cls_stubs file: extern "C" int __stdcall _imp__GetCursorPos(int) { return 0; }
// kept from the previous promotion (linkfix placeholders)
extern "C" int __stdcall _imp__GetDC(int) { return 0; }
extern "C" int __stdcall _imp__ReleaseDC(int,int) { return 0; }
extern "C" int __stdcall _imp__SetWindowPos(int,int,int,int,int,int,int) { return 0; }
extern "C" int __stdcall _imp__GetWindowRect(int,int) { return 0; }
extern "C" int __stdcall _imp__CreateWindowExA(int,int,int,int,int,int,int,int,int,int,int,int) { return 0; }
extern "C" int __stdcall _imp__GetCursorPos(int) { return 0; }
void Bar_5DC130::UpdateControls(int) {}
