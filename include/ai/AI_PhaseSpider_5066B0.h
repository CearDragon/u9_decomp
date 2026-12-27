#pragma once
/* K5066B0: fun_0052efb0, fun_0052f040, fun_0052f0b0, fun_0052f0d0 (Z16e_sonnet) */
#ifndef C74D5B0_H
#define C74D5B0_H
#include "ai/AI_SmallSpider_747460.h"
class K5066B0 : public AI_Spider {
public:
    K5066B0(int);
    virtual ~K5066B0();
    int ChooseState();
    void SetState_52F0D0(int);
    void InitOnFirstUpdate();
};
#endif


