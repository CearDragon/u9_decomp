#pragma once
// 0x5D0330: WorldMapGump::vf030, draws the map picture and the player's marker on it
#include "ui/WorldMapGump_7539B0.h"
struct Rs_5D0330 : Rect4 {
    Rs_5D0330() {}
    Rs_5D0330(int a, int b, int c, int d) { x1 = c; y0 = b; y1 = d; x0 = a; }
};
struct Sw_5D0330 { void Draw_4E8800(int); };
