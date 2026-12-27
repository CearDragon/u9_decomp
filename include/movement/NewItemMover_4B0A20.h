#pragma once
// NewItemMover +0xe0 is one sub-object of 0x30 bytes (saved as one block); its inline methods are used by the constructors
#define NIM_4B0C60
#include "movement/NewItemMover_4B0920.h"
struct PtX_NIM : Pt_NIM {
    PtX_NIM() {}
    PtX_NIM(int a, int b, short c) { x = a; y = b; z = c; }
    PtX_NIM(const W_NIM &w) { init(&w); }
    PtX_NIM operator-(const PtX_NIM &o) const { return PtX_NIM(x - o.x, y - o.y, z - o.z); }
};
static inline Obj_NIM *ob_NIM(ElemSlot &s) { s.touch(); return (Obj_NIM *)g_Recs[s.v].id; }
struct Traj_NIM {
    float len; int i4; Pt_NIM to; W_NIM from; float spd; W_NIM dir;
    void calc(float v)
    {
        spd = v;
        PtX_NIM t(from);
        dir.AssignFromPoint(&((PtX_NIM &)to - t));
        float l = dir.GetLength();
        len = l;
        if (spd == 0.0f)
            dir.Set(0, 0, 0);
        else
            dir.Scale(spd / l);
    }
};
