#define S_POOL
#include "io/CachePool.h"
// 4E3560 CachePool::Alloc: Gives a block; throws out the oldest cached blocks if needed, and takes normal memory as a last way.
void *Pool_4E32E0::Alloc(int size, int key) {
    void *volatile result = 0;
    Blk_4E32E0 *n;
    if (key >= 0) {
        for (n = cacheHead; n; n = n->lnext) {
            if (n->key == key) {
                n->flags &= ~2u;
                if (cacheHead == n) cacheHead = n->lnext;
                if (cacheTail == n) cacheTail = n->lprev;
                if (n->lprev) n->lprev->lnext = n->lnext;
                if (n->lnext) n->lnext->lprev = n->lprev;
                return n + 1;
            }
        }
    }
    int sz = size;
    if (sz > maxFree) {
        while (sz > maxFree) {
            n = cacheTail;
            if (!n) break;
            cacheTail = n->lprev;
            if (n->lprev) n->lprev->lnext = 0;
            if (cacheHead == n) cacheHead = 0;
            n->flags &= ~2u;
            Release(n);
        }
        if (sz > maxFree) return operator new(sz);
    }
    for (n = freeHead; n; n = n->lnext) {
        if (n->size >= sz) {
            int old = n->size;
            Split(n, sz);
            n->flags |= 1;
            if (n->lprev) n->lprev->lnext = n->lnext;
            else freeHead = n->lnext;
            if (n->lnext) n->lnext->lprev = n->lprev;
            n->key = key;
            if (maxFree == old) {
                maxFree = 0;
                for (Blk_4E32E0 *m = freeHead; m; m = m->lnext)
                    if (maxFree < m->size) maxFree = m->size;
            }
            result = n + 1;
            break;
        }
    }
    return result;
}
