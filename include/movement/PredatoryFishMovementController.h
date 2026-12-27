#ifndef PFMC_H
#define PFMC_H
#include "movement/SwimmingMovementController_41CDD0.h"
struct G_PF_PredatoryFishMovementController { char c; };
extern G_PF_PredatoryFishMovementController g_PF_PredatoryFishMovementController;
extern char g_strPredFish[];
class PredatoryFishMovementController : public SwimmingMovementController {
public:
    PredatoryFishMovementController();
    virtual ~PredatoryFishMovementController();
    void SetFastTurnRate();
    void InitAnimSets();
    void SetStrideForAnimation(int);
};
#endif
