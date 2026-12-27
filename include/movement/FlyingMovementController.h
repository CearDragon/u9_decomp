#ifndef FMC_H
#define FMC_H
#include "movement/SwimmingMovementController_41CDD0.h"
// UAMovementCon (from the Swimming model) is 0x680 bytes with f668/f66c/f670 inside; Flying
// fields 0x668..0x680 live in that base block (cast through f670 for the arrays).
extern char g_strFly[];
class FlyingMovementController : public UAMovementCon {
public:
    FlyingMovementController();
    virtual ~FlyingMovementController();
    void vf1DC();
    int Load(int);
    void vf1E4();
    void vf1E0();
    char _p680[4]; int i684; int a688[5]; int i69c, i6a0, i6a4;
};
#endif
