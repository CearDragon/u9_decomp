#ifndef C74D5B0_H
#define C74D5B0_H
#include "ai/AI_SmallSpider_747460.h"
class AI_SmallSpider : public AI_Spider {
public:
    AI_SmallSpider(int);
    virtual ~AI_SmallSpider();
    int ChooseState();
    void SetState_52F0D0(int);
    void InitOnFirstUpdate();
};
#endif
