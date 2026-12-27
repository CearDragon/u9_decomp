#ifndef BMC_H
#define BMC_H
#include "movement/SwimmingMovementController_41CDD0.h"
extern char g_strBlorple[];
struct V3_Bl { float x, y, z; V3_Bl() {} V3_Bl(const V3_Bl &); V3_Bl &operator=(const V3_Bl &); };
struct S_Bl { int a, b; V3_Bl v; int c; short d, e; };
struct P3_Bl { int x, y; short z; P3_Bl(const float *); };
struct Obj_Bl { void GetPosition(V3_Bl *); };
struct Slot_Bl { int v; void AssertValid(); int MoveTo(void *, int); };
struct Obj6_SpellArmageddon { char Get_6159D0(int); };
extern Obj6_SpellArmageddon *g_Obj6_SpellArmageddon;
class BlorpleMovementController : public UAMovementCon {
public:
    BlorpleMovementController();
    virtual ~BlorpleMovementController();
    virtual void s55();
    void ExecuteNextMove();
};
#endif
