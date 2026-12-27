#ifndef SSQ_MC_H
#define SSQ_MC_H
#include "movement/DaemonMovementController.h"
class SilverSerpentSquirmController : public UAMovementCon {
public:
    SilverSerpentSquirmController();
    virtual ~SilverSerpentSquirmController();
    void InitAnimSets();
};
extern char g_SilverSerpentSaver[];
extern char g_strSilverSerpent[];
#endif
