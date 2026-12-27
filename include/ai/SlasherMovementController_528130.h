#ifndef SLASHERMC_H
#define SLASHERMC_H
#include "movement/FlyingMovementController.h"
struct Hv3_SlasherMovementController {
    float x, y, z;
    Hv3_SlasherMovementController() {}
    Hv3_SlasherMovementController(const Hv3_SlasherMovementController &);
    Hv3_SlasherMovementController(float, float, float);
    Hv3_SlasherMovementController &operator=(const Hv3_SlasherMovementController &);
    Hv3_SlasherMovementController operator-(const Hv3_SlasherMovementController &);
    Hv3_SlasherMovementController RotatedBy(const struct Plane_SlasherMovementController &);
    void f3b10(Hv3_SlasherMovementController &, const Hv3_SlasherMovementController &);
    float Dot(const Hv3_SlasherMovementController &);
    int m39e0(const Hv3_SlasherMovementController &);
    void nrm();
};
struct Plane_SlasherMovementController {
    float d;
    Hv3_SlasherMovementController n;
    Plane_SlasherMovementController();
    Plane_SlasherMovementController &operator=(const Plane_SlasherMovementController &o) { d = o.d; n = o.n; return *this; }
};
struct Obj_SlasherMovementController { Plane_SlasherMovementController GetRotation(); };
extern float g_SlA, g_SlB;
extern char g_strSlasher[];
extern char g_SlasherA[];
extern Hv3_SlasherMovementController g_SlasherV3;
class SlasherMovementController : public FlyingMovementController {
public:
    SlasherMovementController();
    virtual ~SlasherMovementController();
    void InitAnimSets();
    virtual void SetFacePoint(Hv3_SlasherMovementController);
    virtual int MoveToWhileFacing(Hv3_SlasherMovementController *, int, int);
    virtual int ChooseMovementForGoal(Hv3_SlasherMovementController, Hv3_SlasherMovementController);
    int MoveTo_57B5C0(int, int, int, int);
    Hv3_SlasherMovementController m6a8;
};
#endif
