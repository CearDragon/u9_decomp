#ifndef WMC_H
#define WMC_H
#include "movement/WolfMovementController_452150.h"
struct G_WF_WolfMovementController { char c; };
extern G_WF_WolfMovementController g_WF_a_WolfMovementController, g_WF_b_WolfMovementController;
class WolfMovementController : public UAMovementCon {
public:
    WolfMovementController();
    virtual ~WolfMovementController();
    void StopNow();
    void InitAnimSets();
    void SetStrideForAnimation(int);
};
#endif
