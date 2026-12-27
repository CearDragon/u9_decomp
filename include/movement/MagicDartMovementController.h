#ifndef MDMC_H
#define MDMC_H
#include "movement/SwimmingMovementController_41CDD0.h"
extern char g_strMagicDart[];
class MagicDartMovementController : public UAMovementCon {
public:
    MagicDartMovementController();
    virtual ~MagicDartMovementController();
};
#endif
