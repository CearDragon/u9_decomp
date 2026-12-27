#include "ai/AI_SmallFish.h"
// 52D790 AI_SmallFish::ChooseState: Returns 3 (flee, with the fast animations) when somebody is near, else 0 swim or 1 jump (21 percent).
int AI_SmallFish::ChooseState() {
    if (vA(f254)) {
        f14->vA();
        return 3;
    }
    f14->vB();
    if (f214 == 1) return 0;
    return Random_Range(0, 100) >= 79;
}
