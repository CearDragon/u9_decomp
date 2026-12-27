#include "physics/BoxArea_741B50.h"
extern "C" int abs(int);
#pragma intrinsic(abs)
 int BoxArea::GetMaxExtent() { int m = 0; int dx = abs(seg[0].x0 - seg[0].x1); int dy = abs(seg[0].y0 - seg[0].y1);
 if (dx > m) m = dx; if (dy > m) m = dy; return m; }
