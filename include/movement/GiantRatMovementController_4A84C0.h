#pragma once
/* K4A84C0: fun_00523340 (Z18c_sonnet) */
#ifndef SSMC_H
#define SSMC_H
#include "movement/SwimmingMovementController_41CDD0.h"
struct G_SS_SeaSerpentMovementController { char c; };
extern G_SS_SeaSerpentMovementController g_SS_SeaSerpentMovementController;
extern char g_strSeaSerpent[];
class K4A84C0 : public SwimmingMovementController {
public:
    K4A84C0();
    virtual ~K4A84C0();
    void SetFastTurnRate();
    void InitAnimSets();
    void UpdateStrideSpeed();
    void SetStrideForAnimation(int);
};
#endif


