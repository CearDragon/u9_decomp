// Area_5D9F90 shared header
struct R_5E5100 { int f0, f4, f8, fc, f10, f14, f18, f1c; void Reset(); };
extern int g_a_5DD4A0;      // 1329950
extern int g_arr1_5DD4A0[5000]; // 1329958
extern int g_arr2_5DD4A0[5000]; // 132e780
extern int g_on_5DD4A0;     // 132e778
extern int g_cur_5DD4A0;    // 132e77c
extern int g_ct_5DD4A0;     // 13335a0
extern int g_ci_5DD4A0;     // 13335a4
void __stdcall ProcessTable_Clear();

// ---- 5DD0A0 tooltip window proc
struct Hot_5DD290;
struct Scr_5DD0A0 { int _0, _4, h8; };
struct Pt_5DD0A0 { int x, y; };
struct Sz_5DD0A0 { int cx, cy; };
struct Rc_5DD0A0 { int l, t, r, b; };
struct Ps_5DD0A0 { void *hdc; int erase; Rc_5DD0A0 rc; int restore, incUpdate; char rgb[32]; };
extern "C" {
__declspec(dllimport) void *__stdcall BeginPaint(void *, Ps_5DD0A0 *);
__declspec(dllimport) int __stdcall EndPaint(void *, Ps_5DD0A0 *);
__declspec(dllimport) void *__stdcall GetStockObject(int);
__declspec(dllimport) void *__stdcall SelectObject(void *, void *);
__declspec(dllimport) void *__stdcall CreateSolidBrush(unsigned long);
__declspec(dllimport) int __stdcall FillRect(void *, Rc_5DD0A0 *, void *);
__declspec(dllimport) int __stdcall DeleteObject(void *);
__declspec(dllimport) int __stdcall SetBkMode(void *, int);
__declspec(dllimport) int __stdcall GetTextExtentPoint32A(void *, const char *, int, Sz_5DD0A0 *);
__declspec(dllimport) int __stdcall TextOutA(void *, int, int, const char *, int);
__declspec(dllimport) int __stdcall ClientToScreen(void *, Pt_5DD0A0 *);
__declspec(dllimport) long __stdcall DefWindowProcA(void *, unsigned, unsigned, long);
}
void __fastcall ToolTip_RelayMessage(int, unsigned, int, unsigned, int);
void __fastcall ToolTip_Track(int, int, int, Hot_5DD290 *);
void __fastcall ToolTip_ParentGone(void *);
extern char *g_tipText_5DD0A0;   // 1329940
extern Scr_5DD0A0 *g_scr_5DD0A0; // 1326368
extern Hot_5DD290 *g_tipHot_5DD0A0; // 132993c
long __stdcall Proc_5DD0A0(void *, unsigned, unsigned, long);
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)

// ---- dialog object (g_cur at 1327c88; also reached through Hot_5DD290::dlg)
struct Dlg_5D9F90;
struct Vt_5D9F90 {
    long (__stdcall *s0)(void *, unsigned, unsigned, void *);
    long (__stdcall *s4)(void *, unsigned, unsigned, void *);
    long (__stdcall *s8)(void *, unsigned, unsigned, void *);
    long (__stdcall *sc)(void *, unsigned, unsigned, void *);
    long (__stdcall *s10)(void *, unsigned, unsigned, void *);
};
typedef long (__stdcall *Cb_5D9F90)(void *, unsigned, unsigned, void *);
struct Dlg_5D9F90 {
    Vt_5D9F90 *vt;      // +0
    void *hwnd;         // +4
    int _8;
    int first;          // +c
    char _10[0x1c];
    int res;            // +2c
    char _30[0x10];
    unsigned char fl40; // +40
    char _41[3];
    int kind;           // +44
    char _48[0xc];
    Cb_5D9F90 p54;      // +54
    Cb_5D9F90 p58;      // +58
    int f5c;            // +5c
    int f60;            // +60
    char _64[0x10];
    Cb_5D9F90 p74;      // +74
};
// ---- window record (Hot_5DD290: the 4th argument of 5DD290)
struct Hot_5DD290 {
    int _0, _4;
    int idx8;
    char _c[0x38 - 0xc];
    Dlg_5D9F90 *dlg;    // +38
    int type;           // +3c
    int f40;
    char _44[0xc];
    int f50;
};
struct Ctx_5db070;
int __fastcall OFC_FindBar(int);
int __fastcall OFC_DrawOwnerItem(int, int, Ctx_5db070 *);
void __fastcall OFC_ReadControl(void *, int, int, void *, int);
extern "C" long __stdcall Proc_5D87C0(void *, unsigned, unsigned, long);
extern "C" {
__declspec(dllimport) void *__stdcall GetParent(void *);
__declspec(dllimport) void *__stdcall GetWindow(void *, unsigned);
__declspec(dllimport) long __stdcall GetWindowLongA(void *, int);
__declspec(dllimport) long __stdcall SendMessageA(void *, unsigned, unsigned, long);
}
void __stdcall ToolTip_OnTimer();
extern int g_ctl_5DAA80;                         // 1326370
extern void (__stdcall *g_c4_5DAA80)();          // 1325a8c
extern void (__stdcall *g_c8_5DAA80)(void *, int); // 1325b28
extern int g_key_5DAA80[];                       // 1327008
extern int g_next_5DAA80[];                      // 1327648
long __stdcall Proc_5DAA80(void *, unsigned, unsigned, long);

// ---- 5DFEC0 path builder (ring of 10 buffers of 0x50)
struct C_5DFEB0 { int v; void PathBuildStep_Advance(); };
extern "C" char *f711510_5DFEC0(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcat)
extern char g_buf_5DFEC0[10][0x50];  // 13335b0
extern int g_idx_5DFEC0;             // 13338d0
char *__fastcall Path_Build(char *, char *, char *, char *);

// ---- 5E4340 path builder (ring of 5 buffers of 0x105)
struct C_005E4330 { int v; void PathBuildStep_Advance_Copy2(); };
extern "C" char *f711510_5E4340(char *, const char *);
extern char g_buf_5E4340[5][0x105];  // 1333940
extern int g_idx_5E4340;             // 1333e5c
char *__fastcall Path_BuildLong(char *, char *, char *, char *);

// ---- 5D9F90 dialog proc
void __fastcall OFC_AddDialog(int, int);
void __fastcall OFC_AddModelessDialog(int);
void __fastcall OFC_UpdateControls(int, int, int);
void __fastcall OFC_CloseDialog(int, int, int);
void __fastcall OFC_MoveRelative(int, int, int, int);
void __fastcall OFC_CenterWindow(int, int);
extern "C" {
__declspec(dllimport) void *__stdcall GetDlgItem(void *, int);
__declspec(dllimport) void *__stdcall SetFocus(void *);
}
extern int g_flag_5D9F90;           // 1329900
extern Dlg_5D9F90 *g_cur_5D9F90;    // 1327c88
extern void *g_lastWnd_5D9F90;      // 7a228c
extern Dlg_5D9F90 *g_lastDlg_5D9F90; // 1327d30
extern void *g_keys_5D9F90[];       // 1329800
extern int g_n_5D9F90;              // 13298f8
extern Dlg_5D9F90 *g_vals_5D9F90[]; // 1327d88
extern int g_ctl_5D9F90;            // 1326370
extern void (__stdcall *g_c4_5D9F90)(); // 1325a8c
extern int g_key_5D9F90[];          // 1327008
extern int g_next_5D9F90[];         // 1327648
int __stdcall DlgProc_5D9F90(void *, unsigned, unsigned, void *);
