#ifndef D3C_5A17B0_H
#define D3C_5A17B0_H
struct WndClass_D3c {
    unsigned style;
    long (__stdcall *proc)(int, unsigned, unsigned, long);
    int clsExtra, wndExtra;
    int hInstance, hIcon, hCursor, hbr;
    const char *menu, *name;
};
struct Rect_D3c { int l, t, r, b; };
struct Paint_D3c { int v[16]; };
extern "C" {
__declspec(dllimport) int __stdcall GetModuleHandleA(const char *);
__declspec(dllimport) int __stdcall LoadIconA(int, int);
__declspec(dllimport) int __stdcall LoadCursorA(int, int);
__declspec(dllimport) int __stdcall GetStockObject(int);
__declspec(dllimport) unsigned short __stdcall RegisterClassA(const WndClass_D3c *);
__declspec(dllimport) int __stdcall CreateWindowExA(unsigned, const char *, const char *, unsigned, int, int, int, int, int, int, int, void *);
__declspec(dllimport) int __stdcall ShowCursor(int);
__declspec(dllimport) int __stdcall ShowWindow(int, int);
__declspec(dllimport) int __stdcall UpdateWindow(int);
__declspec(dllimport) void __stdcall PostQuitMessage(int);
__declspec(dllimport) int __stdcall GetUpdateRect(int, Rect_D3c *, int);
__declspec(dllimport) int __stdcall BeginPaint(int, Paint_D3c *);
__declspec(dllimport) int __stdcall EndPaint(int, const Paint_D3c *);
__declspec(dllimport) int __stdcall GetWindowRect(int, Rect_D3c *);
__declspec(dllimport) int __stdcall ClipCursor(const Rect_D3c *);
__declspec(dllimport) int __stdcall DestroyWindow(int);
__declspec(dllimport) long __stdcall DefWindowProcA(int, unsigned, unsigned, long);
}
int __fastcall Glide_CreateWindow(const char *, unsigned, int, int, int, int);
long __stdcall Glide_WindowProc(int, unsigned, unsigned, long);
struct Glide_5A19C0_D3c { void Unload(); void f5a19c0_D3c(); };
#endif
