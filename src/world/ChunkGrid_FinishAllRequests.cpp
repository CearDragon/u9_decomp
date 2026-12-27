/* fun_00575b90 (promote_one) */
#include "world/ChunkGrid_575B90.h"
inline bool hd_575450(Nd_74f24c *&n, DL_5E0C80 &l) { n = (Nd_74f24c *)l.head; return n != 0; }
// 575B90 ChunkGrid::FinishAllRequests: Finishes all load requests in all three queues.
void X_575450::FinishAllRequests() {
    Nd_74f24c *n;
    while (1) { if (!hd_575450(n, l_b8)) break; FinishRequest(n); l_b8.UnlinkAndDelete(n); }
    while (1) { if (!hd_575450(n, l_c4)) break; FinishRequest(n); l_c4.UnlinkAndDelete(n); }
    while (1) { if (!hd_575450(n, l_d0)) break; FinishRequest(n); l_d0.UnlinkAndDelete(n); }
}
