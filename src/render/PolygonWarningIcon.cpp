#include "render/PolygonWarningIcon_5CE6C0.h"
#include "render/PolygonWarningIcon_753710.h"

/* twin of 004263B0 (auto_twin.py) */
// 5CE6C0 PolygonWarningIcon::~PolygonWarningIcon: Destructor: frees the picture.
K5CE6C0::~K5CE6C0() { FUN_007108e0((void *)At_(f24, 72)); }

// 5CE720 PolygonWarningIcon::Draw: Draws the picture.
void PolygonWarningIcon::Draw(int a, int b, int c) {
    Rect4 r;
    r.x1 = r2c.x1 - r2c.x0 + b;
    r.y0 = c;
    r.y1 = r2c.y1 - r2c.y0 + c;
    r.x0 = b;
    r.ClipTo(a);
    g_objG->DrawSprite(f6c, b, c);
}
