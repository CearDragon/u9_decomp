#include "util/HashTable_4AF230.h"
// 4AF230 HashTable_Lookup: Finds a string by hash and CRC and gives its value; returns 1 if found.
bool __fastcall HashTable_Lookup(HList_4AF230 *t, int n, const unsigned *crct, const unsigned char *key, int *out) {
    int h = 0;
    for (const unsigned char *p = key; *p; p++) h = (h * 64 + *p) % n;
    unsigned want = Crc_4AF230(crct, key, strlen((const char *)key) + 1);
    HNode_4AF230 *cur = 0;
    while (t[h].ok(cur = t[h].next(cur))) {
        if (cur->bucket == h && cur->crc == want) { *out = cur->val; return 1; }
    }
    return 0;
}
