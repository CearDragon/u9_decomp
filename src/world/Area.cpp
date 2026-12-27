#include "world/Area_4125E0.h"
#include "u9.h"
#include "physics/AreaBox_412070.h"

/* D1a: fun_004125e0, fun_00412660, fun_004126f0, fun_00412780, fun_00412910, fun_00413110, fun_00413150, fun_004131e0, fun_00413210, fun_00413230, fun_00413280 */
// 4125E0 Area::Area: Constructor from map, number and trigger object; takes the position of the object as the place of the area.
// 412660 Area::Area: Second copy of the constructor from map, number and trigger object.
Base_4125E0::Base_4125E0(int id, int a4, Obj_4125E0 *o) : m4(a4), m14(0), m58(0), m5c(id), m60(0) {
    if (o) { v8 = o->GetPosition(); m60 |= 1; }
}
Base_4125E0::Base_4125E0(const Base_4125E0 &o) : m4(o.m4), v8(o.v8), m14(o.m14), m58(o.m58), m5c(o.m5c), m60(o.m60) { m18 = o.m18; }
// 4126F0 Area::RunTrigger: Runs the script of the trigger object of the area for entering or leaving.
void Base_4125E0::trigger(int off) {
    if (b60 & 1) {
        Obj_4125E0 *n = find();
        if (n) g_Script_4125E0->Trigger_RunScript(n, off == 0, 0);
    }
}
// 412780 Area::GetPosition: Returns the position of the trigger object or the center of the area.
V3_4125E0 Base_4125E0::where() {
    Obj_4125E0 *n = find();
    if (n) return v8 = n->GetPosition();
    return vf008();
}
inline Seg2_4125E0::Seg2_4125E0(const Seg2_4125E0 &o) : a(o.a), b(o.b) {}
Seg2_4125E0 Seg2_4125E0::operator=(const Seg2_4125E0 &o) { a = o.a; b = o.b; return *this; }
// 413110 BoxArea::AddBox: Adds a box if fewer than eight are present.
int Reg_4125E0::AddBox(const Seg_4125E0 *s) {
    if (count >= 8) return 0;
    seg[count] = *s;
    count++;
    return 1;
}
// 413150 BoxArea::RemoveBox: Removes one box and closes the gap.
int Reg_4125E0::RemoveBox(int i) {
    for (int j = i + 1; j < count; j++) seg[j - 1] = seg[j];
    count--;
    return count > 0;
}
// 4131E0 AreaSpawnTable::AreaSpawnTable: Constructor of an empty spawn table.
ItemsX_4125E0::ItemsX_4125E0() { n = 0; }
// 413210 AreaSpawnTable::IsValid: Tests that the number of entries is 0 to 12.
int ItemsX_4125E0::valid() { return n >= 0 && n <= 12; }
// 413230 AreaSpawnTable::Write: Copies the table (0x3E bytes) into a buffer.
int Blk_413230::Write(void **out, int avail) {
    if (avail < 0) { *out = operator new(0x3e); avail = 0x3e; }
    if (avail < 0x3e) return -1;
    memcpy(*out, this, 0x3e);
    return 0x3e;
}
// 413280 AreaSpawnTable::Read: Copies the table (0x3E bytes) from a buffer.
int Blk_413230::Read(const void *src, int avail) {
    if (avail < 0x3e) return -1;
    memcpy(this, src, 0x3e);
    return 0x3e;
}

/* Area_741B78 — standalone root class, vtable 0x741B78, 10 slots.
 * Four vtable method bodies + one module-local helper (FUN_00413490).
 * vf004 (shared thunk calling __amsg_exit) is deferred — needs CRT linkage.
 * Defined as standalone per law 38 (polymorphic, no ctor/dtor → no vtable). */
/* 0x004126D0, 30 B — vf000: returns 1 if (0 < this+4 < 0x1000) && this+0x5c >= 0 */
class Area_741B78 {
public:
    virtual int IsValid(void);
    virtual int GetRecord(void);
    virtual int GetSize(void);
};
// 4126D0 Area::IsValid: Returns 1 when the number is 1-4095 and the map is not negative.
int Area_741B78::IsValid(void)
{
    int val = *(int *)((char *)this + 4);
    if (val < 0x1000 && val > 0 && *(int *)((char *)this + 0x5c) >= 0)
        return 1;
    return 0;
}

/* 0x00413460, 4 B — vf020: returns pointer to this+4 */
// 413460 Area::GetRecord: Returns the address of the number and data after the vtable.
int Area_741B78::GetRecord(void)
{
    return (int)((char *)this + 4);
}

/* 0x00413470, 19 B — vf024: returns 0x24 or 0x62 based on (this+0x60) & 2 */
// 413470 Area::GetSize: Returns the number of bytes that Write needs.
int Area_741B78::GetSize(void)
{
    int result = 0;
    if (*(char *)((char *)this + 0x60) & 2)
        result = 0x3e;
    return result + 0x24;
}

// 4128A0 Area::FindTriggerObject: Finds the object of type 0x5FC in the area that carries the number of the area.
MapNode_412070 *Obj_412070::FindTriggerObject() {
    Map_412070 *m = g_maps_412070[id5c];
    if (!m) return 0;
    Iter_412070 it;
MapNode_412070 *n = it.begin(m, vf08(), vf0C(), 0x5fc, 1); while (1) { if (n == 0 || (n->cond() & 0xffff) == f4) return n; n = it.NextOfTypeNear(); }
}
