#pragma once
// O10e: the LRU mesh cache of the terrain (two hash maps + LRU list), 0x52AE70 and the destructor 0x52CFD0
void *operator new(unsigned);
void operator delete(void *);
struct Obj_52AE70 { virtual ~Obj_52AE70(); };
struct LNode_52AE70 {
    Obj_52AE70 *data; LNode_52AE70 *prev, *next; unsigned key;
    LNode_52AE70(Obj_52AE70 *d, const unsigned &k) { data = d; prev = 0; next = 0; key = k; }
};
struct Assoc_52AE70 { Assoc_52AE70 *next; unsigned hash; unsigned key; void *value; };
struct MapA_52AE70 {                                  // key -> LNode
    Assoc_52AE70 **tbl; unsigned size; int count; Assoc_52AE70 *freeList; void *blocks; int blockSize;
    int Lookup(unsigned *k, LNode_52AE70 **out);      // 0x52AC80
    Assoc_52AE70 *GetAssocAt(unsigned *k, unsigned *h);   // 0x52ABF0
    int RemoveKey(unsigned *k);                       // 0x52ADA0
    LNode_52AE70 *Get(unsigned *k) { LNode_52AE70 *out; if (!Lookup(k, &out)) return 0; return out; }
    void Init(unsigned n, int alloc);                 // 0x52B0E0
    Assoc_52AE70 *NewAssoc();                         // 0x52B1B0
    void SetAt(unsigned *k, void *v) {
        unsigned h;
        Assoc_52AE70 *a = GetAssocAt(k, &h);
        if (a == 0) {
            if (tbl == 0) Init(size, 1);
            a = NewAssoc();
            a->hash = h;
            a->key = *k;
            a->next = tbl[h];
            tbl[h] = a;
        }
        a->value = v;
    }
};
struct MapB_52AE70 {                                  // key -> object
    Assoc_52AE70 **tbl; unsigned size; int count; Assoc_52AE70 *freeList; void *blocks; int blockSize;
    Assoc_52AE70 *GetAssocAt(unsigned *k, unsigned *h);   // 0x52ABB0
    void Init(unsigned n, int alloc);                 // 0x52B080
    Assoc_52AE70 *NewAssoc();                         // 0x52B140
    int Has(unsigned *k) { unsigned h; return GetAssocAt(k, &h) != 0; }
    Assoc_52AE70 *Find(unsigned *k, unsigned &h) {
        h = (*k >> 4) % size;
        if (tbl == 0) return 0;
        for (Assoc_52AE70 *x = tbl[h]; x; x = x->next)
            if (x->key == *k) return x;
        return 0;
    }
    void SetAt(unsigned *k, void *v) {
        unsigned h;
        Assoc_52AE70 *a = Find(k, h);
        if (a == 0) {
            if (tbl == 0) Init(size, 1);
            a = NewAssoc();
            a->hash = h;
            a->key = *k;
            a->next = tbl[h];
            tbl[h] = a;
        }
        a->value = v;
    }
};
struct Cache_52AE70 {
    MapA_52AE70 a;
    MapB_52AE70 b;
    LNode_52AE70 *head, *tail;                        // +0x30 +0x34
    int cap;                                          // +0x38
    void Touch(LNode_52AE70 *n) {
        if (n != tail) {
            if (n->prev) { n->prev->next = n->next; n->next->prev = n->prev; }
            if (n == head) { head = n->next; if (!head) head = n; }
            if (tail && tail != n) { tail->next = n; n->prev = tail; }
            n->next = 0;
            tail = n;
            head->prev = 0;
        }
    }
    int Contains(unsigned *k) { if (a.Get(k)) return 1; if (b.Has(k)) return 1; return 0; }
    int Remove_52BC30() {
        LNode_52AE70 *o = head;
        if (!o) return 0;
        head = o->next;
        if (head) head->prev = 0;
        unsigned k = o->key;
        if (o->data) delete o->data;
        delete o;
        a.RemoveKey(&k);
        if (!head) tail = 0;
        return 1;
    }
    int Add(unsigned *key, Obj_52AE70 *value, int lru);
};
