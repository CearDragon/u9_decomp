#pragma once
// O10e: terrain cell (0x74CE40), seams between neighbouring cells of different detail: 52A1F0 52B770
struct V3_52A1F0 { float x, y, z; };
struct Mesh_52A1F0 { int flags; char _4[0x34]; int n; V3_52A1F0 *pts(); };                 // 0x577E20
struct VBase_52A1F0 { virtual void v00(); };
struct Res_52A1F0 : public VBase_52A1F0, public Mesh_52A1F0 { };
struct LNode_52A1F0 { Res_52A1F0 *data; LNode_52A1F0 *prev, *next; unsigned key; };
template <class T> struct HMap_52A1F0 {
    struct Assoc { Assoc *next; unsigned hash; unsigned key; T value; };
    Assoc **tbl; unsigned size; int count; void *freeList; void *blocks; int blockSize;
    Assoc *GetAssocAt(unsigned k) {
        unsigned h = (k >> 4) % size;
        if (tbl == 0) return 0;
        for (Assoc *x = tbl[h]; x; x = x->next)
            if (x->key == k) return x;
        return 0;
    }
    T find(unsigned k) { Assoc *a = GetAssocAt(k); return a ? a->value : 0; }
};
struct Cache_52A1F0 {
    HMap_52A1F0<LNode_52A1F0 *> a; HMap_52A1F0<Res_52A1F0 *> b; LNode_52A1F0 *head, *tail; int cap;
    Res_52A1F0 *get(unsigned k) {
        LNode_52A1F0 *n = a.find(k);
        if (n == 0) return b.find(k);
        if (n != tail) {
            if (n->prev) { n->prev->next = n->next; n->next->prev = n->prev; }
            if (n == head) { head = n->next; if (!head) head = n; }
            if (tail && tail != n) { tail->next = n; n->prev = tail; }
            n->next = 0;
            tail = n;
            head->prev = 0;
        }
        return n->data;
    }
};
struct Map_52A1F0 { char _0[0x30]; int w; };
struct Cell_52A1F0;
struct Root_52A1F0 { char _0[0x64]; Map_52A1F0 *map; Cell_52A1F0 *cell(int x, int y); };    // 0x5737A0
struct Obj_52A1F0 { V3_52A1F0 *GetPosition(); void SetPosition(V3_52A1F0 *); };
struct Cell_52A1F0 {
    char _0[0xc]; int x, y; char _14[0x230 - 0x14];
    Root_52A1F0 *root;
    Cache_52A1F0 *cache;
    Obj_52A1F0 *obj;
    char _23c[4];
    Mesh_52A1F0 *mesh;                               // +0x240
    char _244[4];
    Res_52A1F0 *res;                                 // +0x248
    char _24c[0x264 - 0x24c];
    int seam[4];                                     // +0x264
    char _274[0x280 - 0x274];
    int lod;                                         // +0x280
    Cell_52A1F0 *Nbr(int d) {
        int cx = x, cy = y;
        switch (d) {
        case 0: cy--; break;
        case 1: cx++; break;
        case 2: cy++; break;
        case 3: cx--; break;
        }
        return root->cell(cx, cy);
    }
    int StitchEdge(int d);
    void CopyEdgeNormals(Mesh_52A1F0 *, Mesh_52A1F0 *, int, int, int);
};
