#pragma once
// 0x4116C0: appearance cache; loads appearance `id` (0..7999, else 0), optionally falling back to number 0
struct App_4116C0;
struct Ldr_4116C0 { void LoadNow(App_4116C0 **out, int id); };   // 0x4E4570
#if U9_VER >= 118
extern Ldr_4116C0 *g_Ldr_4116C0;                // 0x98C754
#else
extern Ldr_4116C0 g_LdrObj_4116C0;              // 1.07: a global object
#define g_Ldr_4116C0 (&g_LdrObj_4116C0)
#endif
extern "C" int printf(const char *, ...);
extern "C" int fflush(void *);
extern char s_Appearance_780C40[];
extern char g_stream_8340e0[];
struct Fac_4116C0 { App_4116C0 *Appearance_Load(short id, int fallback); };
