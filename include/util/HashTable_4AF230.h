/* 4AF230: hash table lookup with CRC check (run O11h) */
#pragma once
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
struct HNode_4AF230 { int _0; HNode_4AF230 *next; int bucket; unsigned crc; int val; };
struct HList_4AF230 {
    int a; HNode_4AF230 *head; int c;
    HNode_4AF230 *next(HNode_4AF230 *p) { return p == 0 ? head : p->next; }
    bool ok(HNode_4AF230 *p) { return p != 0; }
};
inline unsigned Crc_4AF230(const unsigned *tab, const unsigned char *p, int len) {
    unsigned c = 0xffffffff;
    while (len > 0) { c = (c << 8) ^ tab[(c >> 24) ^ *p++]; len--; }
    return ~c;
}
