#ifndef ACK_H
#define ACK_H
#include "usecode/UseValveProcess.h"
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13(int);
extern char g_strACK_name[];
struct VObj_ACK { virtual void a(); virtual void vf004(); };
class AnimateClockProcess : public Base_UseValveProcess {
public:
    AnimateClockProcess(int *);
    virtual ~AnimateClockProcess();
    virtual void Run();
    char _e0[0x170 - 0xe0];
    float m170;
};
#endif
