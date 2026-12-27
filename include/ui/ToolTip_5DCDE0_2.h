#pragma once
// Area_5DCDE0: tooltip helpers (free functions on globals) + process-list base class P_5DDCA0 (vtable 0x754310)
struct TipUI_5DCDE0 { int _0; int _4; int pad8; int _c; int _10; char _14[0x60 - 0x14]; int w60; int h64; };
// 0x1326368 object: +8 pad, +0x10 line, +0x60 width, +0x64 height
struct Scr_5DCDE0 { int _0, _4, pad8, _c, line10; char _14[0x60 - 0x14]; int w60, h64; };
struct Hot_5DD290 { int hwnd; int _4; int idx8; int *list; int count; };

void *__cdecl operator new(unsigned);
void __cdecl FUN_007108e0(void *);     // operator delete / free
char *__cdecl FUN_007108f0(unsigned);  // operator new (as declared)
int __cdecl FUN_00714b40(int);         // toupper-like

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetWindowLongA(void *, int);
__declspec(dllimport) long __stdcall SendMessageA(void *, unsigned, unsigned, long);
__declspec(dllimport) void *__stdcall GetDC(void *);
__declspec(dllimport) int __stdcall ReleaseDC(void *, void *);
__declspec(dllimport) void *__stdcall GetStockObject(int);
__declspec(dllimport) void *__stdcall SelectObject(void *, void *);
__declspec(dllimport) int __stdcall GetTextExtentPoint32A(void *, const char *, int, struct tagSIZE_5DCDE0 *);
__declspec(dllimport) void *__stdcall CreateWindowExA(unsigned long, const char *, const char *, unsigned long, int, int, int, int, void *, void *, void *, void *);
__declspec(dllimport) int __stdcall SetWindowPos(void *, void *, int, int, int, int, unsigned);
__declspec(dllimport) int __stdcall UpdateWindow(void *);
__declspec(dllimport) int __stdcall KillTimer(void *, unsigned);
__declspec(dllimport) unsigned __stdcall SetTimer(void *, unsigned, unsigned, void *);
__declspec(dllimport) int __stdcall DestroyWindow(void *);
__declspec(dllimport) int __stdcall GetCursorPos(struct tagPOINT_5DCDE0 *);
__declspec(dllimport) void *__stdcall GetWindow(void *, unsigned);
__declspec(dllimport) int __stdcall GetWindowRect(void *, struct tagRECT_5DCDE0 *);
}
struct tagSIZE_5DCDE0 { int cx, cy; };
struct tagPOINT_5DCDE0 { int x, y; };
struct tagRECT_5DCDE0 { int left, top, right, bottom; };

extern void *g_tipWnd_5DCDE0;     // 0x1329934
extern void *g_tipParent_5DCDE0;  // 0x1329938
extern Hot_5DD290 *g_tipHot_5DCDE0;   // 0x132993c
extern char *g_tipText_5DCDE0;    // 0x1329940
extern int g_tipOn_5DCDE0;        // 0x1329944
extern int g_tipTimer_5DCDE0;     // 0x1329948
extern int g_tipX_5DCDE0;         // 0x132992c
extern int g_tipY_5DCDE0;         // 0x1329930
extern char g_tipEmpty_5DCDE0[];  // 0x132994c
extern int g_lastX_5DCDE0;        // 0x7a23d4
extern int g_lastY_5DCDE0;        // 0x7a23d8
extern void *g_lastWnd_5DCDE0;    // 0x7a23dc
extern Scr_5DCDE0 *g_scr_5DCDE0;  // 0x1326368
extern void *g_hinst_5DCDE0;      // 0x132635c
extern unsigned g_rand_5DCDE0;    // 0x7a2414
extern int g_ctlId_5DCDE0[];      // 0x1327008
extern int g_ctlNext_5DCDE0[];    // 0x1327648
extern char *g_ctlText_5DCDE0[];  // 0x13269c0

struct P_5DDCA0 {
    virtual P_5DDCA0 *vf000(unsigned char);
    virtual void vf004();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02C();
    virtual int vf030();
    virtual int vf034();
    int _4, _8, _c, p10, _14, _18; unsigned fl1c; int f20, _24, cnt28, _2c, f30, f34, f38;
    unsigned char &b1c() { return *(unsigned char *)&fl1c; }
    int get3c();
    void set20(int);
};
extern int g_ProcCount_5DCDE0;   // 0x1329950
extern int g_ProcList_5DCDE0[];  // 0x1329958
extern P_5DDCA0 *g_ProcTable_5DCDE0[];   // 0x132e780
extern int g_ProcCur_5DCDE0;     // 0x132e77c
extern int g_cnt1_5DCDE0, g_cnt2_5DCDE0;   // 0x13335a8, 0x98c7d8

void __fastcall ToolTip_Show();
void __fastcall ToolTip_RestartTimer(int, int, int);
void __fastcall ToolTip_Hide(int, int);
void __fastcall ToolTip_Track(int, int, int, Hot_5DD290 *);
