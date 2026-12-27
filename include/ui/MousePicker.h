#ifndef D1B_4362A0_H
#define D1B_4362A0_H
#include "ai/AI_ChestMimic_4360D0.h"
struct CamM_D1b { char _0[0x74]; Hmtx_4360D0 m74; };
class Pick_D1b : public Pick_4360D0 {
public:
    void MousePicker_ScreenToTargetPlane(int a, int b, int *x, int *y, int *z);
    void MousePicker_ScreenToPlane(int a, int b, int c, int *x, int *y);
    int MousePicker_GetTileAt(int, int *z, int a, int b, int *cx, int *cy, int *ox, int *oy);
};
#endif
