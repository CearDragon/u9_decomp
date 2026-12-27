#pragma once
/* Pk_S7a: fun_0052ecc0 (S7a_sonnet) */
#ifndef SRMC_H
#define SRMC_H
#include "movement/SmallRatMovementController_452220.h"
struct Obj_C43 { void use(int); void MaskFlags(int); };
struct G_SRM { char c; };
extern G_SRM g_SRM_a, g_SRM_b;
class K452220 : public UAMovementCon {
public:
    K452220();
    virtual ~K452220();
    void InitAnimSets();
    void SetStrideForAnimation_452220(int);
    void ProbeGround(float *, int *);
    void SetCylinderPos(int, int, int);
    void ProbeGround_580D60(float *, int *);
    void SetCylinderPos_5814B0(int, int, int);
};
#endif


