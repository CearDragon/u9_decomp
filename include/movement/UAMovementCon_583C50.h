#pragma once
#include "u9.h"

/* K583C50 — added-slot cluster (vtable 0x0074F7E8, 21 slots; derives from
 * ProcessBase in the original). Only the four clean this+0xd4 accessors are
 * body-matched here; the full 21-slot hierarchy, ctor/dtor (EH-framed) and the
 * save/load overrides are deferred to Phase 4. Polymorphic with no ctor defined
 * -> VC5 emits no candidate vtable (proven law), so these are pure body COMDATs.
 * this+0xd4 = a filterable id/type field (sentinel -1); vf050 copies it from the
 * global chain *( *( *(0x850228) + 0xcc ) + 0x20 ). */

void __cdecl FUN_007108e0(void *);   /* operator delete (CRT @0x7108E0) */

struct ElemSlot { int _pad; void Release(int); int *acquire(int); void Save(int); };
struct StreamSaver { void Write(void *, int, int, int); };
class ProcessBase { public: virtual int vf008(void *); int vf008_direct(void *); };

class K583C50 {
public:
    virtual u32 *vf000(u8);    /* +0x000 scalar deleting dtor */
    virtual void SetObjectGroup(int);   /* +0x038 set this+0xd4 */
    virtual void vf040(int);   /* +0x040 reset this+0xd4 to -1 (param ignored) */
    virtual bool vf048(int);   /* +0x048 this+0xd4 == param */
    virtual void vf03C(int);   /* +0x03C append to slot array */
    virtual int  vf04C(int);   /* +0x04C membership scan */
    virtual int  vf008(int);   /* +0x008 save serializer (overrides ProcessBase::vf008) */
    virtual void vf050();      /* +0x050 copy this+0xd4 from global chain */
    void dtor_00585600();      /* dtor body (EH-framed, 90 B) — stub, Phase 4 */
};

/* 0x005855E0, 30 B — scalar deleting destructor */


/* dtor body stub — real EH-framed dtor @0x585600 deferred to Phase 4 */


/* 0x005857B0, 13 B */

