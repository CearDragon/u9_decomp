// O9g_5D87C0.h: window library, window/dialog/panel procedures (5D87C0 5D9F90 5DAA80); self-contained
#pragma once
struct Hot_O9g;
struct Wnd_O9g {                 // window or dialog object
    virtual int vf00(void *, unsigned, unsigned, long);
    virtual int vf04(void *, unsigned, unsigned, long);
    virtual int vf08(void *, unsigned, unsigned, long);
    virtual int vf0c(void *, unsigned, unsigned, long);
    virtual int vf10(void *, unsigned, unsigned, long);
    virtual void vf14();
    void *hwnd;         // +4
    int _8;
    int first;          // +c   first control
    char _10[0x1c];
    long res;           // +2c
    char _30[8];
    Hot_O9g *panels;    // +38
    char _3c[4];
    unsigned fl40;      // +40
    int kind;           // +44  1: has virtual handlers
    void *client;       // +48  MDI client window
    struct { char _0[0x28]; void *cursor; } *cls; // +4c
    Hot_O9g *p50;       // +50
    union { Hot_O9g *p54; int (__stdcall *p54f)(void *, unsigned, unsigned, long); };
    union { Hot_O9g *vbar; int (__stdcall *p58)(void *, unsigned, unsigned, long); };
    union { Hot_O9g *hbar; int id5c; };   // +5c
    union { Hot_O9g *p60; int f60; };
    char _64[0xc];
    int (__stdcall *p70)(void *, unsigned, unsigned, long);
    int (__stdcall *p74)(void *, unsigned, unsigned, long);
    char _78[0x1c];
    int f94;            // +94
    char _98[0xc];
    void *pal;          // +a4
    void *oldpal;       // +a8
    int bad0();         // 5DBAD0
};
struct Hot_O9g {                 // panel (child window) record
    void *hwnd;
    Hot_O9g *next;
    int first;          // +8
    char _c[0x38 - 0xc];
    Wnd_O9g *dlg;       // +38
    int type;           // +3c
    int f40;
    char _44[4];
    int id48;
    char _4c[4];
    int f50;
};
struct Ctx_5db070;
struct Bar_5DC130;
struct Dlg_5DB380;
struct Hot_5DD290;
struct Pt_O9g { int x, y; };
int __fastcall OFC_FindSubMenu(int, const char *);
int __fastcall OFC_FindBar(int);
void __fastcall OFC_ReadControl(void *, int, unsigned, void *, int);
void __fastcall OFC_UpdateControls(int, int, int);
void __fastcall OFC_CloseDialog(int, int, int);
int __fastcall OFC_DrawOwnerItem(int, int, Ctx_5db070 *);
int __fastcall OFC_LayoutBar(Bar_5DC130 *);
void __fastcall OFC_MaximizeToScreen(int);
int __fastcall OFC_CascadeWindow(Dlg_5DB380 *);
void __fastcall OFC_MoveRelative(int, int, int, int);
void __fastcall OFC_CenterWindow(int, int);
void __fastcall OFC_AddWindow(int, int);
void __fastcall OFC_AddDialog(int, int);
void __fastcall OFC_RemoveWindow(int);
void __fastcall OFC_AddModelessDialog(int);
void __fastcall ToolTip_RelayMessage(int, unsigned, int, unsigned, int);
void __fastcall ToolTip_Track(int, int, int, Hot_5DD290 *);
void __stdcall ToolTip_OnTimer();
void __fastcall ToolTip_ParentGone(void *);
void __fastcall OFC_FilterCombo(const char *, int, void *);
extern "C" {
int f711c10_4D(const char *, const char *);
int sprintf(char *, const char *, ...);
int sscanf(const char *, const char *, ...);
void *memchr(const void *, int, unsigned);
unsigned strlen(const char *);
char *strcpy(char *, const char *);
}
#pragma intrinsic(strlen, strcpy)
extern "C" {
__declspec(dllimport) int __stdcall GetWindowTextA(void *, char *, int);
__declspec(dllimport) int __stdcall SetWindowTextA(void *, const char *);
__declspec(dllimport) int __stdcall InvalidateRect(void *, const void *, int);
__declspec(dllimport) int __stdcall SetScrollPos(void *, int, int, int);
__declspec(dllimport) void *__stdcall GetParent(void *);
__declspec(dllimport) void *__stdcall GetWindow(void *, unsigned);
__declspec(dllimport) void *__stdcall GetTopWindow(void *);
__declspec(dllimport) void *__stdcall GetDlgItem(void *, int);
__declspec(dllimport) void *__stdcall GetMenu(void *);
__declspec(dllimport) void *__stdcall SetFocus(void *);
__declspec(dllimport) void *__stdcall GetDC(void *);
__declspec(dllimport) int __stdcall ReleaseDC(void *, void *);
__declspec(dllimport) void *__stdcall SelectPalette(void *, void *, int);
__declspec(dllimport) unsigned __stdcall RealizePalette(void *);
__declspec(dllimport) void *__stdcall GetStockObject(int);
__declspec(dllimport) int __stdcall SetBkMode(void *, int);
__declspec(dllimport) void *__stdcall GetCursor();
__declspec(dllimport) void *__stdcall SetCursor(void *);
__declspec(dllimport) int __stdcall GetClassNameA(void *, char *, int);
__declspec(dllimport) void __stdcall PostQuitMessage(int);
__declspec(dllimport) int __stdcall ClientToScreen(void *, Pt_O9g *);
__declspec(dllimport) long __stdcall GetWindowLongA(void *, int);
__declspec(dllimport) long __stdcall SendMessageA(void *, unsigned, unsigned, long);
__declspec(dllimport) long __stdcall DefWindowProcA(void *, unsigned, unsigned, long);
__declspec(dllimport) long __stdcall DefMDIChildProcA(void *, unsigned, unsigned, long);
__declspec(dllimport) long __stdcall DefFrameProcA(void *, void *, unsigned, unsigned, long);
__declspec(dllimport) void *__stdcall CreateWindowExA(unsigned long, const char *, const char *, unsigned long, int, int, int, int,
                                                      void *, void *, void *, void *);
}
struct Ccs_O9g { int menu; unsigned firstId; };
extern void *g_lastWnd_O9g;        // 7a2288
extern Wnd_O9g *g_lastObj_O9g;     // 1328418
extern Wnd_O9g *g_root_O9g;        // 1327000
extern int g_n_O9g;                // 13298f4
extern void *g_wnds_O9g[];         // 13290a0
extern Wnd_O9g *g_objs_O9g[];      // 1327d38
extern int g_creating_O9g;         // 1329904
extern Wnd_O9g *g_new_O9g;         // 132841c
extern void *g_inst_O9g;           // 132635c
extern int g_tips_O9g;             // 1329934
extern int g_ctl_O9g;              // 1326370
extern void (__stdcall *g_c4_O9g)();            // 1325a8c
extern void (__stdcall *g_c8_O9g)(void *, int); // 1325b28
extern int g_kind_O9g[];           // 1326380
extern int g_key_O9g[];            // 1327008
extern int g_next_O9g[];           // 1327648
extern int g_lo_O9g[];             // 1328420  low limit / bit number / text size / id table / string table
extern int g_hi_O9g[];             // 1328a60  high limit / count
extern int *g_ptr_O9g[];           // 13290f0  bound variable
long __stdcall Proc_5D87C0(void *, unsigned, unsigned, long);
long __stdcall Proc_5DAA80(void *, unsigned, unsigned, long);
int __stdcall DlgProc_5D9F90(void *, unsigned, unsigned, long);
// dialogs (5D9F90)
extern int g_newDlg_O9g;           // 1329900
extern Wnd_O9g *g_cur_O9g;         // 1327c88
extern void *g_lastDlgWnd_O9g;     // 7a228c
extern Wnd_O9g *g_lastDlg_O9g;     // 1327d30
extern void *g_dlgWnds_O9g[];      // 1329800
extern int g_nDlg_O9g;             // 13298f8
extern Wnd_O9g *g_dlgs_O9g[];      // 1327d88
