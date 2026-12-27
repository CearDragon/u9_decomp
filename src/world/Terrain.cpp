#include "world/ChunkGrid_572D60_2.h"
// 573450 ChunkCell::ChunkCell: Constructor: no chunk, no objects, no slot table.
Cell_573450 *Cell_573450::ChunkCell() {
    s[0] = 0; s[1] = 0; s[2] = 0; fl = 0; mc = 0; m10 = 0; m14 = -1; m24 = 0; m20 = 0;
    return this;
}
// 573720 ChunkGrid::IsChunkLoadedAt: Returns 1 if the chunk at a point is loaded.
int Grid_572D60::IsChunkLoadedAt(float x, float y, float z) {
    int ix = (int)x >> 10;
    int iy = (int)y >> 10;
    Dim_573720 *d = m64;
    int v;
    if (d && ix >= 0 && iy >= 0 && ix < (d->w30 >> 3) && iy < (d->h2c >> 3)) {
        Cell_573450 *c = &m44[m4c * iy + ix];
        v = c ? c->s[m18] : 0;
    } else v = 0;
    return v != 0;
}
// 574AE0 Terrain_LoadChunkTexture: Loads the ready-made texture of a chunk from the texture file of the map; returns 0 if there is none.
char *Tile_574AE0::Terrain_LoadChunkTexture(int x, int y) {
    if (m10) {
        int idx = (m30 / 8) * (y / 8) + x / 8;
        Pair_574AE0 t;
        Pair_574AE0 p = *m10->v08(&t, idx);
        if (!(p.isZero() || p.isInv())) {
            char *buf = new_574AE0(p.size);
            if (m10->v10(idx, buf, -1, 0) == p.size) return buf;
            del_574AE0(buf);
        }
    }
    return 0;
}
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 5762C0 MeshInstance::InitFromResource: Clears the instance and builds it for a mesh inside a loaded resource.
void Anim_5762C0::InitFromResource(Res_5762C0 *r, int o) {
#if U9_VER >= 118    // 1.18 added a member to the mesh instance
    memset(this, 0, 0x4c);
#else
    memset(this, 0, 0x48);
#endif
    ref.Set(r, o);
    BuildArrays();
}
