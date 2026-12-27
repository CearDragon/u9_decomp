#ifndef SFMC_H
#define SFMC_H
#include "movement/SwimmingMovementController_41CDD0.h"
struct G_SF_SmallFishMovementController { char c; };
extern G_SF_SmallFishMovementController g_SF_a_SmallFishMovementController, g_SF_b_SmallFishMovementController;
class SmallFishMovementController : public SwimmingMovementController {
public:
    SmallFishMovementController();
    virtual ~SmallFishMovementController();
    void InitAnimSets();
    void UseFastAnims();
    void UseCalmAnims();
    void SetStrideForAnimation(int);
};
#endif
