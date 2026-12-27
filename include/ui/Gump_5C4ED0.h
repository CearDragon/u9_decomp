#pragma once
// O11a: 0x5C4ED0 adds event ids to a gump's 0-terminated filter list
struct Gump_5C4ED0 {
    char _00[0x28];
    unsigned m28;                  // flags
    char _2C[0x40 - 0x2C];
    int *m40;                      // 0-terminated list
};
void __cdecl del_5C4ED0(void *);
void *__cdecl new_5C4ED0(unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
