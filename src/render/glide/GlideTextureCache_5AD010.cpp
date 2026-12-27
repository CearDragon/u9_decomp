/* Pk_O7e: fun_005ad010 (O7e_sonnet) */
#include "ui/InterfacePanel_5AC9D0.h"
// 5AD010 GlideTextureCache::GetTextureData: Returns the converted picture from the cache in system memory, or loads it and drops old ones above the byte limit.
BObj_5ADC70 *TexMgr_5AC9D0::GetTextureData(int id, int lvl, int c) {
    if (id >= 8000) return g_bmgr_5ACF00->fetch(id, lvl, c);
    Ent_5AD010 *a = (Ent_5AD010 *)tab[id];
    if (a != 0) {
        Ent_5AD010 *e = &a[lvl];
        if (e->obj) {
            lru.Unlink(e);
            lru.PushBack(e);
            c5c++;
            return e->obj;
        }
        if (e->stamp >= m4 - 100) {
            c60++;
            c64++;
            e->obj = g_bmgr_5ACF00->LoadMipLevels(id, lvl, c);
            lru.used += e->size;
            while (lru.used > lru.limit) {
                Ent_5AD010 *h = lru.head;
                if (!h) break;
                lru.used -= h->size;
                lru.Unlink(h);
                FUN_007108e0(h->obj);
                h->obj = 0;
                c68++;
            }
            lru.PushBack(e);
            return e->obj;
        }
        return slots.Load(id, lvl, c);
    }
    return slots.Load(id, lvl, c);
}
// 5AD190 GlideTextureCache::TouchTextureData: Notes that a picture was used in this frame and moves its copy in system memory to the young end of the list; makes the record at the first use.
void TexMgr_5AC9D0::TouchTextureData(int id, int lvl) {
    if (id < 8000) {
        Ent_5AD010 *a = (Ent_5AD010 *)tab[id];
        if (a) {
            Ent_5AD010 *e = &a[lvl];
            if (e->obj == 0 && e->stamp < m4 - 100) c54++;
            else c58++;
            e->stamp = m4;
            if (e->obj) {
                lru.Unlink(e);
                lru.PushBack(e);
            }
        } else {
            BRec_5ACF00 *r = g_bmgr_5ACF00->GetHeader(id);
            if (r) {
                Ent_5AD010 *arr = (Ent_5AD010 *)new GlideTextureCacheEntry[r->w2c];
                tab[id] = arr;
                int sz = 1 << (r->b5 + r->b4);
                if (r->ba) sz <<= 1;
                for (int k = 0; k < r->w2c; k++) {
                    Ent_5AD010 *e = &arr[k];
                    e->obj = 0;
                    e->stamp = -200;
                    e->size = sz;
                }
                arr[lvl].stamp = m4;
                c54++;
            }
        }
    }
}
