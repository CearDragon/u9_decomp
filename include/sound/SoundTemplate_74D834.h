#ifndef VPTR_0074D834_H
#define VPTR_0074D834_H
#include "sound/SoundCategoryNode.h"
struct Hdr38_530AC0 { char _0[0x28]; unsigned cnt; int _2c[3]; };
struct Cont_530AC0 {                       // LoadFromMemory() 0x5318F0
    char ok; char _1[3];
    Hdr38_530AC0 *d;
    List_52F100 lst;
    char LoadFromMemory(void *);
};
#endif
