#include "world/SpaceTree_53D740.h"
// 53DF50 SpaceWall::~SpaceWall: Frees the list of portals of the wall.
void __fastcall F_53DF50(Holder_53DF50 *t) {
    while (t->head) { Link_53DF50 *n = t->head->next; operator delete(t->head); t->head = n; }
}
// 53E030 SpaceTree::~SpaceTree: Frees both branches and the list of spaces.
void __fastcall F_53E030(Node_53E030 *t) {
    Node_53E030 *c = t->l;
    if (c) { F_53E030(c); operator delete(c); t->l = 0; }
    c = t->r;
    if (c) { F_53E030(c); operator delete(c); t->r = 0; }
    while (t->items) {
        Item_53E030 *n = t->items->next; Item_53E030 *i = t->items;
        if (i) { if (i->p) { operator delete(i->p); i->p = 0; } operator delete(i); }
        t->items = n;
    }
}
// 53E4D0 SpaceTreeEntry::~SpaceTreeEntry: Frees the corner points.
void __fastcall F_53E4D0(Own_53E4D0 *t) { if (t->p) { operator delete(t->p); t->p = 0; } }
// 53F070 FlxStreamer::GetRemaining: Returns the number of bytes left.
int Cls_53F070::m14() { if (!ok) return 0; return size - pos; }
// 53F2F0 MemoryStreamer::Reset: Goes to the start of the data; returns 1.
char Cls_53F070::m38() { cur = data; return 1; }
typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
typedef int zp23;
typedef int zp24;
typedef int zp25;
typedef int zp26;
typedef int zp27;
typedef int zp28;
typedef int zp29;
typedef int zp30;
typedef int zp31;
typedef int zp32;
typedef int zp33;
typedef int zp34;
typedef int zp35;
typedef int zp36;
typedef int zp37;
typedef int zp38;
typedef int zp39;
typedef int zp40;
typedef int zp41;
typedef int zp42;
int Cls_53F070::m44() { return size - cur + data; }
