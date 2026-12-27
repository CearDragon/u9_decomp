#ifndef GHOSTMC_H
#define GHOSTMC_H
#include "movement/SwimmingMovementController_41CDD0.h"
extern char g_str787e4c[];
extern int g_787e18;
class GhostMoveCon : public UAMovementCon {
public:
    GhostMoveCon();
    virtual ~GhostMoveCon();
    virtual void s02(int);   // vf008
    virtual int Load(int);    // vf00C
    virtual void s3F();      // vf0FC
    virtual void SetStrideForAnimation(int);   // vf1A4
};
#endif
