#ifndef GOATMC_H
#define GOATMC_H
#include "movement/WolfMovementController_452150.h"
struct G_GoatMC { char c; };
extern G_GoatMC g_GoatMC_a;
extern char g_strGoatMC[];
int __fastcall Random_Range(int, int);
class GoatMovementController : public UAMovementCon {
public:
    GoatMovementController();
    virtual ~GoatMovementController();
    void InitAnimSets();
    void SetStrideForAnimation(int);
};
#endif
