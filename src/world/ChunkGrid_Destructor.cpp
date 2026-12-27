#include "world/ChunkGrid_52CFD0.h"
// 52CFD0 ChunkGrid::~ChunkGrid: Finishes all load requests and frees chunks, lists and the mesh cache.
Root_52CFD0::~Root_52CFD0() {
    FinishAllRequests();
    g.clear();
}
