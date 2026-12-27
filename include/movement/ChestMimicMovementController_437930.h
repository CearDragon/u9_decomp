#pragma once
/* K437930: fun_00523340 (Z18c_sonnet) */
#ifndef SSMC_H
#define SSMC_H
#include "movement/SwimmingMovementController_41CDD0.h"
struct G_SS_SeaSerpentMovementController { char c; };
extern G_SS_SeaSerpentMovementController g_SS_SeaSerpentMovementController;
extern char g_strSeaSerpent[];
class K437930 : public SwimmingMovementController {
public:
    K437930();
    virtual ~K437930();
    void SetFastTurnRate();
    void InitAnimSets();
    void UpdateStrideSpeed();
    void SetStrideForAnimation(int);
};
#endif


