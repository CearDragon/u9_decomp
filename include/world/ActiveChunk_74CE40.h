#ifndef C74CE40_H
#define C74CE40_H
/* map cell with its LRU resource cache. Same object as Cls_52B4E0 (Area_52B4E0.h) and Cls_52A910 (Area_52A910.h). */
struct Assoc_CE40 { Assoc_CE40 *next; unsigned hash; unsigned key; int value; };
class Obj_CE40 { public: virtual ~Obj_CE40(); };
struct LNode_CE40 { Obj_CE40 *data; LNode_CE40 *prev; LNode_CE40 *next; unsigned key; };
class MapA_CE40 {
public:
    Assoc_CE40 **tbl; unsigned size; int count; Assoc_CE40 *freeList; void *blocks; int blockSize;
    int Get(unsigned *k);                              // 52AB70
    Assoc_CE40 *GetAssocAt(unsigned *k, unsigned *h);  // 52ABF0
    int Lookup(unsigned *k, int *out);                 // 52AC80
    int RemoveKey(unsigned *k);                        // 52ADA0
    int LookupI(unsigned *k, int *out) { unsigned h; Assoc_CE40 *a = GetAssocAt(k, &h); if (a) { *out = a->value; return 1; } return 0; }
};
class MapB_CE40 {
public:
    Assoc_CE40 **tbl; unsigned size; int count; Assoc_CE40 *freeList; void *blocks; int blockSize;
    Assoc_CE40 *GetAssocAt(unsigned *k, unsigned *h);  // 52ABB0
    int Lookup(unsigned *k, int *out);                 // 52AC30
    int RemoveKey(unsigned *k);                        // 52ACD0
};
class Cache_CE40 {
public:
    MapA_CE40 a;
    MapB_CE40 b;
    LNode_CE40 *head;           // +0x30
    LNode_CE40 *tail;           // +0x34
    int cap;                    // +0x38
    int Add(unsigned *key, int value, int lru);   // 52AE70
    void Touch(LNode_CE40 *n);                    // 52BE90
    int Remove_52BC30(unsigned *key, int del);            // 52BC30
};
struct Fac_CE40 { char _0[0xb4]; unsigned b4; char _b8[0x28]; int e0; };
struct Core_CE40 { char _0[0x4c]; int w4c, h50; char _54[0x10]; Fac_CE40 *fac64; };
struct Pos_CE40;
struct Base_CE40 { Base_CE40() { x = 0; y = 0; } virtual ~Base_CE40(); int x, y; };   // dtor 5E0BC0
struct Cat_CE40 { void GetGroundLight(int *, int *, int *); };
struct Spr_CE40 { void RemoveBody(void *, int); };
struct R1334_CE40 { char _0[8]; Spr_CE40 *s8; };
struct Scn_CE40 { void RemoveModel(Obj_CE40 *); };
struct R15E8_CE40 { char _0[8]; Scn_CE40 *s8; };
struct Snd_CE40 { int RemovePlacedSound(int); };
struct W_CE40 { void SpawnForCell(int, int); };
extern Cat_CE40 g_cat_CE40;
extern R1334_CE40 *g_1334_CE40;
extern R15E8_CE40 *g_15E8_CE40;
extern Snd_CE40 *g_snd_CE40;
extern W_CE40 *g_w_CE40;
extern int g_sndOn_CE40, g_mode_CE40;
class ActiveChunk : public Base_CE40 {
public:
    int i0c, i10, i14, i18;
    int f1c;
    float h20[8][8];
    int h120[8][8];
    void *h220;
    int i224, i228, i22c;
    Core_CE40 *core230;
    Cache_CE40 *cache;          // +0x234
    Obj_CE40 *o238;
    Obj_CE40 *o23c;
    void *p240;
    Obj_CE40 *o244;
    Obj_CE40 *i248;
    char _24c[4];
    unsigned k250;
    Obj_CE40 *i254;
    int i258;
    unsigned k25c;
    int i260;
    int n264[4];
    Pos_CE40 *p274;
    char c278;
    char _279[3];
    int i27c;
    int i280;
    ActiveChunk(int x, int y, Pos_CE40 *pos, Core_CE40 *core, Cache_CE40 *c);   // 52A6D0
    virtual ~ActiveChunk();   // 52A8C0
    void ReleaseAll();              // release everything
};
#endif
