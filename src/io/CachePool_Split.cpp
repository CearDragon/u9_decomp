#define S_POOL
#include "io/CachePool.h"
// 4E33A0 CachePool::Split: Cuts a block in two and makes the rest a free block.
void Pool_4E32E0::Split(Blk_4E32E0 *b, int size) {
    int n = (size + 0x1f) & ~0x1f;
    if (n + 0x20 < b->size) {
        Blk_4E32E0 *nb = (Blk_4E32E0 *)((char *)b + (((size + 0x1f) & ~0x1f) + 0x20));
        nb->key = -1;
        list.InsertAfter(b, nb);
        if (b->lnext) b->lnext->lprev = nb;
        nb->lprev = b;
        nb->lnext = b->lnext;
        b->lnext = nb;
        nb->size = b->size - n - 0x20;
        unsigned fl = b->flags;
        b->size = n;
        nb->flags = fl;
    }
}
