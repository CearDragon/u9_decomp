#ifndef D1F_49E070_H
#define D1F_49E070_H
struct KbdHook_D1f { unsigned vk, scan, flags, time, extra; };      /* KBDLLHOOKSTRUCT */
extern "C" __declspec(dllimport) short __stdcall GetAsyncKeyState(int);
extern "C" __declspec(dllimport) long __stdcall CallNextHookEx(void *, int, unsigned, long);
extern void *g_hook_D1f;                        // 0x850230
struct ListB_D1f { int m0; ~ListB_D1f(); };     // 0x49E0D0
struct ListA_D1f { int m0; ~ListA_D1f(); };     // 0x49E0F0
#endif
