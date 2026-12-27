#include "world/ChunkGrid_52D5B0.h"
// 52D5B0 ChunkGrid::UpdateWaterUnderObject: Works out again the water of all chunks that an object with its size property 0x60 covers.
void Map_52D5B0::UpdateWaterUnderObject(Obj_52D5B0 *o) {
    int hit = o->GetLinkNumber() & 0x8000;
    int q = o->GetProperty(0x60);
    Pt_52D5B0 pt = o->GetPosition();
    if (hit && q) {
        int ix = ftoi_52D5B0(pt.x * 0.0078125f);
        int iy = ftoi_52D5B0(pt.y * 0.0078125f);
        int x0 = ix - (q & 0xff) + 1;
        int x1 = ix + ((q >> 8) & 0xff) + 1;
        int y0 = iy - ((q >> 16) & 0xff) + 1;
        int y1 = iy + ((q >> 24) & 0xff) + 1;
        for (int x = x0 >> 3; x <= x1 >> 3; x++) {
            if ((unsigned)x < m4c) {
                for (int y = y0 >> 3; y <= y1 >> 3; y++) {
                    if ((unsigned)y < m50) {
                        pt.x = x << 10;
                        pt.y = y << 10;
                        UpdateWaterAt(&pt);
                    }
                }
            }
        }
    } else
        UpdateWaterAt(&pt);
}
