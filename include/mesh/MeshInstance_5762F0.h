#pragma once
// Anon_5762F0 = the animation object of Area_576360.h
#include "process/Process_576360.h"
struct DatD_5762F0 { ~DatD_5762F0(); };    // dtor 0x5778B0 (1.07 frees the data without calling it)
struct Anim_5762F0 {
    unsigned b0 : 5, own : 1, b6 : 26;
    char _p[0x30 - 4];
    Ref_576360 ref;                 // 0x30
    DatD_5762F0 *m38; int m3c;       // 0x38
#if U9_VER >= 118    // 1.18 added a third word to the resource record (the one inside the instance)
    char _q[0x4c - 0x40];
#else
    char _q[0x48 - 0x40];
#endif
#if U9_VER >= 107
    void InitFromMesh(DatD_5762F0 *, unsigned);
#else
    void InitFromMesh(DatD_5762F0 *);
    void SetMesh_105(DatD_5762F0 *);
#endif
    void BuildArrays();                 // 0x576360
};
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
