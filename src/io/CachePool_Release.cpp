#define S_POOL
#include "io/CachePool.h"
// 4E3480 CachePool::Release: Makes a block free and joins it with free neighbors.
void Pool_4E32E0::Release(Blk_4E32E0 *b) {
    b->flags &= ~1u;
    b->key = -1;
    b->lprev = 0;
    Blk_4E32E0 *p;
    for (p = b->prev; p; p = p->prev)
        if (!(p->flags & 1)) {
            b->lprev = p;
            b->lnext = p->lnext;
            p->lnext = b;
            break;
        }
    if (!p) {
        b->lnext = freeHead;
        freeHead = b;
    }
    Blk_4E32E0 **pn = &b->lnext;
    if (*pn) (*pn)->lprev = b;
    Blk_4E32E0 *q = b->prev;
    if (q && !(q->flags & 1)) {
        Blk_4E32E0 *nx = q->next;
        b = q;
        b->size += nx->size + 0x20;
        pn = &b->lnext;
        *pn = nx->lnext;
        if (*pn) (*pn)->lprev = b;
        list.Unlink(b->next);
    }
    Blk_4E32E0 *r = b->next;
    if (r && !(r->flags & 1)) {
        b->size += r->size + 0x20;
        b->lnext = r->lnext; if (b->lnext) b->lnext->lprev = b;
        list.Unlink(b->next);
    }
    if (b->size > maxFree) maxFree = b->size;
}
