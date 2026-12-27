#include "ui/AirBar.h"

// 5D1950 AirBar::OnMouse: Ignores the mouse; returns 0.
int AirBar::vf008(int) { return 0; }
// 5D17F0 AirBar::NeedsRedraw: Returns 1 when one of the two values has changed.
int AirBar::NeedsRedraw() {
    HNpc n = *((HRec *)g_Av850228->Avatar_GetObject())->GetNpcRecord();
    if ((unsigned short)n.w0 == f7c && n.w1 == f7e)
        return 0;
    f7c = (unsigned short)n.w0;
    f7e = n.w1;
    return 1;
}
#pragma optimize("a", on)
// 5D1620 AirBar::AirBar: Constructor: bar for the air left under water (+B4) and its largest value (+B8); shown under water.
AirBar::AirBar(int a, int x, int y) : PanelElement(a, 2) {
    HNpc n = *((HRec *)g_Av850228->Avatar_GetObject())->GetNpcRecord();
    f7c = (unsigned short)n.w0;
    f7e = n.w1;
    f6c = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x20f);
    int t = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x213, 0);
    f74 = t;
    int *rc = (int *)(!f6c ? 0 : f6c->off + (int)f6c);
    f34 = rc[1] + x;
    f30 = y;
    f2c = x;
    f38 = rc[2] + y;
    f78 = new Surface_754348;
    if (!g_G4970_007539B0->f8)
        f78->Create_5E1410(((Tex_00753B00 *)t)->w + 1, ((Tex_00753B00 *)t)->h + 1, 8, 0, 1);
    else
        f78->Create_5E1410(((Tex_00753B00 *)t)->w + 1, ((Tex_00753B00 *)t)->h + 1, 0x10, 0, 0);
}

// 5D1780 AirBar::~AirBar: Destructor: frees the pictures.
AirBar::~AirBar() {
    operator delete((void *)f74);
    delete f78;
}
