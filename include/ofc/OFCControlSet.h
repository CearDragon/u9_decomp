// D3g_5D8010.h: window library "OFC": the controls of a window (dialog-unit helpers 5D8010-5D8580, creators 5DC400-5DCCE0); uses the model of O9g_5D87C0.h
#pragma once
#include "ofc/OFC_5D87C0.h"
struct Ctls_D3g {                // sits at +4 of a window object
    void *hwnd;                  // window the controls belong to
    void *parent;                // +4   parent for new controls, 0: hwnd
    int first;                   // +8   first bound variable
    void **tab;                  // +c   the created controls
    int n;                       // +10
    int y, x;                    // +14 +18  position of the next control
    int dx, dy;                  // +1c +20  step to it, negative: no step
    int lineh;                   // +24
    int _28;
    void *font;                  // +2c
    void *focus;                 // +30  control that gets the focus first
    void setFocus();
    void UseDialogFont();
    void addButton(const char *text, int id, int x, int y, int w, int h);
    void AddEdit(int id, int x, int y, int w, int h, int style);
    void addCombo(int id, int x, int y, int w, int h, int style);
    void addControl(const char *text, int id, const char *cls, int style, int x, int y, int w, int h);
    void addGroup(const char *text, int id, int x, int y, int w, int h);
    void addButton2(const char *text, int id, int x, int y, int w, int h);
    void addText(const char *text, int id, int x, int y, int w, int h, int style);
    void addText2(const char *text, int id, int x, int y, int w, int h);
    void addRadio(const char *text, int id, int x, int y, int w, int h);
    void addList(int id, int x, int y, int w, int h, int style);
    void bind(int id, int v);
    void addScroll(int id, int x, int y, int w, int h);
    // 5DC400
    int slot();
    void place(int x, int y, int w, int h);
    int CreateControl(const char *text, int id, int style, int x, int y, int w, int h, const char *cls, int defstyle, int extra);
    int text(const char *text, int id, int style, int x, int y, int w, int h);
    void SetText(char *text, int id);
    int button(const char *text, int id, int style, int x, int y, int w, int h);
    int CreateCheckBox(const char *text, int id, int style, int x, int y, int w, int h);
    int radio(const char *text, int id, int style, int x, int y, int w, int h);
    int edit(int w, int h, int id, int style, int x, int y);
    int list(int w, int h, int id, int style, int x, int y);
    int combo(int w, int h, int id, int style, int x, int y);
    int field(int len, int id, int style, int x, int y, int border);
    void UpdateAll(int how);
    int group(const char *text, int id, int style, int x, int y, int w, int h);
    int scroll(int id, int style, int x, int y, int w, int h);
    int tree(const char *text, int id, int style, int x, int y, int w, int h);
};
struct Child_D3g { void *hwnd; Child_D3g *next; };
struct Win_D3g : Wnd_O9g {
    void *child(int x, int y, int w, int h, int id, int style, int type);
};
struct TextWin_D3g {             // window with one text field (5DBB50)
    int vt;
    Ctls_D3g ctl;                // +4
    char _38[0x7c - 0x38];
    int style;                   // +7c
    char _80[0xc];
    int w, h;                    // +8c +90
    int f94;
    char _98[0x14];
    int id;                      // +ac  the text field
    int Create_5D55F0(const char *title, int x, int y, int w, int h, int how);
    int Open(const char *title, int f94, int len);
    void SetText(char *text);
};
struct App_D3g { char _0[0x140]; void *client; int PumpMessages(); };
struct Msg_D3g { void *hwnd; unsigned msg; unsigned wp; long lp; unsigned time; int x, y; };
struct Key_D3g { int id, b; };
struct Obj_D3g { virtual Key_D3g key(); };
struct Rect_D3g { int l, t, r, b; };
struct Size_D3g { int cx, cy; };
extern "C" {
__declspec(dllimport) int __stdcall PeekMessageA(Msg_D3g *, void *, unsigned, unsigned, unsigned);
__declspec(dllimport) int __stdcall IsChild(void *, void *);
__declspec(dllimport) int __stdcall GetTextExtentPoint32A(void *, const char *, int, Size_D3g *);
void *memcpy(void *, const void *, unsigned);
char *strcat(char *, const char *);
void *memset(void *, int, unsigned);
}
#pragma intrinsic(memcpy, strcat, memset)
extern void *g_firstKid_D3g;       // 1329918
extern void *g_kid_D3g;            // 132991c
extern int g_free_D3g;             // 7a2284
int __fastcall OFC_FindWindowObject(void *);
extern char g_empty1_D3g[], g_empty2_D3g[];   // 1329924 1329928  always ""
void __fastcall OFC_UpdateControl_5D99C0(void *, int, int);  // 5D99C0
extern "C" {
__declspec(dllimport) void *__stdcall CreateFontA(int, int, int, int, int, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long,
                                                  unsigned long, unsigned long, unsigned long, const char *);
__declspec(dllimport) long __stdcall SetWindowLongA(void *, int, long);
__declspec(dllimport) long __stdcall CallWindowProcA(long, void *, unsigned, unsigned, long);
__declspec(dllimport) int __stdcall DestroyWindow(void *);
}
int __stdcall OFC_NewControlId(void);
extern void *g_ctl_D3g;            // 1329920  the control created last
extern int g_cb_D3g[];             // 13269c0
extern long g_oldButton_D3g;       // 1329908
extern long g_oldCombo_D3g;        // 132990c
extern long g_oldEdit_D3g;         // 1329910
extern long g_oldList_D3g;         // 1329914
long __stdcall ButtonProc_D3g(void *, unsigned, unsigned, long);   // 5DAEB0
long __stdcall ButtonProc2_D3g(void *, unsigned, unsigned, long);  // 5DAF40
long __stdcall ComboProc_D3g(void *, unsigned, unsigned, long);    // 5DAF90
long __stdcall EditProc_D3g(void *, unsigned, unsigned, long);     // 5DAFE0
long __stdcall ListProc_D3g(void *, unsigned, unsigned, long);     // 5DB020
int __fastcall OFC_ForwardKeyToParent(void *, unsigned, unsigned, long);  // 5DAE40
