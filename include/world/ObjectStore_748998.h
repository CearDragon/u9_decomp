// vptr_00748998: class with vftable 0x748998 (Cls_4C61D0 in the area sources); two Grid members at +0x10 / +0x34
#ifndef VPTR_00748998_H
#define VPTR_00748998_H
struct GridV_748998 { char _g[0x24]; void Destroy(); };
struct Rec12_748998 { int a, b, id; };
extern Rec12_748998 *g_Recs;
void __cdecl HandleTable_Free();
struct vptr_00748998 {
    virtual void vf000();
    virtual void vf004(int, int);
    int m04, m08, m0c;
    GridV_748998 sa;    // +0x10
    GridV_748998 sb;    // +0x34
    char _rest[0x85c + 4 - 0x58];
    ~vptr_00748998();
};
inline int Rd_748998() { return g_Recs != 0 ? 1 : 0; }
#endif
