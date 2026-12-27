#include "movement/SpiderMovementController_53E960.h"

extern char g_strSpider[];
// 53E960 SpiderMovementController::SpiderMovementController: Constructor: process type 0x9B, steps up to 150 high, slides only from 40 degrees, body lies on the slope, large shadow.
SpiderMovementController::SpiderMovementController() {
    SetName(g_strSpider);
    i18 = 0x9b;
    SetRunMask(0x3f);
    f1e4 = 1.5707964f;
    f1e8 = 1.5707964f;
    f200 = 0.69813174f;
    f1f8 = 150.0f;
    f220 = 250.0f;
    fl_d8w = (fl_d8w & ~0x100u) | 0x8004;
    f108 = 2.0f;
    i668 = -1;
}

char g_strSpider[1];
UAMovementCon::UAMovementCon() /**/ {}
// 53EA40 SpiderMovementController::~SpiderMovementController: Destructor, only the UAMovementCon part.
SpiderMovementController::~SpiderMovementController() {}
void UAMovementCon::s76(int) /**/ {}
void UAMovementCon::s6B(int) /**/ {}
int UAMovementCon::s63(int) /**/ { return 0; }
void UAMovementCon::s5A() /**/ {}
void UAMovementCon::OnFootstep(int, int) /**/ {}
