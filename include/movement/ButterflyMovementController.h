#ifndef BMC_H
#define BMC_H
#include "movement/FlyingMovementController.h"
struct Obj_C43_BMC { void AddFlags(int); void MaskFlags(int); };
extern char g_strButterfly[];
int __fastcall Random_Range(int, int);
extern char g_ButterflyData[];
extern float g_ButterflyF678;
class ButterflyMovementController : public FlyingMovementController {
public:
    ButterflyMovementController();
    virtual ~ButterflyMovementController();
    virtual void s3F();
    void ProbeGround(float *, int *);
    void ProbeGround_580D60(float *, int *);
    virtual void SetStrideForAnimation(int);
};
#endif
