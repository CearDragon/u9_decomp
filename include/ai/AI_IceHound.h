#ifndef CLASS_0074A600_H
#define CLASS_0074A600_H
#include "ai/AI_Dog.h"
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
struct Slot_0074A600 { void snd(int, int); };
#define I_240(o) (*(int *)((char *)(o) + 0x240))
#define I_244(o) (*(int *)((char *)(o) + 0x244))
#if U9_VER >= 107
#define I_284(o) (*(int *)((char *)(o) + 0x284))
#else
#define I_284(o) (*(int *)((char *)(o) + 0x27c))
#endif
#if U9_VER >= 107
#define B_288(o) (*(char *)((char *)(o) + 0x288))
#else
#define B_288(o) (*(char *)((char *)(o) + 0x280))
#endif
#define I_64(o) (*(int *)((char *)(o) + 0x64))
#define I_1F8(o) (*(int *)((char *)(o) + 0x1f8))
#define B_20E(o) (*(char *)((char *)(o) + 0x20e))
#define B_45(o) (*(char *)((char *)(o) + 0x45))
class AI_IceHound : public AI_Dog {
public:
    void Update_5BEEF0();
    void OnSpellFinished(int, int);
    void Update_4BC810();
    int Save_4BCB20(int);
    void OnAnimEvent(int, int);
    int Load_4BCB70(int);
    void Init_4BC760();
    void StartAttack_4BC860();
};
#endif
