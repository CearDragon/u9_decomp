/* 52FEF0 Cache_530460::get: inline helpers (MFC CMap Lookup / GetNextAssoc / RemoveKey / SetAt, expanded in the function). Include after Area_52FEF0.h */
#pragma once
static __inline void unlink_52FEF0(HMap_5302E0 *m, unsigned key) {
    if (m->tab == 0) return;
    Assoc_5302E0 **pp = &m->tab[(key >> 4) % m->size];
    for (Assoc_5302E0 *a = *pp; a; pp = &a->next, a = a->next) {
        if (a->key == key) {
            *pp = a->next;
            a->next = m->freeList; m->freeList = a;
            if (--m->count == 0) m->RemoveAll();
            return;
        }
    }
}
struct Rc_52FEF0 : Rec_530460 {
    Rc_52FEF0(const Val_52FEF0 &v, void *p) { *(Val_52FEF0 *)this = v; data = p; ref = 0; stamp = -1; }
    ~Rc_52FEF0() { data = 0; ref = 0; stamp = -1; }
};
static __inline Assoc_5302E0 *getat_52FEF0(HMap_5302E0 *m, unsigned key) {
    unsigned h = (key >> 4) % m->size;
    if (m->tab) {
        for (Assoc_5302E0 *a = m->tab[h]; a; a = a->next)
            if (a->key == key) return a;
    }
    return 0;
}
static __inline int lookup_52FEF0(HMap_5302E0 *m, unsigned key, Rc_52FEF0 *&r) {
    Assoc_5302E0 *a = getat_52FEF0(m, key);
    if (a == 0) return 0;
    r = (Rc_52FEF0 *)a->val;
    return 1;
}
static __inline void next_52FEF0(HMap_5302E0 *m, int &pos, unsigned &key, Rc_52FEF0 *&val) {
    Assoc_5302E0 *p = (Assoc_5302E0 *)pos;
    if (pos == -1) {
        for (unsigned b = 0; b < m->size; b++)
            if ((p = m->tab[b]) != 0) break;
    }
    Assoc_5302E0 *nx = p->next;
    if (nx == 0) {
        for (unsigned b = p->hash + 1; b < m->size; b++)
            if ((nx = m->tab[b]) != 0) break;
    }
    pos = (int)nx;
    key = p->key;
    val = (Rc_52FEF0 *)p->val;
}
static __inline void setat_52FEF0(HMap_5302E0 *m, unsigned key, void *v) {
    unsigned h;
    Assoc_5302E0 *a = m->GetAssocAt(key, &h);
    if (a == 0) {
        if (m->tab == 0) m->InitHashTable_5302E0(m->size, 1);
        a = m->NewAssoc();
        a->hash = h; a->key = key;
        a->next = m->tab[h];
        m->tab[h] = a;
    }
    a->val = v;
}
