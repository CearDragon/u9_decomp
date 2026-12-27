#include "util/HashTable_4AF030.h"
// 4AF030 HashTable_Read: Reads a hash table file: bucket count, then for each bucket a count and nodes of value, CRC and bucket; returns false if the file does not open.
bool __fastcall HashTable_Read(const char *name, HList_4AF030 **out, int *n) {
    int cnt, a; unsigned b; int c;
    void *f = f711870_4AF030(name, "rb");
    if (!f) { f7113e0_4AF030("\nERROR: Couldn't open hash table datafile"); return false; }
    f7116b0_4AF030(n, 4, 1, f);
    
    *out = new HList_4AF030[*n];
    for (int i = 0; i < *n; i++) {
        
        f7116b0_4AF030(&cnt, 4, 1, f);
        for (int j = 0; j < cnt; j++) {
            
            f7116b0_4AF030(&a, 4, 1, f);
            f7116b0_4AF030(&b, 4, 1, f);
            f7116b0_4AF030(&c, 4, 1, f);
            (*out)[i].PushBack(new HNode_4AF030(a, b, c));
        }
    }
    f711600_4AF030(f);
    return true;
}
