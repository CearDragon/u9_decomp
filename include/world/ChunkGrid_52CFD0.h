#pragma once
// O10e: destructor 0x52CFD0 of the terrain root object (0xAD127C): cell table, LRU mesh cache at +0x68, three chains
void operator delete(void *);
struct Assoc_52CFD0 { Assoc_52CFD0 *next; unsigned hash; unsigned key; void *val; };
struct Blk_52CFD0 { Blk_52CFD0 *next; };
void __fastcall Plex_FreeDataChain(Blk_52CFD0 *);         // frees a block chain
#define MAP_WALK_52CFD0 \
        if (tab) { \
            for (unsigned i = 0; i < cnt; i++) \
                for (Assoc_52CFD0 *a = tab[i]; a; a = a->next) ; \
        }
struct MapB_52CFD0 {
    Assoc_52CFD0 **tab; unsigned cnt; int n; Assoc_52CFD0 *fr; Blk_52CFD0 *blocks; int bsz;
    Assoc_52CFD0 *first() { return n ? (Assoc_52CFD0 *)-1 : 0; }
    void GetNextAssoc(Assoc_52CFD0 *&pos, int &k, void *&v);     // 0x52D520
    void RemoveAll();                                       // 0x52BDB0
    ~MapB_52CFD0() {                                        // 0x52D430
        MAP_WALK_52CFD0
        operator delete(tab);
        tab = 0; n = 0; fr = 0;
        Plex_FreeDataChain(blocks);
        blocks = 0;
    }
};
struct MapA_52CFD0 {
    Assoc_52CFD0 **tab; unsigned cnt; int n; Assoc_52CFD0 *fr; Blk_52CFD0 *blocks; int bsz;
    Assoc_52CFD0 *first() { return n ? (Assoc_52CFD0 *)-1 : 0; }
    void GetNextAssoc(Assoc_52CFD0 *&pos, int &k, void *&v) {
        Assoc_52CFD0 *r = pos;
        if ((int)r == -1) {
            for (unsigned b = 0; b < cnt; b++)
                if ((r = tab[b]) != 0) break;
        }
        Assoc_52CFD0 *nx = r->next;
        if (nx == 0) {
            for (unsigned b = r->hash + 1; b < cnt; b++)
                if ((nx = tab[b]) != 0) break;
        }
        pos = nx;
        k = r->key;
        v = r->val;
    }
    void RemoveAll();                                       // 0x52BE20
    ~MapA_52CFD0() {                                        // 0x52D4A0
        MAP_WALK_52CFD0
        operator delete(tab);
        tab = 0; n = 0; fr = 0;
        Blk_52CFD0 *b = blocks;
        while (b != 0) { Blk_52CFD0 *nx = b->next; operator delete(b); b = nx; }
        blocks = 0;
    }
};
struct Res_52CFD0 { virtual ~Res_52CFD0(); };
struct LNode_52CFD0 { Res_52CFD0 *data; LNode_52CFD0 *prev, *next; unsigned key; };
struct Cache_52CFD0 {
    MapA_52CFD0 a;
    MapB_52CFD0 b;
    LNode_52CFD0 *head, *tail;                              // +0x30
    int cap;
    ~Cache_52CFD0() {                                       // 0x52D270
        Assoc_52CFD0 *pos = a.first();
        while (pos != 0) {
            Assoc_52CFD0 *r = pos;
            if ((int)r == -1) {
                for (unsigned i = 0; i < a.cnt; i++)
                    if ((r = a.tab[i]) != 0) break;
            }
            Assoc_52CFD0 *nx = r->next;
            if (nx == 0) {
                for (unsigned i = r->hash + 1; i < a.cnt; i++)
                    if ((nx = a.tab[i]) != 0) break;
            }
            pos = nx;
            void *v = r->val;
            LNode_52CFD0 *q = (LNode_52CFD0 *)v;
            delete q->data;
            delete q;
        }
        a.RemoveAll();
        head = 0;
        tail = 0;
        pos = b.first();
        while (pos != 0) {
            int k;
            void *v;
            b.GetNextAssoc(pos, k, v);
            if (v) delete (Res_52CFD0 *)v;
        }
        b.RemoveAll();
    }
};
struct Chain_52CFD0 {                                       // 0xC bytes, vtable 0x741B48
    int a, b;
    void DeleteAll();                                           // 0x5E0DC0
    virtual ~Chain_52CFD0() { DeleteAll(); }                    // 0x410D50
};
struct Link_52CFD0 { Link_52CFD0 *next; };
struct Cell_52CFD0 { void *s[3]; Link_52CFD0 *list; char _10[0x18]; ~Cell_52CFD0(); };   // 0x52D510
struct Grid_52CFD0 {
    Cell_52CFD0 *cells; int m48, w, h;
    int n() { return w * h; }
    void clear() {
        if (cells) {
            for (int i = 0; i < w * h; i++) {
                while (cells[i].list) {
                    Link_52CFD0 *nx = cells[i].list->next;
                    delete cells[i].list;
                    cells[i].list = nx;
                }
            }
            delete[] cells;
            cells = 0;
        }
    }
};
class Root_52CFD0 {
public:
    char _00[0x20];
    Chain_52CFD0 m20[3];
    union { Grid_52CFD0 g; struct { Cell_52CFD0 *cells; int m48, w, h; }; };       // +0x44
    char _54[0x68 - 0x54];
    Cache_52CFD0 cache;                                     // +0x68
    char _a4[0xb8 - 0xa4];
    Chain_52CFD0 mb8, mc4, md0;
    int n() { return w * h; }
    void FinishAllRequests();                                         // 0x575B90
    ~Root_52CFD0();
};
