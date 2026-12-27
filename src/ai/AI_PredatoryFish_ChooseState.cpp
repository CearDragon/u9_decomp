#include "ai/AI_PredatoryFish.h"
// 516AF0 AI_PredatoryFish::ChooseState: Returns state 2 (attack) when the enemy is seen near by, else 0 or 2 by the present state.
unsigned AI_PredatoryFish::ChooseState() {
    unsigned r = f214;
    if (vA(f254)) {
        if (vB(f104)) return 2;
    } else {
        r = (f214 != 2) ? 2 : 0;
    }
    return r;
}
