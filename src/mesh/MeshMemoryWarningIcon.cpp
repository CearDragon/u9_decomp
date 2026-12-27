#include "mesh/MeshMemoryWarningIcon_5CE9A0.h"
#include "mesh/MeshMemoryWarningIcon_7537D0.h"

/* twin of 004263B0 (auto_twin.py) */
// 5CE9A0 MeshMemoryWarningIcon::~MeshMemoryWarningIcon: Destructor: frees the picture.
K5CE9A0::~K5CE9A0() { FUN_007108e0((void *)At_(f24, 72)); }

// 5CEA00 MeshMemoryWarningIcon::Draw: Draws the picture.
void MeshMemoryWarningIcon::Draw(int a, int b, int c) {
    Rect4 r;
    r.x1 = r2c.x1 - r2c.x0 + b;
    r.y0 = c;
    r.y1 = r2c.y1 - r2c.y0 + c;
    r.x0 = b;
    r.ClipTo(a);
    g_objG->DrawSprite(f6c, b, c);
}
