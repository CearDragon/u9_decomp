#ifndef GRMC_H
#define GRMC_H
#include "movement/WolfMovementController_452150.h"
struct G_GRM { char c; };
extern G_GRM g_GRM_a;
#if U9_VER < 107
extern G_GRM g_GRM_b_105;    // 1.05: a second table with the same contents, for running
#endif
extern char g_strGiantRat[];
class GiantRatMovementController : public UAMovementCon {
public:
    GiantRatMovementController();
    virtual ~GiantRatMovementController();
    void InitAnimSets();
    void SetStrideForAnimation(int);
    void vf1B4_004A84C0();
#if U9_VER < 107    // in 1.05 the class has its own turn rates and slot 1E0
    void s76(); void s77(); void s78();
#endif
};
#endif
