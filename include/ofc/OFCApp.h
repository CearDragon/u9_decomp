#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern "C" {
#define IMP __declspec(dllimport)
IMP int __stdcall GetVersionExA(void *);
IMP int __stdcall GetSystemMetrics(int);
IMP int __stdcall DialogBoxParamA(void *, const char *, void *, void *, int);
IMP int __stdcall CreateDialogParamA(void *, const char *, void *, void *, int);
IMP int __stdcall PeekMessageA(void *, void *, unsigned, unsigned, unsigned);
IMP int __stdcall GetMessageA(void *, void *, unsigned, unsigned);
IMP int __stdcall IsDialogMessageA(void *, void *);
IMP int __stdcall TranslateMessage(void *);
IMP int __stdcall TranslateMDISysAccel(void *, void *);
IMP int __stdcall TranslateAcceleratorA(void *, void *, void *);
IMP int __stdcall DispatchMessageA(void *);
IMP void *__stdcall LoadLibraryA(const char *);
IMP void *__stdcall GetProcAddress(void *, const char *);
IMP int __stdcall FreeLibrary(void *);
IMP void *__stdcall GetStockObject(int);
IMP void *__stdcall CreatePen(int, int, unsigned);
IMP void *__stdcall CreateSolidBrush(unsigned);
IMP int __stdcall DeleteObject(void *);
IMP void __stdcall CoUninitialize(void);
IMP long __stdcall CoInitialize(void *);
IMP void *__stdcall LoadIconA(void *, const char *);
IMP void *__stdcall LoadCursorA(void *, const char *);
IMP unsigned short __stdcall RegisterClassA(const void *);
IMP void *__stdcall GetWindow(void *, unsigned);
IMP long __stdcall SendMessageA(void *, unsigned, unsigned, long);
IMP int __stdcall ShowWindow(void *, int);
}
struct Parent_5D6380 { int f0; void *f4; };
extern "C" int __stdcall DlgProc_5D9F90(void *, unsigned, unsigned, long);
class Dlg_5D6380 {
public:
    char _p[0x3c];
    int m3c, m40, m44;
    void *m48;
    int m4c;
    Parent_5D6380 *m50;
    int m54, m58;
    int Run(Parent_5D6380 *p, const char *name, int a, int b, int flags);
};
extern Dlg_5D6380 *g_dlg_5D6380;
extern int g_dlgflag_5D6380;
extern void *g_hinst_5D6380;

class Arr_5D6570 {
public:
    int _p[3];
    int *p;
    int n;
    void ClearHandles();
};

class App_5D6EF0 {
public:
    int osSize;
    char osRest[0x90];
    void *accel;
    int exitCode;
    int sm[0x29];
    void *mdiClient;
    App_5D6EF0();                           // 0x5D6EF0
    int pump();
    void metrics();
    void loadCtl3d();
    void makeGdi();
    void registerClasses(void *hinst, int a, int b, int c, int d, int e);
};
extern int *g_sm_5D6EF0;
void OFC_Shutdown();
void OnDestroy();
int __fastcall OFC_FindBar(int key);

struct Sub_5D6870 { int x; };
void __fastcall OFC_UnbindControl(Sub_5D6870 *, int);
int __fastcall OFC_NewBinding(Sub_5D6870 *);
class Tab_5D6870 {
public:
    int _p[2];
    Sub_5D6870 s8;
    void BindListBoxIndex(int a, int b, int c, int d);
};
extern int g_t0_5D6870[], g_t1_5D6870[], g_t2_5D6870[], g_t3_5D6870[], g_t4_5D6870[];
typedef int (__stdcall *Ctl3dFn_5D7130)(void *);
extern int g_ctlState_5D7130;
extern void *g_ctlMod_5D7130;
extern Ctl3dFn_5D7130 g_c0_5D7130, g_c1_5D7130, g_c2_5D7130, g_c3_5D7130, g_c4_5D7130, g_c5_5D7130, g_c6_5D7130, g_c7_5D7130, g_c8_5D7130;
extern char g_ctlName_5D7130[12];
extern void *g_pen_5D7460[16];
extern void *g_brush_5D7460[16];
extern unsigned g_col_5D7460[14];
extern int g_n_5D8790; extern int g_keys_5D8790[]; extern int g_vals_5D8790[];
struct Msg_5D6F70 { void *hwnd; unsigned message; unsigned wParam; long lParam; unsigned time; int x, y; };
extern int g_block_5D6F70, g_time_5D6F70, g_ptx_5D6F70, g_pty_5D6F70, g_winkey_5D6F70, g_ndlg_5D6F70;
extern void *g_dlgs_5D6F70[];
struct Wc_5D7660 { unsigned style; void *proc; int cbCls, cbWnd; void *hInst, *hIcon, *hCursor, *hbr; const char *menu; const char *cls; };
extern "C" int __stdcall Proc_5DAA80(void *, unsigned, unsigned, long);
extern "C" int __stdcall Proc_5D87C0(void *, unsigned, unsigned, long);
extern "C" int __stdcall Proc_5DD0A0(void *, unsigned, unsigned, long);
extern char s_bar_5D7660[12], s_white_5D7660[17], s_nored_5D7660[20], s_basic_5D7660[14], s_noredc_5D7660[17], s_tip_5D7660[16], s_black_5D7660[20];
extern int g_2c_5D7660, g_40_5D7660, g_20_5D7660, g_1c_5D7660, g_24_5D7660, g_init_5D7660, g_tab_5D7660[399]; extern int g_last_5D7660;
extern void *g_icon_5D7660;
