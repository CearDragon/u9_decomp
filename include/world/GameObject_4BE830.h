#pragma once
// object position: page origin (4 KB page header) + short offsets (O12c)
struct Pos_O12c830 { int x, y, z; };
struct Page_O12c830 { char _0[0xc]; int ox, oy; };
struct Obj_O12c830 {
    char _0[4]; short x4, y6, z8; char _a[0x14 - 0xa]; unsigned flags;
    int GetX();          // x
    int GetY();          // y
    void SetFlags(unsigned); // set the flags
    void AddFlags(unsigned); // switch flags on
    void MaskFlags(unsigned); // keep only these flags
};
static inline Page_O12c830 *PageOf_O12c830(Obj_O12c830 *o) { return (Page_O12c830 *)((unsigned)o & 0xfffff000); }
static inline Pos_O12c830 PosOf_O12c830(Obj_O12c830 *o)
{
    Pos_O12c830 r;
    r.x = o->x4;
    r.y = o->y6;
    Page_O12c830 *p = PageOf_O12c830(o);
    r.x += p->ox;
    r.y += p->oy;
    r.z = o->z8;
    return r;
}
