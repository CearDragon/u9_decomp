#include "addr.h"
#include "game/GameTime.h"
#include "process/Process_576FD0.h"
#include "process/Process_585560.h"
#include "u9.h"

// 42F1E0 Process::PostLoad: Called after a savegame is loaded; the base class does nothing.
void __stdcall PostLoad() {}

// 576FD0 Process_FindFirstByObject: Returns the first running process of a type (or any, -1) that has a given object, or 0.
P_576FD0 * __fastcall Process_FindFirstByObject(int a, int t)
{
    P_576FD0 *p = ProcessTable_First(1);
    while (p) {
        if (p->v4c(a)) {
            if (t == -1 || t == p->get18())
                return p;
        }
        p = ProcessTable_Next();
    }
    return 0;
}

// 577020 Process_FindNextByObject: Returns the next process after FindFirstByObject, or 0.
P_576FD0 * __fastcall Process_FindNextByObject(int a, int t)
{
    P_576FD0 *p = ProcessTable_Next();
    while (p) {
        if (p->v4c(a)) {
            if (t == -1 || t == p->get18())
                return p;
        }
        p = ProcessTable_Next();
    }
    return 0;
}

/* 585560, 585600: Process constructor and destructor (O12e) */
// 585560 Process::Process: Constructor: clears the list of linked objects, sets the map number to -1 and the process group to 1; returns this.
Process_585560::Process_585560() { m_d0 = 0; m_d4 = -1; SetGroup(1); }
// 585600 Process::~Process: Destructor: releases the ten object handles and runs the base destructor.
Process_585560::~Process_585560() {}

/* Process — added-slot cluster (vtable 0x0074F7E8, 21 slots; derives from
 * ProcessBase in the original). Only the four clean this+0xd4 accessors are
 * body-matched here; the full 21-slot hierarchy, ctor/dtor (EH-framed) and the
 * save/load overrides are deferred to Phase 4. Polymorphic with no ctor defined
 * -> VC5 emits no candidate vtable (proven law), so these are pure body COMDATs.
 * this+0xd4 = a filterable id/type field (sentinel -1); vf050 copies it from the
 * global chain *( *( *(0x850228) + 0xcc ) + 0x20 ). */
void __cdecl FUN_007108e0(void *);   /* operator delete (CRT @0x7108E0) */

struct ElemSlot { int v; void Release(int); int *acquire(int); void Save(int); void set(int id) { Release(v); v = (int)acquire(id); } };
struct StreamSaver { int pad[7]; int file; void Write(void *, int, int, int); };
extern StreamSaver *g_Strm_AD126C;   /* 0xAD126C */
class ProcessBase { public: virtual int vf008(void *); int vf008_direct(void *); };

class Process {
public:
    virtual u32 *DeletingDtor(u8);    /* +0x000 scalar deleting dtor */
    virtual void SetMap(int);   /* +0x038 set this+0xd4 */
    virtual void ClearMap(int);   /* +0x040 reset this+0xd4 to -1 (param ignored) */
    virtual bool IsOnMap(int);   /* +0x048 this+0xd4 == param */
    virtual void AddObject(int);   /* +0x03C append to slot array */
    virtual int  HasObject(int);   /* +0x04C membership scan */
    virtual int  vf008(int);   /* +0x008 save serializer (overrides ProcessBase::vf008) */
    virtual void SetCurrentMap();      /* +0x050 copy this+0xd4 from global chain */
    void dtor_00585600();      /* dtor body (EH-framed, 90 B) — stub, Phase 4 */
};

/* 0x005855E0, 30 B — scalar deleting destructor */
// 5855E0 Process::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set; returns this.
u32 *Process::DeletingDtor(u8 flags)
{
    dtor_00585600();
    if (flags & 1)
        FUN_007108e0(this);
    return (u32 *)this;
}

/* dtor body stub — real EH-framed dtor @0x585600 deferred to Phase 4 */
void Process::dtor_00585600() {}

/* 0x005857B0, 13 B */
// 5857B0 Process::SetMap: Stores the number of the map the process belongs to.
void Process::SetMap(int param_1)
{
    *(int *)((char *)this + 0xd4) = param_1;
}

/* 0x005857C0, 13 B */
// 5857C0 Process::ClearMap: Detaches the process from any map (map number -1); the argument is not used.
void Process::ClearMap(int param_1)
{
    *(int *)((char *)this + 0xd4) = -1;
}

/* 0x005857D0, 20 B */
// 5857D0 Process::IsOnMap: Returns true if the process belongs to the given map number.
bool Process::IsOnMap(int param_1)
{
    return *(int *)((char *)this + 0xd4) == param_1;
}

/* 0x005857F0, 21 B */
// 5857F0 Process::SetCurrentMap: Stores the number of the map that is current now (world +0xCC, +0x20).
void Process::SetCurrentMap()
{
    *(int *)((char *)this + 0xd4) =
        *(int *)(*(int *)(a_850228 + 0xcc) + 0x20);
}

/* 0x00585660, 64 B: append to the slot array */
// 585660 Process::AddObject: Appends an object to the list of linked objects (+0xA8, ten places, no check of the count).
void Process::AddObject(int param_1)
{
    ((ElemSlot *)((char *)this + 0xa8))[*(int *)((char *)this + 0xd0)].set(param_1);
    (*(int *)((char *)this + 0xd0))++;
}

/* 0x00585760, 77 B — membership scan: return 1 if any slot's type == param_1.
 * Scheduling-near-match (13 variants tested): variant A below has the exact
 * 77-byte instruction multiset and correct register coloring (count→esi, i→edx,
 * ptr→ecx, param→edi, base→ebx), but base reloads in the loop and ptr hoists
 * above the guard. Original hoists base once after the guard and sinks ptr below
 * it — a 2-instruction scheduling delta. */
/* 2026-12-06 (Claude review): vf04C byte-matches with a NAMED global pointer to a
 * typed 12-byte record and a plain index loop (was a 13-variant near-match). */
struct Rec12 { int a, b, id; };
Rec12 *g_Recs;   /* 0x8515D0 */
// 585760 Process::HasObject: Returns 1 if the given object is in the list of linked objects, else 0.
int Process::HasObject(int param_1)
{
    int count = *(int *)((char *)this + 0xd0);
    for (int i = 0; i < count; i++) {
        if (g_Recs[((int *)((char *)this + 0xa8))[i]].id == param_1)
            return 1;
    }
    return 0;
}

/* 0x00585810, 155 B — save serializer: base fields, then count, slots, filter id.
 * Calls ProcessBase::vf008 (base save), then StreamSaver::save for fields,
 * ElemSlot::save for each slot element. */
// 585810 Process::Save: Writes base fields, version 0, object count, object handles and map number to the save stream; returns 1.
int Process::vf008(int stream)
{
    if (!stream)
        stream = g_Strm_AD126C->file;
    // Direct non-virtual call to base ProcessBase::vf008 via a stub aliased to 0x5DD950
    ((ProcessBase *)this)->vf008_direct((void *)stream);
    int version = 0;
    g_Strm_AD126C->Write(&version, 4, 1, stream);
    g_Strm_AD126C->Write((char *)this + 0xd0, 4, 1, stream);
    for (int i = 0; i < *(int *)((char *)this + 0xd0); i++)
        ((ElemSlot *)((char *)this + 0xa8))[i].Save(stream);
    g_Strm_AD126C->Write((char *)this + 0xd4, 4, 1, stream);
    return 1;
}
