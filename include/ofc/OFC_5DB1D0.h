// Area_5DB1D0 header
#pragma once
extern "C" {
#define IMP __declspec(dllimport)
IMP int __stdcall GetDC(int);
IMP int __stdcall GetDeviceCaps(int, int);
IMP int __stdcall ReleaseDC(int, int);
IMP int __stdcall SetWindowPos(int, int, int, int, int, int, unsigned);
IMP int __stdcall GetWindowRect(int, void *);
IMP int __stdcall GetTopWindow(int);
IMP int __stdcall GetWindow(int, unsigned);
IMP int __stdcall GetSystemMetrics(int);
IMP int __stdcall GetParent(int);
IMP int __stdcall GetClientRect(int, void *);
IMP int __stdcall MoveWindow(int, int, int, int, int, int);
IMP int __stdcall CreateWindowExA(unsigned, const char *, const char *, unsigned, int, int, int, int, int, int, int, void *);
IMP int __stdcall ClientToScreen(int, void *);
IMP int __stdcall SendMessageA(int, unsigned, unsigned, unsigned);
IMP int __stdcall GetCursorPos(void *);
}
struct Rc_5DB1D0 { int left, top, right, bottom; };
struct Pt_5DB1D0 { int x, y; };

struct Bar_5DC130;
struct Wnd_5DB1D0 {          // parent window object
    int vf0;
    int hwnd;
    char _a[0x34];
    int m3c;
    char _b[0x10];
    Bar_5DC130 *e50, *e54, *e58, *e5c, *e60, *e64;
};
struct Bar_5DC130 {
    int hwnd;
    char _a[0x20];
    int m24;
    char _b[0x10];
    Wnd_5DB1D0 *parent;      // 38
    int type;                // 3c
    int m40;
    int m44;                 // created
    int id;                  // 48
    int m4c;                 // size
    int m50, m54;
    int Create_5DC130(Wnd_5DB1D0 *, int, int, int);
    int CreateScrollBar(Wnd_5DB1D0 *, int, int, int);
    void UpdateControls(int);
};
struct Dlg_5DB380 {
    int m0;
    int hwnd;
    char _a[0x38];
    int m40;
    char _b[0x50];
    int m94;
};
extern int g_hinst_5DB1D0;      // 0x132635C
extern int g_ctl_5DB1D0;        // 0x1326370
extern char s_nored_5DB1D0[], s_white_5DB1D0[], s_bar1_5DB1D0[], s_bar2_5DB1D0[], s_bar3_5DB1D0[], s_scroll_5DB1D0[];
extern int g_free_5DB1D0;       // 0x7A2284
extern int g_next_5DB1D0[];     // 0x1327648

void __fastcall OFC_AddBar(int, int);
int __stdcall OFC_NewControlId(void);
void __fastcall ToolTip_Hide_5DD220(int, int);

int __fastcall OFC_LayoutBar(Bar_5DC130 *);
void __fastcall OFC_MaximizeToScreen(int);
int __fastcall OFC_CascadeWindow(Dlg_5DB380 *);
void __fastcall OFC_MoveRelative(int, int, int, int);
void __fastcall OFC_CenterWindow(int, int);
void __fastcall OFC_FreeBindings(int *);
void __fastcall OFC_AddWindow(int, int);
void __fastcall OFC_AddDialog(int, int);
void __fastcall OFC_RemoveDialog(int);
void __fastcall OFC_RemoveWindow(int);
int __fastcall OFC_GetBarSize(int);
void __fastcall ToolTip_RelayMessage(int, unsigned, int, unsigned, int);

extern int g_keysA_5DB700[], g_valsA_5DB700[], g_nA_5DB700;     // 13290a0 1327d38 13298f4
extern int g_keysB_5DB750[], g_valsB_5DB750[], g_nB_5DB750;     // 1329800 1327d88 13298f8
extern int g_keysAm_5DB7F0[], g_valsAm_5DB7F0[];   // arrays - 4: 132909c 1327d34
extern int g_keysBm_5DB7A0[], g_valsBm_5DB7A0[];   // 13297fc 1327d84
extern int g_K1_5DB7F0[], g_V1_5DB7F0[];   // keysA-4, valsA-4: 132909c 1327d34
extern int g_K2_5DB7A0[], g_V2_5DB7A0[];   // keysB-4, valsB-4: 13297fc 1327d84
