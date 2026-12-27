#include "ofc/OFCApp.h"
extern "C" int __stdcall _imp__GetVersionExA(int) { return 0; }
extern "C" int __stdcall _imp__GetSystemMetrics(int) { return 0; }
extern "C" int __stdcall _imp__DialogBoxParamA(int,int,int,int,int) { return 0; }
extern "C" int __stdcall _imp__CreateDialogParamA(int,int,int,int,int) { return 0; }
extern "C" int __stdcall _imp__PeekMessageA(int,int,int,int,int) { return 0; }
extern "C" int __stdcall _imp__GetMessageA(int,int,int,int) { return 0; }
extern "C" int __stdcall _imp__IsDialogMessageA(int,int) { return 0; }
extern "C" int __stdcall _imp__TranslateMessage(int) { return 0; }
extern "C" int __stdcall _imp__TranslateMDISysAccel(int,int) { return 0; }
extern "C" int __stdcall _imp__TranslateAcceleratorA(int,int,int) { return 0; }
extern "C" int __stdcall _imp__DispatchMessageA(int) { return 0; }
extern "C" int __stdcall _imp__FreeLibrary(int) { return 0; }
extern "C" int __stdcall _imp__GetStockObject(int) { return 0; }
extern "C" int __stdcall _imp__CreatePen(int,int,int) { return 0; }
extern "C" int __stdcall _imp__CreateSolidBrush(int) { return 0; }
extern "C" int __stdcall _imp__DeleteObject(int) { return 0; }
extern "C" int __stdcall _imp__CoUninitialize() { return 0; }
extern "C" int __stdcall _imp__CoInitialize(int) { return 0; }
extern "C" int __stdcall _imp__LoadIconA(int,int) { return 0; }
extern "C" int __stdcall _imp__LoadCursorA(int,int) { return 0; }
extern "C" int __stdcall _imp__RegisterClassA(int) { return 0; }
extern "C" int __stdcall _imp__GetWindow(int,int) { return 0; }
extern "C" int __stdcall _imp__SendMessageA(int,int,int,int) { return 0; }
extern "C" int __stdcall _imp__ShowWindow(int,int) { return 0; }
Dlg_5D6380 *g_dlg_5D6380; int g_dlgflag_5D6380; void *g_hinst_5D6380;
int *g_sm_5D6EF0;
int g_t0_5D6870[256], g_t1_5D6870[256], g_t2_5D6870[256], g_t3_5D6870[256], g_t4_5D6870[256];
int g_ctlState_5D7130; void *g_ctlMod_5D7130;
Ctl3dFn_5D7130 g_c0_5D7130, g_c1_5D7130, g_c2_5D7130, g_c3_5D7130, g_c4_5D7130, g_c5_5D7130, g_c6_5D7130, g_c7_5D7130, g_c8_5D7130;
char g_ctlName_5D7130[12];
void *g_pen_5D7460[16]; void *g_brush_5D7460[16]; unsigned g_col_5D7460[14];
int g_n_5D8790; int g_keys_5D8790[256]; int g_vals_5D8790[256];
extern "C" int __stdcall DlgProc_5D9F90(void *, unsigned, unsigned, long) { return 0; }
extern "C" int __stdcall Proc_5DAA80(void *, unsigned, unsigned, long) { return 0; }
extern "C" int __stdcall Proc_5D87C0(void *, unsigned, unsigned, long) { return 0; }
extern "C" int __stdcall Proc_5DD0A0(void *, unsigned, unsigned, long) { return 0; }
char s_bar_5D7660[12], s_white_5D7660[17], s_nored_5D7660[20], s_basic_5D7660[14], s_noredc_5D7660[17], s_tip_5D7660[16], s_black_5D7660[20];
int g_2c_5D7660, g_40_5D7660, g_20_5D7660, g_1c_5D7660, g_24_5D7660, g_init_5D7660, g_tab_5D7660[399], g_last_5D7660;
void *g_icon_5D7660;
// kept from the previous promotion (linkfix placeholders)
int  __fastcall OFC_NewBinding(struct Sub_5D6870 *) { return 0; }
void  __fastcall OFC_UnbindControl(struct Sub_5D6870 *,int) {}
