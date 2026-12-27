#pragma once
void operator delete(void *);
struct Assoc_52FE10 { Assoc_52FE10 *next; };
struct Blk_52FE10 { Blk_52FE10 *next; };
struct Map_52FE10 {
    Assoc_52FE10 **tab;
    unsigned cnt;
    int n;
    void *freel;
    Blk_52FE10 *blocks;
    void RemoveAll() {
        if (tab) {
            for (unsigned i = 0; i < cnt; i++) {
                for (Assoc_52FE10 *p = tab[i]; p != 0; p = p->next) { }
            }
        }
        delete tab;
        tab = 0; n = 0; freel = 0;
        Blk_52FE10 *b = blocks;
        while (b) { Blk_52FE10 *nx = b->next; delete b; b = nx; }
        blocks = 0;
    }
    ~Map_52FE10();
};
