#ifndef BMC_H
#define BMC_H
#define s76(x) s76()
#include "movement/FlyingMovementController.h"
#undef s76
extern char g_strBat[];
extern char g_781_5d8[];
extern char g_781_608[];
class BatMovementController : public FlyingMovementController {
public:
    BatMovementController();
    virtual ~BatMovementController();
    virtual void s3F();
    virtual void s76();
};
#endif
