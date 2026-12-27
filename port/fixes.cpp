/* fixes.cpp: the switches of the corrected faults in the clang build. Reads fixes.txt in the folder of the game at the start and writes fixes_log.txt; without the file the group "protect" is on. */
#define U9_FIXES_TABLE
#include "fixes.h"
extern "C" {
__declspec(dllimport) void *__stdcall CreateFileA(const char *, unsigned, unsigned, void *, unsigned, unsigned, void *);
__declspec(dllimport) int __stdcall ReadFile(void *, void *, unsigned, unsigned *, void *);
__declspec(dllimport) int __stdcall WriteFile(void *, const void *, unsigned, unsigned *, void *);
__declspec(dllimport) int __stdcall CloseHandle(void *);
unsigned __cdecl strlen(const char *);
__declspec(dllimport) void *__stdcall LoadLibraryA(const char *);
__declspec(dllimport) void *__stdcall GetProcAddress(void *, const char *);
__declspec(dllimport) char *__stdcall GetCommandLineA();
__declspec(dllimport) unsigned __stdcall GetModuleFileNameA(void *, char *, unsigned);
__declspec(dllimport) void __stdcall ExitProcess(unsigned);
}
static unsigned char on[FIX_COUNT + 1];
static int ready;
extern "C" {
int u9_menu_closed;                                  // set by the menu: the next long frame is not the game's
struct u9_fix_link u9_fix_link = { { 'U','9',' ','f','i','x',' ','s','w','i','t','c','h','e','s','1' }, 0, on, u9_fixes, &u9_menu_closed };
}
static char text[8192];
static void *lg;
static const char gap[] = "  ";                      // not a literal: the linker would take the one of the original, which the game writes to
static void put(const char *a, unsigned n) { unsigned w; if (lg != (void *)-1) WriteFile(lg, a, n, &w, 0); }
static void say(const char *a) { put(a, strlen(a)); }
static void bad(const char *a, const char *b) { say("not understood in fixes.txt: "); put(a, b - a); say("\r\n"); }
extern "C" void __cdecl u9_fixes_start()
{
    if (ready) return;
    ready = 1;
    u9_fix_link.count = FIX_COUNT;
    unsigned n = 0;
    void *f = CreateFileA("fixes.txt", 0x80000000, 1, 0, 3, 0x80, 0);
    if (f != (void *)-1) { ReadFile(f, text, sizeof text - 1, &n, 0); CloseHandle(f); }
    text[n] = 0;
    lg = CreateFileA("fixes_log.txt", 0x40000000, 1, 0, 2, 0x80, 0);
    u9_fixes_read(text, on, bad);
    for (int i = 0; i < FIX_COUNT; i++) {
        say(on[i] ? "on   " : "off  "); say(u9_groups[u9_fixes[i].group]); say(gap); say(u9_fixes[i].name); say("  ("); say(u9_fixes[i].ur); say(")\r\n");
    }
    if (lg != (void *)-1) CloseHandle(lg);
}
// starts the program again, the same way it was started, and ends this one; comes back only if that fails. once: the event by which the game sees a second copy of itself
extern "C" void __cdecl u9_restart(void **once)
{
    static char name[600], line[2048]; unsigned info[17], proc[4], i;
    typedef int (__stdcall *Create)(const char *, char *, void *, void *, int, unsigned, void *, const char *, void *, void *);
    Create create = (Create)GetProcAddress(LoadLibraryA("kernel32.dll"), "CreateProcessA");
    const char *c = GetCommandLineA();
    if (!create || !GetModuleFileNameA(0, name, sizeof name - 1) || strlen(c) >= sizeof line) return;
    for (i = 0; (line[i] = c[i]) != 0; i++) {}
    for (i = 0; i < 17; i++) info[i] = 0;
    info[0] = sizeof info;
    if (*once) { CloseHandle(*once); *once = 0; }
    if (create(name, line, 0, 0, 0, 0, 0, 0, info, proc)) ExitProcess(0);
}
extern "C" int __cdecl u9_fixed(int i) { if (!ready) u9_fixes_start(); return on[i]; }
