#ifndef C00753258_H
#define C00753258_H
#include "ui/GumpDispatcher_7532C4.h"
struct H_3258 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void vf3c(void *, int);
    void CheckValid(const char *, int);
};
struct V44_3258 { virtual ~V44_3258(); };
struct L20 {
    int k; int x, y, key, m10; unsigned flags; H_3258 *obj; int _1c;
    L20(int = 1, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0);
    void ReadModifierKeys();
    L20 *ReadKeyMessageFlags();
};
struct L4_3258 { int a, b; void DeleteGump(int); };
extern char s_3258[];
extern char d_3258[];
inline void brk_3258() {
#ifdef U9_NO_MSASM
    __builtin_trap();
#else
    __asm int 3
#endif
}
extern H_3258 *g_H_3258;
extern "C" unsigned long (__stdcall *g_timeGetTime)(void);
extern unsigned char *g_pcol5D;
extern unsigned g_Now_3258;                   // 0x1325A90
extern int g_KeyVk_3258[], g_KeyFl_3258[];     // 0x7A15A8, 0x7A15E0
extern "C" __declspec(dllimport) int __stdcall GetKeyboardState(unsigned char *);
extern "C" __declspec(dllimport) unsigned __stdcall GetDoubleClickTime(void);
extern "C" int abs(int);
#pragma intrinsic(abs)
class GumpDispatcher;
extern GumpDispatcher *g_Mgr_3258;
class GumpDispatcher {
public:
    virtual int OnWindowMessage(int, int, int, int);
    virtual void DispatchEvents();
    char m4; char _5[3];
    L20 *m8;
    int mc, m10;
    L20 *m14;
    L20 m18;
    int m38;
    int *m3c;
    char _40[4];
    V44_3258 *m44;
    GumpList m48;
    GumpList m54;
    int m60;
    GumpDispatcher();
    ~GumpDispatcher();
    H_3258 *GetRoot();
    char PopEvent();
    void AddIdleEvent();
    void PopRoot();
    int AddEvent(L20 *);
    L20 *FindPreviousEvent(int *, int);
    void PushEvent(L20 *);
};
#endif
