#include "process/Process_5856A0.h"
#include "process/ProcessTable_5DD540.h"
#include "u9.h"

// 5856A0 Process::RemoveObject: Removes every entry of the given object from the list of linked objects and closes the gaps.
void Process::RemoveObject(int id)
{
    for (int i = 0; i < m_d0; i++) {
        if (g_Recs[m_s[i].v].id == id) {
            int j;
            for (j = i; j < m_d0 - 1; j++)
                m_s[j] = m_s[j + 1];
            m_s[j].Release(m_s[j].v);
            m_s[j].v = 0;
            i--;
            m_d0--;
        }
    }
}

// load: base, version 0 check, counted array of sub-objects, trailing int
struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_5858B0 {
    char _0[0xa8];
    Sub_io m_a8[10];
    int m_d0;
    int m_d4;
    int Load_5DDA20(int f);
    int Load(int f);
};
// 5858B0 Process::Load: Reads what Save wrote; returns 0 if the version is not 0, else 1.
int Io_5858B0::Load(int f)
{
    int v;
    if (!f) f = *(int *)((char *)g_AD126C + 0x1c);
    Load_5DDA20(f);
    g_AD126C->Read(&v, 4, 1, f);
    if (v != 0) return 0;
    g_AD126C->Read(&m_d0, 4, 1, f);
    for (int i = 0; i < m_d0; i++)
        m_a8[i].Load(f);
    g_AD126C->Read(&m_d4, 4, 1, f);
    return 1;
}

inline int live(ElemSlot *s) { return s->v != 0 && g_Recs[s->v].op != 0; }
inline Obj_PRC *ob(ElemSlot *s) { s->touch(); return g_Recs[s->v].op; }
// 585960 Process::CheckObjects: Asked by the scheduler before each update: ends the process and returns 0 if a linked object is gone or no longer active, else 1; also tints the objects red while process flag 0x40 is set.
int Process::CheckObjects()
{
    if (GetGroup((int)this) == 1) {
        for (int i = 0; i < m_d0; i++) {
            ElemSlot *s = &m_s[i];
            if (!live(s)) {
                vf014();
                return 0;
            }
            if (!(ob(s)->b14 & 0x10)) {
                if (!(ob(s)->fl14 & 0x40000)) {
                    vf014();
                    return 0;
                }
            } else {
                int f = m1c;
                if (f & 0x40) {
                    if (!((char)f & 0x80)) {
                        ob(s)->SetDebugTint();
                        m1c |= 0x80;
                    }
                } else if ((char)f & 0x80) {
                    ob(s)->ResetTint();
                    m1c &= ~0x80;
                }
            }
        }
    }
    return 1;
}

// 005DD540: one scheduler tick: runs every process that may run, then deletes the finished ones
// 5DD540 ProcessTable_RunAll: One scheduler pass: runs every process that is awake and allowed by the mask, wakes waiting ones and deletes the ended ones.
void __stdcall ProcessTable_RunAll() {
    int i;
    for (i = 0; i < g_cnt_5DD540; i++) {
        Proc_5DD540 *p = g_tab_5DD540[g_list_5DD540[i]];
        if (p && !(p->fl & 1) && !(p->fl & 2) && !(p->fl & 4) && (g_cur_5DD540 & p->GetRunMask()) && p->vf30() && p->vf34()) {
            if ((char)(p->fl >> 6) & 1) g_waits_5DD540++;
            p->vf04();
            p->m30++;
            if ((p->fl & 0x20) && p->m30 >= p->m2c) p->vf14();
            g_runs_5DD540++;
        } else if (p->fl & 2) {
            if (--p->m28 == 0) p->fl &= ~2;
        }
    }
    for (i = 0; i < g_cnt_5DD540; i++) {
        Proc_5DD540 *p = g_tab_5DD540[g_list_5DD540[i]];
        if (p->fl & 1) {
            if (p->fl & 8) {
                Proc_5DD540 *q = g_tab_5DD540[p->m34];
                q->m38 = -1;
                if (q->m34 == -1) q->fl &= ~8;
                q->vf20();
            }
            if (p->m10) f7108e0_5DD540(p->m10);
            p->fl |= 0x100;
            delete p;
            g_tab_5DD540[g_list_5DD540[i]] = 0;
            for (int j = i; j < g_cnt_5DD540 - 1; j++) g_list_5DD540[j] = g_list_5DD540[j + 1];
            g_cnt_5DD540--;
            i--;
        }
    }
}

/* 2026-12-06 (Claude review, R1.1): every function in this TU byte-matches after
 * replacing raw address casts (*(int*)0x1329950 ...) with NAMED GLOBALS. With two
 * distinct declared objects VC5 can prove the stores don't alias, which fixed the
 * store order (6b0), the register coloring (720), the pointer-init hoist (780, plain
 * index loop) and the type-cache reload (800, natural form, no ICE). The NEAR-MATCH
 * notes on individual functions below are HISTORICAL. Lesson: declare globals by
 * name (+ bss rows in manifest.tsv) instead of casting absolute addresses. */
int g_ProcRegOn;            /* 0x132E778 */
int g_ProcCurrent;          /* 0x132E77C */
int g_ProcTable[5000];      /* 0x132E780 */
int g_CursorType;           /* 0x13335A0 */
int g_CursorIndex;          /* 0x13335A4 */
int g_ProcCount;            /* 0x1329950 */
int g_ProcList[5000];       /* 0x1329958 */

/* ProcessTable_Register @0x005DD6B0, 72 B — process-slot registration (ctor tail dep of
 * ProcessBase). Global flag @0x132E778 gates it; scans the 5000-entry global
 * pointer table @0x132E780 (end 0x13335A0) for a zero slot; on success stores
 * this into table[index], index into this+0x20, appends index to a second global
 * list @0x1329958 indexed by count @0x1329950 (count++); returns index, or -1 if
 * gated off / table full.
 *
 * NEAR-MATCH: instruction-identical and same 72 B size, but VC5 emits the two
 * found-block stores in the opposite order to the orig. Orig: count->edx, then
 * array store [eax*4+0x132E780]=ecx, then this+0x20 [ecx+0x20]=eax. VC5 canonically
 * schedules the simpler register-base store ([ecx+0x20]) before the SIB absolute
 * store, and front-loading count into edx (required for the single load + correct
 * register) immovably forces that order across /O1, /O2, source-order swaps,
 * subscript/pointer-arith/slot-local expression forms and pointer-typed param.
 * Loop (int-cast for, bottom-tested jl), both -1 tails, count load/inc/store and
 * all registers otherwise byte-identical. */
// 5DD6B0 ProcessTable_Register: Puts a process into the first free slot, which becomes its id; gives -1 when all 5000 slots are taken.
int __fastcall ProcessTable_Register(int param_1)
{
    if (g_ProcRegOn == 0)
        return -1;
    int index = 0;
    for (int p = (int)g_ProcTable; p < (int)(g_ProcTable + 5000); p += 4) {
        if (*(int *)p == 0) {
            int count = g_ProcCount;
            g_ProcTable[index] = param_1;
            *(int *)(param_1 + 0x20) = index;
            g_ProcList[count] = index;
            g_ProcCount = count + 1;
            return index;
        }
        index++;
    }
    return -1;
}

/* ProcessTable_ReAdd @0x005DD700, 31 B — re-register a process by its EXISTING slot
 * index (this+0x20): table[index]=this, then append index to the count list
 * @0x1329958 and bump count @0x1329950. Unlike ProcessTable_Register it does not scan for
 * a free slot. param_1 (ecx) dies after the table store, so count reuses ecx;
 * index stays in eax. Byte-identical. Caller: sref_StartDat_0051EFA0. */
// 5DD700 ProcessTable_ReAdd: Puts a process loaded from a save back into the slot of its saved id.
void __fastcall ProcessTable_ReAdd(int param_1)
{
    int index = *(int *)(param_1 + 0x20);
    g_ProcTable[index] = param_1;
    int count = g_ProcCount;
    (g_ProcList)[count] = index;
    g_ProcCount = count + 1;
}

/* GetGroup @0x005DDBF0, 4 B — trivial getter: the process's +0x24 field (a
 * filterable type/id). mov eax,[ecx+0x24]; ret. Byte-identical. 6 callers incl.
 * ProcessTable_CountGroup/ProcessTable_First. */
// 5DDBF0 ProcessBase::GetGroup: Returns the group number (+0x24).
int __fastcall GetGroup(int param_1)
{
    return *(int *)(param_1 + 0x24);
}

/* GetName_5DDC60 @0x005DDC60, 4 B — address of the process's 100-byte name buffer
 * (this+0x40). lea eax,[ecx+0x40]; ret. Byte-identical. 6 callers / 9 sites. */
// 5DDC60 ProcessBase::GetName: Returns the name of the process (+0x40).
int __fastcall GetName_5DDC60(int param_1)
{
    return param_1 + 0x40;
}

/* ProcessTable_CountGroup @0x005DD720, 84 B — count processes in the count-list @0x1329958
 * whose flags bit 1 (this+0x1c) is CLEAR and whose type (GetGroup, this+0x24)
 * equals param_1 (or param_1==-1 = wildcard). The result counter is a STACK local
 * (live across the getter call while ebp=param, the index, the walking pointer and
 * bl=1 mask are all live); push ecx reserves its slot ([esp+8], [esp+0x10] after
 * the conditional push edi/ebx). Count is loaded for the guard and RELOADED at each
 * bottom test (the call defeats alias proof). Bottom-tested jl do-while inside an
 * if-guard; the guard reuses the zeroed index (cmp eax,esi with esi=0).
 *
 * NEAR-MATCH: instruction-identical, same 84 B, same displacements, branch offsets,
 * mask hoist, count reload and call, but VC5 colors the loop index->edi and the
 * walking list pointer->esi, the OPPOSITE of the orig (index->esi, pointer->edi),
 * with the consequent push/pop order swap. Immovable across 7 permutations
 * (increment order, declaration order, temp inlining, extra count local,
 * pre-increment). Caller: FUN_004e4b90. */
// 5DD720 ProcessTable_CountGroup: Counts the processes of one group.
int __fastcall ProcessTable_CountGroup(int param_1)
{
    int result = 0;
    int i = 0;
    if (0 < g_ProcCount) {
        int *list = g_ProcList;
        do {
            int proc = g_ProcTable[*list];
            if ((*(u8 *)(proc + 0x1c) & 1) == 0 &&
                (param_1 == -1 || param_1 == GetGroup(proc))) {
                result++;
            }
            i++;
            list++;
        } while (i < g_ProcCount);
    }
    return result;
}

/* ProcessTable_Get @0x005DD870, 8 B — get-process-by-slot-index: table[param].
 * mov eax,[ecx*4+0x132E780]; ret. Byte-identical. Very hot: 40 callers / 48 sites. */
// 5DD870 ProcessTable_Get: Returns the process in the slot with the given id.
int __fastcall ProcessTable_Get(int param_1)
{
    return g_ProcTable[param_1];
}

/* ProcessTable_SetRunMask @0x005DD8A0, 7 B — setter for global @0x132E77C.
 * mov ds:0x132E77C,ecx; ret. Byte-identical. */
// 5DD8A0 ProcessTable_SetRunMask: Sets the mask that decides which processes run now; Time Stop uses 0x40.
void __fastcall ProcessTable_SetRunMask(int param_1)
{
    g_ProcCurrent = param_1;
}

/* ProcessTable_GetRunMask @0x005DD8B0, 6 B — getter for global @0x132E77C (cdecl, no param).
 * mov eax,ds:0x132E77C; ret. Byte-identical. */
// 5DD8B0 ProcessTable_GetRunMask: Returns the present run mask of the scheduler; 0x40 means time is stopped.
int ProcessTable_GetRunMask(void)
{
    return g_ProcCurrent;
}

/* GetId @0x005DDC90, 4 B — slot-index getter (this+0x20).
 * mov eax,[ecx+0x20]; ret. Byte-identical as a free __fastcall int(int); the
 * thiscall-member form is byte-identical too (ret 0, no stack param). 20 callers /
 * 28 sites. */
// 5DDC90 ProcessBase::GetId: Returns the id, which is the slot number in the process table (+0x20).
int __fastcall GetId(int param_1)
{
    return *(int *)(param_1 + 0x20);
}

/* ProcessTable_First @0x005DD780, 116 B — find-first matching process: reset cursor
 * (index @0x13335A4 = 0, type @0x13335A0 = -1), scan the count-list @0x1329958 for
 * a process whose flags bit 1 is CLEAR and whose type (GetGroup) == param_1
 * (or param_1 == -1 wildcard); on match set cursor index/type and return proc.
 *
 * NEAR-MATCH: the FOR-loop form reproduces the orig's entire three-exit block
 * structure — loop bottom `cmp i,count; jl body` falling through to a separate
 * exhausted epilogue (xor eax,eax BEFORE all four pops), a separate found block,
 * and a separate guard-exit epilogue (pops edi/esi/ebp THEN xor eax,eax THEN pop
 * ebx). The equivalent do-while MERGES the two return-0 epilogues and emits
 * `jge exit; jmp body`. Remaining delta is register coloring + prologue scheduling:
 * VC5 colors i->ebp / list->edi (orig i->edi / list->ebp), loads count after the
 * cursor stores (orig hoists it above the pushes), and interleaves the pushes with
 * i=0/stores (orig groups all four). Immovable across 7 permutations (count-local
 * a/b/c, while/order wa/wb/wc). A count LOCAL steals ebx and spills the param —
 * count must be read inline in the loop condition. Caller: 7 sites. */
// 5DD780 ProcessTable_First: Starts a walk over the processes and returns the first match.
int __fastcall ProcessTable_First(int param_1)
{
    g_CursorIndex = 0;
    g_CursorType = -1;
    for (int i = 0; i < g_ProcCount; i++) {
        int proc = g_ProcTable[g_ProcList[i]];
        if ((*(u8 *)(proc + 0x1c) & 1) == 0) {
            if (param_1 == -1 || param_1 == GetGroup(proc)) {
                g_CursorIndex = i;
                g_CursorType = param_1;
                return proc;
            }
        }
    }
    return 0;
}

/* ProcessTable_Next @0x005DD800, 112 B — find-next matching process: continue from
 * cursor index @0x13335A4 + 1, same filter as ProcessTable_First but the wildcard type
 * is the cached cursor type @0x13335A0 (re-read after the getter call in the orig).
 *
 * NEAR-MATCH: the FOR-loop inline-global form reproduces the orig's three-exit
 * block structure (jl back, separate exhausted epilogue xor-before-pops, separate
 * guard-exit xor-after-3-pops). Remaining deltas: VC5 colors i->esi / proc->edi /
 * type->ebx / slot->eax (orig i->edi / proc->esi / type->ecx / slot->edx), hoists
 * count above the pushes and guards against it in a register (orig loads cursor
 * index first, lea edi,[eax+1], guards cmp edi,MEM), uses an immediate test mask
 * (orig hoists mov bl,1 / test bl), and compares the post-call global inline
 * (cmp eax,mem) where the orig reloads it into ecx (mov ecx,global; cmp ecx,eax).
 * The semantically-correct type-local-with-post-call-reload form triggers a VC5 P2
 * INTERNAL COMPILER ERROR (C1001, main.c line 379) in do-while, for AND
 * assignment-in-compare shapes — an inline global read is the only compiling form.
 * Caller: find-next iteration. */
// 5DD800 ProcessTable_Next: Returns the next match of the walk that ProcessTable_First started.
int ProcessTable_Next(void)
{
    for (int i = g_CursorIndex + 1; i < g_ProcCount; i++) {
        int proc = g_ProcTable[g_ProcList[i]];
        if ((*(u8 *)(proc + 0x1c) & 1) == 0) {
            if (g_CursorType == -1 || g_CursorType == GetGroup(proc)) {
                g_CursorIndex = i;
                return proc;
            }
        }
    }
    return 0;
}
