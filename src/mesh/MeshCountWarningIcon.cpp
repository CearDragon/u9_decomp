#include "mesh/MeshCountWarningIcon_5CE830.h"
#include "mesh/MeshCountWarningIcon_753770.h"

/* twin of 004263B0 (auto_twin.py) */
// 5CE830 MeshCountWarningIcon::~MeshCountWarningIcon: Destructor: frees the picture.
K5CE830::~K5CE830() { FUN_007108e0((void *)At_(f24, 72)); }

// 5CE890 MeshCountWarningIcon::Draw: Draws the picture.
void MeshCountWarningIcon::Draw(int a, int b, int c) {
    Rect4 r;
    r.x1 = r2c.x1 - r2c.x0 + b;
    r.y0 = c;
    r.y1 = r2c.y1 - r2c.y0 + c;
    r.x0 = b;
    r.ClipTo(a);
    g_objG->DrawSprite(f6c, b, c);
}
