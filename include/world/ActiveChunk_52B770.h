#pragma once
// O10e: terrain cell (0x74CE40): 52B770 selects the level of detail and stitches the seams
void operator delete(void *);
struct Mesh_52B770 { int flags; char _4[0x34]; int n; void ComputeNormals(int); void *Clone(); };
struct VBase_52B770 { virtual ~VBase_52B770(); };
struct Res_52B770 : public VBase_52B770, public Mesh_52B770 { };
struct LNode_52B770 { Res_52B770 *data; LNode_52B770 *prev, *next; unsigned key; };
struct Assoc_52B770 { Assoc_52B770 *next; unsigned hash; unsigned key; Res_52B770 *value; };
struct MapA_52B770 {
    void *tbl; unsigned size; int count; void *freeList; void *blocks; int blockSize;
    int Lookup(unsigned *k, LNode_52B770 **out);               // 0x52AC80
    int RemoveKey(unsigned *k);                                // 0x52ADA0
    LNode_52B770 *get(unsigned *k) { LNode_52B770 *o; int f = Lookup(k, &o); if (f == 0) return 0; return o; }
};
struct MapB_52B770 {
    void *tbl; unsigned size; int count; void *freeList; void *blocks; int blockSize;
    Assoc_52B770 *GetAssocAt(unsigned *k, unsigned *h);        // 0x52ABB0
    int look(unsigned *k, Res_52B770 *&v) { unsigned h; Assoc_52B770 *a = GetAssocAt(k, &h); if (!a) return 0; v = a->value; return 1; }
    Res_52B770 *get(unsigned *k) { unsigned h; Assoc_52B770 *a = GetAssocAt(k, &h); if (a) return (Res_52B770 *)(void *)a->value; return 0; }
};
struct Cache_52B770 {
    MapA_52B770 a; MapB_52B770 b; LNode_52B770 *head, *tail; int cap;
    void Touch(LNode_52B770 *);                                // 0x52BE90
    int Add(unsigned *k, Res_52B770 *v, int lru);              // 0x52AE70
    void Remove(unsigned *k, int del);                         // 0x52BC30
    Res_52B770 *Get(unsigned *k) {
        LNode_52B770 *n = a.get(k);
        if (n == 0) {
            Res_52B770 *v;
            if (!b.look(k, v)) return 0;
            return v;
        }
        Touch(n);
        return n->data;
    }
    void Move(unsigned *k, int lru) {
        Res_52B770 *o = Get(k);
        if (o) { Remove(k, 0); Add(k, o, lru); }
    }
    int Pop() {
        LNode_52B770 *h = head;
        if (h == 0) return 0;
        head = h->next;
        if (head) head->prev = 0;
        unsigned key = h->key;
        delete h->data;
        delete h;
        a.RemoveKey(&key);
        if (head == 0) tail = 0;
        return 1;
    }
    void SetCap(int c) {
        int t = a.count + b.count;
        while (t > c) {
            if (!Pop()) { cap = t; return; }
            t--;
        }
        cap = c;
    }
};
struct Cell_52B770;
struct Map_52B770 { char _0[0x30]; int w; Res_52B770 *Terrain_BuildMesh(int x, int y, int lod, int f); };   // 0x573800
struct Root_52B770 { char _0[0x64]; Map_52B770 *map; Cell_52B770 *cell(int x, int y); };          // 0x5737A0
struct Cell_52B770 {
    char _0[0xc]; int x, y; char _14[0x230 - 0x14];
    Root_52B770 *root;
    Cache_52B770 *cache;
    void *obj;
    char _23c[4];
    void *mesh;                                      // +0x240
    char _244[4];
    Res_52B770 *res;                                 // +0x248
    char _24c[4];
    unsigned key;                                    // +0x250
    Res_52B770 *low;                                 // +0x254
    int lowLod;                                      // +0x258
    unsigned lowKey;                                 // +0x25C
    int m260;
    int seam[4];                                     // +0x264
    char _274[0x280 - 0x274];
    int lod;                                         // +0x280
    Cell_52B770 *Nbr(int d) {
        int cx = x, cy = y;
        switch (d) {
        case 0: cy--; break;
        case 1: cx++; break;
        case 2: cy++; break;
        case 3: cx--; break;
        }
        return root->cell(cx, cy);
    }
    int SetDetailLevel(int r);
    void CopyEdgeNormals(Mesh_52B770 *, Mesh_52B770 *, int, int, int);     // 0x52C520
};
