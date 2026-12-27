#include "world/ChunkGrid_575B40.h"

void *operator new(unsigned);
void operator delete(void *);
struct O_5759A0 { Cell_52a6d0 *arr[7]; union { unsigned fl; struct { unsigned b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, r : 27; }; }; };
// 5759A0 ChunkGrid::FinishRequest: Cancels the rest of a load request and puts the chunk and its objects into the world.
void X_575450::FinishRequest(Nd_74f24c *n)
{
    int x, y; Cell_52a6d0 *v; O_5759A0 *o;
    g_98c750->CancelRequests(&n->c1c);
    g_98c754->CancelRequests_4E4660(&n->c20);
    o = (O_5759A0 *)n->o;
    if (o->b3) {
        o->b3 = 0;
        v = o->arr[idx];
        if (!v) {
            v = new Cell_52a6d0(n->a, n->b, m60, this, &m68);
            ls[idx].PushFront_5E0BD0(v);
            o->arr[idx] = v;
        }
        x = n->a;
        while (x < 0) x += w4c;
        while (x >= w4c) x -= w4c;
        y = n->b;
        while (y < 0) y += h50;
        while (y >= h50) y -= h50;
        if (!o->arr[idx]) {
            ls[idx].PushFront_5E0BD0(v);
            o->arr[idx] = v;
        }
        if (!o->b1) {
            o->b1 = 1;
            g_8515e8->InstantiateChunk(x, y);
            v->fl |= 2;
        }
        m64->cur = v;
        if (o->b4 && !o->b0) {
            o->b0 = 1;
            g_8515e8->ShowChunk(x, y);
            v->fl |= 1;
        }
        v->UpdateDetail();
        m64->cur = 0;
    }
    o->b3 = 0; o->b4 = 0;
}

/* fun_00575b40 (promote_one) */
// 575B40 ChunkGrid::FinishNextReady: Unused copy. Finishes the first load request of the ready queue whose chunk is still wanted.
void X_575450::FinishNextReady() {
    Nd_74f24c *n = (Nd_74f24c *)l_d0.head;
    while (n) {
        if (((char)n->o->fl) & 8) break;
        l_d0.UnlinkAndDelete(n);
        n = (Nd_74f24c *)l_d0.head;
    }
    if (n) { FinishRequest(n); l_d0.UnlinkAndDelete(n); }
}
