/* Area_4E1EC0: fun_004e32e0 (A7a_sonnet) */
#define S_POOL
#include "io/CachePool.h"
// 4E32E0 CachePool::Init: Takes memory of the given size and makes one free block of it.
void Pool_4E32E0::Init(int size) {
#if U9_VER >= 118
    Blk_4E32E0 *b = (Blk_4E32E0 *)operator new(size);
    total = size;
#else
    // 1.07: the size is fixed at 6 MB and "total" is never set
    Blk_4E32E0 *b = (Blk_4E32E0 *)operator new(0x600000);
#endif
    buf = b;
    b->lnext = 0;
    b->lprev = 0;
#if U9_VER >= 118
    b->size = size - 0x20;
#else
    b->size = 0x600000 - 0x20;
#endif
    b->key = -1;
    b->flags = 0;
    freeHead = b;
    cacheHead = 0;
    cacheTail = 0;
    list.PushFront(b);
    maxFree = b->size;
}

void operator delete(void *);
// 4E3330 CachePool::Destroy: Frees the memory of the pool.
void Pool_4E32E0::Destroy()
{
    if (buf) {
        while (list.head) list.Unlink(list.head);
        delete buf;
        buf = 0;
    }
}

// 4E36D0 CachePool::Free: Gives a block back; one with a key stays readable in the cache until the room is needed.
void Pool_4E32E0::Free(unsigned p)
{
#if U9_VER >= 118
    if (p >= (unsigned)buf && (int)(p - (unsigned)buf) < total) {
#else
    if (p >= (unsigned)buf && (int)(p - (unsigned)buf) < 0x600000) {
#endif
        Blk_4E32E0 *b = (Blk_4E32E0 *)(p - 0x20);
        if (b->key > -1) {
            b->flags |= 2;
            b->lnext = cacheHead;
            b->lprev = 0;
            cacheHead = b;
            if (!b->lnext) cacheTail = b;
            else b->lnext->lprev = b;
        } else
            Release(b);
    } else
        delete (void *)p;
}

