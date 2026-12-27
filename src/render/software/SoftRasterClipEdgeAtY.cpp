#include "render/software/SoftRaster_5A3190.h"
// 5A3190 SoftRaster_ClipEdgeAtY: Computes the point where an edge crosses the horizontal clip line.
void __fastcall SoftRaster_ClipEdgeAtY(P2_5A3190 *out, const P2_5A3190 *a, const P2_5A3190 *b, int n, int m) {
    out->x = a->x + ftoi_5A3190((float)((double)(b->x - a->x) * -(float)((double)n / (double)(m - n)))); out->y = g_12fc6a0_5A3190;
}
