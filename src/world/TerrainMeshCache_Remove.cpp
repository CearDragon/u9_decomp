#include "world/ActiveChunk_52B4E0.h"
static __inline void rmA_52BC30(MapA_52B4E0 *m, unsigned *key)
{
    if (m->tbl) {
        Assoc_52B4E0 **pp = &m->tbl[(*key >> 4) % m->size];
        for (Assoc_52B4E0 *q = *pp; q; pp = &q->next, q = q->next) {
            if (q->key == *key) {
                *pp = q->next;
                q->next = m->freeList;
                m->freeList = q;
                if (--m->count == 0) m->RemoveAll();
                break;
            }
        }
    }
}
static __inline void rmB_52BC30(MapB_52B4E0 *m, unsigned *key)
{
    if (m->tbl) {
        Assoc_52B4E0 **pp = &m->tbl[(*key >> 4) % m->size];
        for (Assoc_52B4E0 *q = *pp; q; pp = &q->next, q = q->next) {
            if (q->key == *key) {
                *pp = q->next;
                q->next = m->freeList;
                m->freeList = q;
                if (--m->count == 0) m->RemoveAll();
                break;
            }
        }
    }
}
// 52BC30 TerrainMeshCache::Remove: Takes a mesh out of the cache and deletes it if asked; returns 1 if it was there.
int Cache_52B4E0::Remove_52BC30(unsigned *key, int del)
{
    Obj_52B4E0 *p;
    unsigned h;
    Assoc_52B4E0 *as = a.Find(key, &h);
    LNode_52B4E0 *n = as ? (LNode_52B4E0 *)as->value : 0;
    if (n) {
        p = n->data;
        if (n->prev) n->prev->next = n->next;
        if (n->next) n->next->prev = n->prev;
        if (n == head) head = n->next;
        if (n == tail) tail = n->prev;
        delete n;
        rmA_52BC30(&a, key);
    } else {
        Assoc_52B4E0 *bs = b.Find(key, &h);
        if (bs) {
        p = (Obj_52B4E0 *)bs->value;
        rmB_52BC30(&b, key);
        } else return 0;
    }
    if (del && p) delete p;
    return 1;
}
