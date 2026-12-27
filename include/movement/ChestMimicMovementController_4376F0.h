#ifndef CMMC_H
#define CMMC_H
#include "movement/CrustyMovementController.h"
class ChestMimicMovementController : public UAMovementCon {
public:
    ChestMimicMovementController();
    virtual ~ChestMimicMovementController();
    void InitAnimSets();
    void SetStrideForAnimation(int);
    void vf1B4_00437930();
};
extern char g_ChestSaver[];
extern char g_strChest[];
#endif
