#include "addr.h"
#include "u9.h"

/* ProcessBase — serializable named root process base (vtable 0x00754310, 14 slots).
 * Polymorphic, no constructor defined -> VC5 emits no candidate vtable (proven law),
 * so the vtable-indirect calls in vf024/vf028/vf02C carry no absolute operand (0 refs masked).
 * Flags bitmask @this+0x1c; name buffer @this+0x40; sentinel/zero fields elsewhere. */
void __cdecl FUN_007113e0(void *msg);
void __cdecl FUN_007108e0(void *);
unsigned int __cdecl FUN_007141e0(char *, int, int, void *);   /* save field helper @0x7141E0 */
unsigned int __cdecl FUN_007116b0(char *, int, int, void *);   /* load field helper @0x7116B0 */
int __fastcall ProcessTable_Register(int);                              /* ctor tail dep @0x5DD6B0, process-slot registration */
extern "C" char *strcpy(char *, const char *);

class ProcessBase {
public:
    virtual u32 *DeletingDtor(u8);                              /* +0x000 scalar deleting dtor */
    virtual void slot004();                              /* +0x004 shared Area_741B78 thunk */
    virtual int vf008(void *);                           /* +0x008 save */
    virtual int Load(void *);                           /* +0x00C load */
    virtual void slot010();                              /* +0x010 */
    virtual void vf014();                                /* +0x014 */
    virtual void Sleep(u32);                             /* +0x018 */
    virtual void Suspend();                                /* +0x01C */
    virtual void Resume();                                /* +0x020 */
    virtual ProcessBase *WaitFor(ProcessBase *);     /* +0x024 */
    virtual ProcessBase *MakeWait(ProcessBase *);     /* +0x028 */
    virtual void Finish();                                /* +0x02C */
    virtual int CanRun();                                 /* +0x030 */
    virtual int CheckObjects();                                 /* +0x034 */
    void xtor_005DD930();                                /* non-virtual dtor body */
    ProcessBase *xtor_005DD8C0();                     /* non-virtual ctor body, returns this */
    void SetGroup(int);                              /* non-virtual type/id setter this+0x24 */
    void FUN_005ddc70(unsigned int);                     /* non-virtual flags bit 0x10 setter */
};

/* 0x004013D0, 6 B */
// 4013D0 ProcessBase::CanRun: Asked by the scheduler before a process is run; the base version always returns 1.
int ProcessBase::CanRun() { return 1; }

/* 0x0042F1F0, 6 B */
// 42F1F0 ProcessBase::CheckObjects: Asked by the scheduler before a process is run; the base version always returns 1, Process checks its linked objects here.
int ProcessBase::CheckObjects() { return 1; }

/* 0x005DD950, 207 B — save: accumulate 10 field writes (9 dwords + 100-byte name) */
// 5DD950 ProcessBase::Save: Writes the base fields and the 100-byte name to a save stream; returns 1 on success.
int ProcessBase::vf008(void *param_1)
{
    int n = FUN_007141e0((char *)this + 0x20, 4, 1, param_1);
    n += FUN_007141e0((char *)this + 0x24, 4, 1, param_1);
    n += FUN_007141e0((char *)this + 0x28, 4, 1, param_1);
    n += FUN_007141e0((char *)this + 0x2c, 4, 1, param_1);
    n += FUN_007141e0((char *)this + 0x30, 4, 1, param_1);
    n += FUN_007141e0((char *)this + 0x34, 4, 1, param_1);
    n += FUN_007141e0((char *)this + 0x38, 4, 1, param_1);
    n += FUN_007141e0((char *)this + 0x3c, 4, 1, param_1);
    n += FUN_007141e0((char *)this + 0x1c, 4, 1, param_1);
    n += FUN_007141e0((char *)this + 0x40, 100, 1, param_1);
    return n;
}

/* 0x005DDA20, 214 B — load: same fields, name read into a 100-byte stack temp */
// 5DDA20 ProcessBase::Load: Reads what Save wrote; the saved name is read and thrown away.
int ProcessBase::Load(void *param_1)
{
    char local_64[100];
    int n = FUN_007116b0((char *)this + 0x20, 4, 1, param_1);
    n += FUN_007116b0((char *)this + 0x24, 4, 1, param_1);
    n += FUN_007116b0((char *)this + 0x28, 4, 1, param_1);
    n += FUN_007116b0((char *)this + 0x2c, 4, 1, param_1);
    n += FUN_007116b0((char *)this + 0x30, 4, 1, param_1);
    n += FUN_007116b0((char *)this + 0x34, 4, 1, param_1);
    n += FUN_007116b0((char *)this + 0x38, 4, 1, param_1);
    n += FUN_007116b0((char *)this + 0x3c, 4, 1, param_1);
    n += FUN_007116b0((char *)this + 0x1c, 4, 1, param_1);
    n += FUN_007116b0(local_64, 100, 1, param_1);
    return n;
}

/* 0x005DDB00, 9 B */
// 5DDB00 ProcessBase::Terminate: Marks the process as ended (flag 1); the scheduler deletes it in its next pass.
void ProcessBase::vf014() { *(u32 *)((char *)this + 0x1c) |= 1; }

/* 0x005DDB10, 18 B */
// 5DDB10 ProcessBase::Sleep: Lets the process sleep for the given number of ticks (flag 2).
void ProcessBase::Sleep(u32 p)
{
    *(u32 *)((char *)this + 0x28) = p;
    *(u32 *)((char *)this + 0x1c) |= 2;
}

/* 0x005DDB30, 9 B */
// 5DDB30 ProcessBase::Suspend: Stops the process until Resume is called (flag 4).
void ProcessBase::Suspend() { *(u32 *)((char *)this + 0x1c) |= 4; }

/* 0x005DDB40, 9 B */
// 5DDB40 ProcessBase::Resume: Clears the suspended flag.
void ProcessBase::Resume() { *(u32 *)((char *)this + 0x1c) &= ~4u; }

/* no-alias for these two functions: the original loads the vptr before the store to p->0x1c
   (LESSONS 14.17; /Oa or /Ow give the same) */
#pragma optimize("a", on)
/* 0x005DDB50, 49 B */
// 5DDB50 ProcessBase::WaitFor: Suspends this process until the given one has ended; links the two by their ids; returns the given one.
ProcessBase *ProcessBase::WaitFor(ProcessBase *p)
{
    *(u32 *)((char *)p + 0x34) = *(u32 *)((char *)this + 0x20);
    *(u32 *)((char *)this + 0x38) = *(u32 *)((char *)p + 0x20);
    *(u32 *)((char *)this + 0x1c) |= 8;
    *(u32 *)((char *)p + 0x1c) |= 8;
    Suspend();
    return p;
}

/* 0x005DDB90, 51 B: the assignments are in the opposite order to vf024's */
// 5DDB90 ProcessBase::MakeWait: The reverse of WaitFor: suspends the given process until this one has ended.
ProcessBase *ProcessBase::MakeWait(ProcessBase *p)
{
    *(u32 *)((char *)this + 0x34) = *(u32 *)((char *)p + 0x20);
    *(u32 *)((char *)p + 0x38) = *(u32 *)((char *)this + 0x20);
    *(u32 *)((char *)this + 0x1c) |= 8;
    *(u32 *)((char *)p + 0x1c) |= 8;
    p->Suspend();
    return p;
}

#pragma optimize("", on)

/* 0x005DDBD0, 5 B — virtual tail-jmp to slot +0x14 */
// 5DDBD0 ProcessBase::Finish: Ends the process in the regular way; the base version only calls Terminate.
void ProcessBase::Finish() { vf014(); }

/* 0x005DD930, 28 B — dtor body: restore vtable, warn if bit 0x100 unset */
// 5DD930 ProcessBase::~ProcessBase: Destructor: prints "Process dying prematurely" if the scheduler did not mark the process as properly deleted (flag 0x100).
void ProcessBase::xtor_005DD930()
{
    *(u32 *)this = (u32)&a_754310;
    if ((*(u32 *)((char *)this + 0x1c) & 0x100) == 0)
        FUN_007113e0((char *)&a_7A23F8);
}

/* 0x005DDD00, 30 B — scalar deleting destructor */
// 5DDD00 ProcessBase::DeletingDtor: Runs the destructor and frees the memory when bit 0 of the argument is set.
u32 *ProcessBase::DeletingDtor(u8 flags)
{
    xtor_005DD930();
    if (flags & 1)
        FUN_007108e0(this);
    return (u32 *)this;
}

/* 0x005DD8C0, 107 B: constructor body. Volatile stores to +8 and +0xC give the original bytes (the original source may have had volatile members): only then do both
 * come out around "mov ecx,ebx" in this order. It also needs no-alias and the string as a named array. */
extern char g_strDefault[];
#pragma optimize("a", on)
// 5DD8C0 ProcessBase::ProcessBase: Constructor: sets all links and numbers to -1, no flags, name "Default", and registers the process with the scheduler.
ProcessBase *ProcessBase::xtor_005DD8C0()
{
    *(u32 *)this = (u32)&a_754310;
    *(u32 *)((char *)this + 0x20) = -1;
    *(u32 *)((char *)this + 0x24) = -1;
    *(u32 *)((char *)this + 0x18) = -1;
    *(u32 *)((char *)this + 0x28) = 0;
    *(u32 *)((char *)this + 0x2c) = 0;
    *(u32 *)((char *)this + 0x30) = 0;
    *(u32 *)((char *)this + 0x34) = -1;
    *(u32 *)((char *)this + 0x38) = -1;
    *(u32 *)((char *)this + 0x3c) = -1;
    *(u32 *)((char *)this + 0x1c) = 0;
    *(u32 *)((char *)this + 0x10) = 0;
    *(u32 *)((char *)this + 0x14) = 0;
    strcpy((char *)this + 0x40, g_strDefault);
    *(volatile u32 *)((char *)this + 8) = 0;
    *(volatile u32 *)((char *)this + 0xc) = 0;
    ProcessTable_Register((int)this);
    return this;
}
#pragma optimize("", on)

/* 0x005DDBE0, 10 B — type/id setter (this+0x24). thiscall with a stack param
 * (mov eax,[esp+4]; mov [ecx+0x24],eax; ret 4) -> MUST be a class member, not a
 * free __fastcall stub. Byte-identical. Caller: Process::ctor_00585560. */
// 5DDBE0 ProcessBase::SetGroup: Stores the group number that ProcessTable_CountGroup and the iterators compare (+0x24).
void ProcessBase::SetGroup(int param_1)
{
    *(u32 *)((char *)this + 0x24) = param_1;
}

/* 0x005DDC70, 24 B — flags bit 0x10 setter: (p&1)<<4 | (flags & ~0x10). thiscall
 * with a stack param (ret 4) -> class member. Byte-identical.
 * Caller: GumpNotifier_SetPeriod_004BD4E0. */
// 5DDC70 not named: Sets or clears flag 0x10 of the process; only the gump notifier calls it, and what the flag does was not found.
void ProcessBase::FUN_005ddc70(unsigned int param_1)
{
    *(u32 *)((char *)this + 0x1c) =
        (param_1 & 1) << 4 | (*(u32 *)((char *)this + 0x1c) & 0xffffffef);
}

/* Stub definitions (link only; mapped to original addresses by manifest stub/bss rows)
 * for callees and globals of the template families (famgen.py, 2026-12-08). */
struct NpcRecord { char b[316]; };
int g_Trigger;
NpcRecord *g_NpcTable;
struct NpcProc { void ResolveGenericSpeaker(); };
void NpcProc::ResolveGenericSpeaker() {}
/* ElemSlot copy ctor 0x408870 (F1, F2) */
struct ElemSlot { int v; ElemSlot(const ElemSlot &o); };
ElemSlot::ElemSlot(const ElemSlot &o) { v = o.v; }
/* ConversationProcess base (F1/F4 families): ctors 0x617C00 / 0x617E20, dtor 0x617F00, SetName 0x5DDC40 */
struct ConversationProcess {
    virtual ~ConversationProcess();
    ConversationProcess(ElemSlot a, ElemSlot b, int c, int d);
    ConversationProcess();
    void SetName(const char *s);
    char _04[0x14]; int f18; char _1c[0xd8 - 0x1c];
};
ConversationProcess::ConversationProcess(ElemSlot, ElemSlot, int, int) {}
void ConversationProcess::SetName(const char *) {}
/* Spell::vf008 0x5F23B0 (F7 family; Spell itself and its dtor 0x5F2210 are in eh_dtors.cpp) */
struct StreamSaver { void Write(void *, int, int, int); };
StreamSaver *g_saver;
struct Spell { virtual int vf008(int *s); };
int Spell::vf008(int *) { return 0; }
/* F9: Process ctor 0x585560 / SetName 0x5DDC40 (the F9 family derives from Spell, dtor in eh_dtors.cpp) */
class Process { public: Process(); virtual ~Process(); void SetName(const char *); char _body[0xd4]; };
Process::Process() {}
extern "C" char *strncpy(char *, const char *, unsigned);
// 5DDC40 ProcessBase::SetName: Copies the name of the process, shown in lists and written to saves (+0x40).
void Process::SetName(const char *n) { strncpy((char *)this + 0x40, n, 100); }
