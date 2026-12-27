#ifndef CPG_MC_H
#define CPG_MC_H
#include "movement/DaemonMovementController.h"
class CreeperPlantGrowingController : public UAMovementCon {
public:
    CreeperPlantGrowingController();
    virtual ~CreeperPlantGrowingController();
    void InitAnimSets();
};
extern char g_CreeperSaver[];
extern char g_strCreeper[];
#endif
