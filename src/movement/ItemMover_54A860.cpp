#include "movement/ItemMover_54A740.h"

/* fun_0054a860 (promote_one) */
void zpad_54A860(){}
typedef int zd0;
typedef int zd1;
#include "movement/ItemMover_54A740.h"
// 54A860 ItemMover::ItemMover: Constructor: moves an object to the place of another in 0.5 to 15.5 s (bits 0 to 4 of the flags times 500 ms).
ItemMover::ItemMover(unsigned a, int b, int c) {
    SetName(str_ItemMover_b);
    m18 = 3;
    SetRunMask(0x3f);
    SetCurrentMap();
    AddObject(b);
    AddObject(c);
    d8 = a;
    p8 = ((Obj_ItemMover *)b)->GetPosition();
    p104 = ((Obj_ItemMover *)c)->GetPosition();
    fe4 = (float)(p104.x - p8.x);
    fe8 = (float)(p104.y - p8.y);
    if (d8 & 0x40) {
        fec = 0.0f;
        p104.z = p8.z;
    } else {
        fec = (float)(p104.z - p8.z);
    }
    f0 = d8 & 0x1f;
    if (!f0) f0 = 1;
    f4 = 0;
    f0 = f0 * 500;
    m1.set(b);
    m2.set(c);
    g_wtc_ItemMover->cnt++;
    i110 = 1;
}

// 54AA50 ItemMover::Terminate: Lowers the counter of item movers and ends the process.
void ItemMover::Terminate() { g_wtc_ItemMover->cnt--; Base_ItemMover::Terminate(); }
