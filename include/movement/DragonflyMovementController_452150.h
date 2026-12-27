#ifndef DMC_H
#define DMC_H
#include "movement/WolfMovementController_452150.h"
struct Obj_C43_DMC { void AddFlags(int); void MaskFlags(int); };
extern char g_strDragonfly[];
class DragonflyMovementController : public UAMovementCon {
public:
    DragonflyMovementController();
    virtual ~DragonflyMovementController();
    void SetStrideForAnimation(int);
    void ProbeGround(float *, int *);
    void SetCylinderPos(int, int, int);
    void ProbeGround_580D60(float *, int *);
    void SetCylinderPos_5814B0(int, int, int);
};
#endif
