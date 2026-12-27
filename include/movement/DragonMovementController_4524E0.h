#ifndef DMC_Z14C_H
#define DMC_Z14C_H
#include "movement/FlyingMovementController.h"
extern Hv3 g_131f6a8_DragonMC;
extern char g_strDragonMC[];
class DragonMovementController : public FlyingMovementController {
public:
    DragonMovementController();
    void InitAnimSets();
    virtual void SetStrideForAnimation(int);       // vf1A4
    virtual void SetFightingFlight(int);
    virtual void SetLookPoint(Hv3);
    virtual int MoveLookingAt(int, int, int);
    virtual int GetMoveDirection(int, int, int, int, int, int);
    int i6a8;
    char m6ac[12];
};
#endif
