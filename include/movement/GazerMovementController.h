#ifndef GAZER_MC_H
#define GAZER_MC_H
#include "movement/ChestMimicMovementController_4376F0.h"
class GazerMovementController : public UAMovementCon {
public:
    GazerMovementController();
    virtual ~GazerMovementController();
    void InitAnimSets();
};
extern char g_GazerSaver[];
extern char g_strGazer[];
#endif
