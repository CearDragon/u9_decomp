#ifndef SSMC_H
#define SSMC_H
#include "movement/SwimmingMovementController_41CDD0.h"
struct G_SS_SeaSerpentMovementController { char c; };
extern G_SS_SeaSerpentMovementController g_SS_SeaSerpentMovementController;
extern char g_strSeaSerpent[];
class SeaSerpentMovementController : public SwimmingMovementController {
public:
    SeaSerpentMovementController();
    virtual ~SeaSerpentMovementController();
    void SetFastTurnRate();
    void InitAnimSets();
    void UpdateStrideSpeed();
    void SetStrideForAnimation(int);
};
#endif
