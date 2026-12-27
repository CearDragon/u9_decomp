#pragma once
/* D3f: unused functions of the window library (OFC) 0x5D5430-0x5D7FD0; self-contained */
extern "C" {
int __cdecl vsprintf(char *, const char *, char *);
char *__cdecl strchr(const char *, int);
unsigned __cdecl strlen(const char *);
char *__cdecl strcpy(char *, const char *);
int __cdecl strcmp(const char *, const char *);
void *__cdecl memset(void *, int, unsigned);
#define IMP_D3f __declspec(dllimport)
IMP_D3f int __stdcall MessageBoxA(int, const char *, const char *, unsigned);
IMP_D3f unsigned short __stdcall RegisterClassA(const void *);
IMP_D3f int __stdcall LoadCursorA(int, int);
IMP_D3f int __stdcall SendMessageA(int, unsigned, int, int);
IMP_D3f int __stdcall GetDC(int);
IMP_D3f int __stdcall ReleaseDC(int, int);
IMP_D3f int __stdcall CreatePalette(int);
IMP_D3f int __stdcall SelectPalette(int, int, int);
IMP_D3f int __stdcall RealizePalette(int);
IMP_D3f int __stdcall ShowWindow(int, int);
IMP_D3f int __stdcall UpdateWindow(int);
IMP_D3f int __stdcall GetMenu(int);
IMP_D3f int __stdcall CheckMenuItem(int, int, int);
IMP_D3f int __stdcall GetMenuState(int, int, int);
IMP_D3f int __stdcall SelectObject(int, int);
IMP_D3f int __stdcall MoveToEx(int, int, int, int);
IMP_D3f int __stdcall LineTo(int, int, int);
IMP_D3f int __stdcall Rectangle(int, int, int, int, int);
IMP_D3f int __stdcall GetClientRect(int, void *);
IMP_D3f int __stdcall GetObjectA(int, int, void *);
IMP_D3f int __stdcall CreatePen(int, int, int);
IMP_D3f int __stdcall DeleteObject(int);
IMP_D3f int __stdcall GetPaletteEntries(int, int, int, void *);
IMP_D3f int __stdcall InvalidateRect(int, const void *, int);
IMP_D3f int __stdcall TextOutA(int, int, int, const char *, int);
IMP_D3f int __stdcall GetDlgItem(int, int);
IMP_D3f int __stdcall SetFocus(int);
IMP_D3f int __stdcall LoadAcceleratorsA(int, int);
IMP_D3f int __stdcall LoadBitmapA(int, int);
IMP_D3f int __stdcall GetVersionExA(void *);
IMP_D3f int __stdcall GetWindow(int, unsigned);
int __stdcall GetOpenFileNameA(void *);
int __stdcall GetSaveFileNameA(void *);
int __stdcall CommDlgExtendedError(void);
int __stdcall Proc_5D87C0_D3f(int, unsigned, int, int);
}
struct Rc_D3f { int l, t, r, b; };
struct Kid_5D5430_D3f { char _0[0x4c]; int m4c; };
struct Stk_5D5430_D3f { void Push(int); };          // 0x5DBF40
struct Win_5D5430_D3f;
struct Par_5D5430_D3f { char _0[0x24]; char *name; };
struct Pal_5D5430_D3f { unsigned short ver, n; int ent[1]; };

struct Wc_5D5480_D3f {                              // WNDCLASSA
    unsigned style;
    int (__stdcall *proc)(int, unsigned, int, int);
    int cbCls, cbWnd, hInst, hIcon, hCursor, hbr, menu;
    const char *name;
    Wc_5D5480_D3f();
    int Register();
    int RegisterAs(const char *);
};
struct Win_5D5430_D3f {
    int _vp;
    int hwnd;
    char _8[0x34];
    int m3c, m40, m44;
    int m48;                                        // MDI client window
    Stk_5D5430_D3f *m4c;
    Kid_5D5430_D3f *m50, *m54, *m58, *m5c;
    int m60, m64, m68;
    Par_5D5430_D3f *m6c;
    int m70, m74;
    const char *m78;
    int m7c, m80, m84, m88, m8c, m90, m94, m98, m9c, ma0, ma4, ma8;
    int CreateHandle(Par_5D5430_D3f *, int);             // 0x5D5630
    void Destroy_5D5C60();                                 // 0x5D5C60
    int CreateMdiFrame(const char *, int, int, int, int, int, Par_5D5430_D3f *);
    int CreateMdiChild(const char *, int, int, int, int, Par_5D5430_D3f *);
    void CheckMenu(int);
    void UncheckMenu(int);
    int IsMenuChecked(int);
    void DrawFrame(int, int, int, int, int);
    void FillClient(int);
    void DrawLine(int, int, int, int, int);
    void GetPaletteColors(Pal_5D5430_D3f *, int);
    void InvalidateInner(const Rc_D3f *, int);
    void PrintText(int, int, const char *, ...);
};
struct Sub_5D6590_D3f { int x; };
struct Dlg_5D6410_D3f {
    int m0, hwnd;
    Sub_5D6590_D3f s8;
    char _c[0x50];
    int m5c, m60;
    void SetPosition(int, int);
    void FocusControl(int);
    void BindCheckBox(int, int, int);
    void f5d6640_D3f(int, int, int, int);
    void BindRadioRange(int, int, int);
    void BindRadioList(int *, int, int);
    void f5d68d0_D3f(int, int, int, int);
    void f5d6930_D3f(int, int, int, int);
    void f5d6990_D3f(int, int, int, int);
    void BindSortedCombo(int, int, char **, int);
    void f5d6b10_D3f(int, int, int, int);
    void BindPicture(int, int, int);
    void BindPictureCheckBox(int, int, int, int, int, int);
    void BindPictureTriState(int, int, int, int, int, int);
    void BindPictureCycle(int, int, int, int);
    void BindPictureBit(int, int, int, int, int);
    void BindPictureRadio(int *, int, int);
    void BindPlain(int);
};
struct TvItem_5D6E50_D3f { unsigned mask; int hItem; unsigned state, stateMask; char *text; int cch, img, sel, kids, param; };
struct TvIns_5D6E50_D3f { int parent, after; TvItem_5D6E50_D3f it; };
struct Tree_5D6E50_D3f { int hwnd; void AddTreeItem(int, char *, int); };
struct App_5D6F20_D3f {
    char _0[0x94]; int accel; char _98[0xa8]; int client;
    void LoadAccelerators(int);
    void SetMdiClient(Win_5D5430_D3f *);
};
void __fastcall OFC_UnbindControl(Sub_5D6590_D3f *, int); // 0x5DB600 frees the entry of a control
int __fastcall OFC_NewBinding(Sub_5D6590_D3f *);       // 0x5DB6A0 new table entry
int __fastcall OFC_CountFreeBindings();                       // 0x5DB6E0 number of free entries
void __fastcall OFC_CenterWindow_5DB510(int, int);              // 0x5DB510 centres a window
Win_5D5430_D3f *__fastcall OFC_FindWindowObject(int);        // 0x5D8760 window object of a handle
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25_556480_26_556480_27_556480_28(const char *, ...);        // 0x556480
extern int g_kind_D3f[], g_key_D3f[], g_lo_D3f[], g_hi_D3f[], g_ptr_D3f[], g_col_D3f[];
extern int g_main_D3f, g_inst_D3f, g_icon_D3f, g_new_D3f, g_creating_D3f, g_pal_D3f, g_show_D3f;
extern char s2150_D3f[], s213c_D3f[], s212c_D3f[], s2164_D3f[], s20d0_D3f[], s2030_D3f[], s2080_D3f[], s2204_D3f[];
extern int g_nbmp_D3f, g_bmpkey_D3f[], g_bmpb_D3f[], g_bmp_D3f[];
extern int g_center_D3f, g_nwnd_D3f, g_wnds_D3f[];
extern Win_5D5430_D3f *g_objs_D3f[];
extern char g_dirs_D3f[8][256];
