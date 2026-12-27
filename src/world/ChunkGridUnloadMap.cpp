#include "world/ChunkGrid_528BF0.h"
// 52A6A0 ChunkGrid_UnloadMap: Empties the chunk grid if the given map number is the one it shows.
void Cls_52A6A0::ChunkGrid_UnloadMap() {
    Root_52A6A0 *g = g_Root_52A6A0;
    if (g->m60 && g->m64->m20 == this) g->Update_572D60(0, 0, 0, 1);
}
