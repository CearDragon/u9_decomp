#ifndef C751170_H
#define C751170_H
#include "ai/ver_ai.h"
#include "ai/AI_Leggy_7512F0.h"
extern int g_83d3a0;
class AI_Zombie : public EvBase {
public:
    int m_214;
    float m_218;
    int m_21c;
    int m_220;
    char m_224;
    void OnAnimEnd(int);
    void OnPathFinished_5C1C30(int);
    int Load_5C1240(int);
    void OnDeath();
    void Update_5C12F0();
    void OnHit(int, int, int, int, int HIT6(int));
    void SplitIntoParts();
};
#endif
