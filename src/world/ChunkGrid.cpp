#include "world/ChunkGrid_56FE70.h"

static inline bool ok(C_5701E0 *c) { return c != 0; }
// 5703C0 ChunkGrid::RefreshChunkLight: Gives every loaded chunk the present ambient light and tells the listener to draw it again.
void G_5701E0::RefreshChunkLight()
{
    C_5701E0 *c = 0;
    for (;;) {
        Node_5701E0 *n = &lists[layer];
        if (!c) c = n->first; else c = c->next;
        if (!ok(c)) break;
        g_cat_5701E0.GetGroundLight(&c->p224, &c->p228, &c->p22c);
        if (!g_av_5701E0 && q) q->v14(c);
    }
}

// 570430 ChunkGrid::UpdateWaterAt: Computes the water of the chunk at a point again.
void G_5701E0::UpdateWaterAt(int *p)
{
    unsigned x = p[0] >> 10;
    unsigned y = p[1] >> 10;
    if (x < w && y < h) {
        Cell_5701E0 *c = grid + (y * w + x);
        if (c) {
            C_5701E0 *o = (C_5701E0 *)c->a[layer];
            if (o) ComputeChunkWater(o);
        }
    }
}
