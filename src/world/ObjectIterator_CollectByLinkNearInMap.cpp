#include "world/ObjectIterator_4C2630.h"
#define ADV f38 = f38->next ? (Node_4C2630 *)(fc + f38->next) : 0
// 4C28B0 ObjectIterator::CollectByLinkNearInMap: Fills an array with the objects near a point that have a link number.
int Iter_4C2630::CollectByLinkNearInMap(Node_4C2630 **out, int n, Map_4C2630 *m, int *p, int r, unsigned cond)
{
    n--;
    InitPools(m, 1);
    f18 = p[0] - r;
    f1c = p[1] - r;
    f20 = r + p[0];
    f24 = r + p[1];
    if (f18 < 0) f18 = 0;
    if (f1c < 0) f1c = 0;
    f18 >>= 10;
    f1c >>= 10;
    f20 >>= 10;
    f24 >>= 10;
    if (f20 > f30) f20 = f30;
    if (f24 > f34) f24 = f34;
    f28 = f18;
    f2c = f1c;
    int nr = -r;
    int cnt = 0;
    Head_4C2630 *h = f4->GetCellHead(f28, f2c);
    f38 = 0;
    if (h) f38 = h->off ? (Node_4C2630 *)(fc + h->off) : 0;
    for (;;) {
        if (!f38) {
            NextFilledChunk();
            if (!f38) { *out = 0; return cnt; }
        }
        if (f38->GetLinkNumber() != cond) { ADV; continue; }
        {
            V3_4C2630 t2;
            V3_4C2630 q = *f38->GetPosition(&t2);
            int dx = q.x - p[0];
            int dy = q.y - p[1];
            if (dx <= r && dy <= r && dx >= nr && dy >= nr) {
                *out++ = f38;
                cnt++;
                if (cnt == n) { *out = 0; return cnt; }
            }
        }
        f38 = f38->next ? (Node_4C2630 *)(fc + f38->next) : 0;
    }
}
