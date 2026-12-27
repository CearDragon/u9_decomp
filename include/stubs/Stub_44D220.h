#include "ui/TextLayout_5C7840.h"
#ifndef H44D220
#define H44D220
extern "C" int abs(int);
#pragma intrinsic(abs)
struct V3q { int x, y; union { int z; short zs; }; void set(const V3q &); };
struct Qq { int w; V3q v; Qq(); void cp(const Qq &o) { w = o.w; v.set(o.v); } };
struct Inq { char _0[0xe4]; float e4, e8, ec, f0, f4, f8; };
struct Oq { Qq *GetRotation(int *); Inq *GetAppearance(); };
struct Vtq {
    virtual void d00(); virtual void d04(); virtual void d08(); virtual void d0c(); virtual void d10(); virtual void d14();
    virtual void d18(); virtual void d1c(); virtual void d20(); virtual void d24(); virtual void d28(); virtual void d2c();
    virtual void d30(); virtual void d34(); virtual void d38(); virtual void d3c(); virtual void d40(); virtual void d44();
    virtual void d48(); virtual void d4c(); virtual void d50(); virtual void d54(); virtual void d58(); virtual void d5c();
    virtual void d60(); virtual void d64(); virtual void d68(); virtual void d6c(); virtual void d70(); virtual void d74();
    virtual void d78(); virtual void d7c(); virtual void d80(); virtual void d84(); virtual void d88(); virtual void d8c();
    virtual void d90(); virtual void d94(); virtual void d98(); virtual void d9c(); virtual void da0(); virtual void da4();
    virtual void da8(); virtual void dac(); virtual void vb0(float *, float *);
};
struct RecN { char _0[0x14]; Vtq *m14; };
struct NpcT { RecN *GetAI_4F7260(int); };
extern NpcT *g_98f324n;
struct ESx : ElemSlot { char f44d220x(Pt3_5C9A10); int MoveToRotated(V3q *, Qq *, int); };
char __fastcall f44d6a0(ESx *, V3q *, Qq *, V3q *);
#endif
