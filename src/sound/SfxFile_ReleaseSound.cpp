// vc5flags: /Oa
#include "sound/SfxFile_52FEF0.h"
static __inline Assoc_5302E0 *getat(HMap_5302E0 *m, unsigned key, unsigned *hash) {
    *hash = (key >> 4) % m->size;
    if (m->tab) {
        for (Assoc_5302E0 *a = m->tab[*hash]; a; a = a->next)
            if (a->key == key) return a;
    }
    return 0;
}
// 530460 SfxFile::ReleaseSound: Lowers the number of users of a kept sound and starts its time in the cache when nobody uses it.
int Cache_530460::ReleaseSound(Rec_530460 * volatile r) {
    if (enabled) {
        unsigned h;
        unsigned k = (unsigned)r;
        Assoc_5302E0 *a = getat(&map, k, &h);
        Rec_530460 *x;
        if (a) x = (Rec_530460 *)a->val; else x = r;
        if (--x->ref < 1) x->stamp = f2c;
    }
    return 0;
}
