// Text window on the second (monochrome) screen: the base of the four developer windows of 1.18 and older. 1.19f has none of them.
#if U9_VER < 119
#ifndef DEBUGWINDOW_4FAEF0_H
#define DEBUGWINDOW_4FAEF0_H
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern "C" void *__cdecl memset(void *, int, unsigned);
extern "C" char *__cdecl strcat(char *, const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
#pragma intrinsic(memset, strcat, strcpy)
// MonoConsole, as in src/ui/MonoConsole_*.cpp (0xFC4 bytes).
struct MonoConsole {
    char _0[0xfc4];
    MonoConsole();
    void Open();
    void Close();
    void Clear();
    void GotoXY(int x, int y);
};
void __cdecl MonoConsole_Printf(MonoConsole *, const char *, ...);
void MonoScreen_Clear();
#endif
#endif
