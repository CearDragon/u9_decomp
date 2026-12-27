#ifndef VMC_H
#define VMC_H
#include "movement/FlyingMovementController.h"
struct G_VU_VultureMovementController { char c; };
extern G_VU_VultureMovementController g_VU_a_VultureMovementController, g_VU_b_VultureMovementController;
extern char g_strVulture[];
class VultureMovementController : public FlyingMovementController {
public:
    VultureMovementController();
    virtual ~VultureMovementController();
    void SetFastTurnRate();
    void InitAnimSets();
    void SetStrideForAnimation(int);
};
#endif
