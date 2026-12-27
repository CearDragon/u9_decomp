#ifndef CHKMC_H
#define CHKMC_H
#include "movement/CrustyMovementController.h"
extern char g_strChickenMC[];
extern char g_ChickenSaver[];
class ChickenMovementController : public UAMovementCon {
public:
    ChickenMovementController();
    virtual ~ChickenMovementController();
    void InitAnimSets();
    void SetStrideForAnimation(int);
};
#endif
