#include "activity/ActivityManager_4031A0.h"
#include "activity/ActivityManager_401020.h"

/* Area_4031A0: fun_004031a0, fun_004031c0, fun_004031e0, fun_00403380, fun_004033d0, fun_004036a0, fun_00403840, fun_00403fa0, fun_00404240, fun_00404260, fun_004042c0 (A10b_sonnet) */
// ---- 4031A0
// 4031A0 not named: Returns a copy of a block of 0x80 bytes at +8 of an object that is not identified.
Blk80_4031A0 *Cls_4031A0::f4031a0(Blk80_4031A0 *dst) { *dst = blk; return dst; }
// ---- 4031C0
// 4031C0 not named: Stores the result of virtual slot 0x44 at +0x68 of an object that is not identified.
void Cls_4031C0::f4031c0() { f68 = v44(); }
// ---- 4031E0
// 4031E0 File::IsOpen: Returns 1 if the file is open.
int Cls_4031E0::IsOpen() { return f108 != -1; }
// ---- 404240
// 404240 ActivityManager::SetConversationOverride: Puts the conversation marker 0xFFFE into the pending activity of the NPC.
void __stdcall SetConversationOverride(int i) { g_NpcTable_4031A0[i].f4 = 0xfffe; }
// ---- 404260
// 404260 ActivityManager::ClearConversationOverride: Ends the conversation marker and lets the schedule of the NPC go on.
void __stdcall ClearConversationOverride(int i) {
    if (i < 0x200) {
        Npc_404240 *n = &g_NpcTable_4031A0[i];
        unsigned short k = 0xfffe;
        int z = 0;
        if (n->f4 == k) n->f4 = z;
        if ((unsigned short)n->s4c == k) { n->f0 = z; n->f8 = z; n->s4c = z; }
        n->flagsC4 = n->flagsC4 & ~2u;
    }
}
// ---- 4036A0
// 4036A0 ActivityManager::CancelCurrent: Stops what the NPC does now, including travel on the highway network.
void __stdcall CancelCurrent(Npc_404240 *n) {
    if (n->s4c) { n->f0 = 0; n->f8 = 0; }
    unsigned fl = n->flags48;
    if (fl & 0x1000000) {
        n->flags48 = fl & ~0x1000000u;
        n->c1 = 0;
        g_gm_4036A0->RemoveMover((unsigned short)n->GetNumber());
        n->f0 = 0;
    }
    n->see = 0;
    n->sec = 0;
}
// ---- 4042C0
// 4042C0 ActivityManager::FindCurrentEntry: Finds the schedule entry that belongs to the present minute of the day.
int __stdcall FindCurrentEntry(int idx, Sched_403590 *s) {
    if (s->flag1) {
        Npc_404240 *n = &g_NpcTable_4031A0[idx];
        unsigned short a = n->see;
        if (a) {
            unsigned short t = (unsigned short)(g_tm_4042C0->f_a8 / 9000);
            if (!t) t = 1;
            unsigned short b = n->sec;
            if (a == b) return 0;
            if (a >= b) {
                if (t >= a) return 0;
                if (t < b) return 0;
            }
            if (!(t < a)) {
                if (t < b) return 0;
            }
            E9_403590 *q = s->e;
            int k = 0;
            unsigned short *w = s->arr;
            for (; k < 32; k++, w++, q++) {
                if (q->tag == 0xff) return 0;
                unsigned short x = q->v;
                if (x) {
                    unsigned short y = *w;
                    if (x >= y) {
                        if (t >= x) goto found;
                        if (t < y) goto found;
                    }
                    if (!(t < x)) {
                        if (t < y) goto found;
                    }
                }
                continue;
            found:
                n->b69 = (unsigned char)k;
                return 1;
            }
            return 0;
        }
    }
    return 0;
}
// ---- 403380
// 403380 ActivityManager::LoadAllSchedules: Reads the schedules of every NPC record.
void Mgr_403380::LoadAllSchedules() {
    char *b = (char *)operator new(0x160);
    strm->GetUsedFlags(b, 0, -1);
    for (int i = 0; i < 0x160; i++)
        if (b[i]) LoadSchedules(i);
    operator delete(b);
}
// ---- 4033D0
// 4033D0 ActivityManager::LoadSchedules: Reads the schedules of one NPC from activity.flx into a linked list.
void Mgr_403380::LoadSchedules(int idx) {
    int count = 0, size = 0;
    int off = strm->rd(idx, &count, 4, 0);
    off += strm->rd(idx, &size, 4, off);
    if (size > cap) {
        if (buf) { operator delete(buf); buf = 0; }
        cap = size + size / 4;
        if ((unsigned)cap < 0x2ea) cap = 0x2ea;
        buf = (char *)operator new(cap);
    }
    if (count == 0 || size == 0) {
        if (tab[idx]) { operator delete(tab[idx]); tab[idx] = 0; }
        return;
    }
    strm->rd(idx, buf, size, off);
    if (tab[idx]) { operator delete(tab[idx]); tab[idx] = 0; }
    char *p = buf;
    Sched_403590 **link = &tab[idx];
    for (int i = 0; i < count; i++) {
        Sched_403590 *s = (Sched_403590 *)operator new(0x175);
        *link = s;
        s->next = 0;
        link = &s->next;
        s->b0 = *p++;
        s->hdr = *(H15_403590 *)p;
        p += 15;
        size -= 16;
        E9_403590 *q = s->e;
        for (int j = 0; j < 32; j++, q++) {
            *q = *(E9_403590 *)p;
            p += 9;
            size -= 9;
            if (q->tag == 0xff) break;
        }
        s->ComputeEndTimes();
    }
}
// ---- 403840
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
// 403840 ActivityManager::CheckAvatarProximity: Uses the NPC with trigger code 2 when the Avatar comes near and code 3 when they leave.
void Mgr_403380::CheckAvatarProximity(Npc_404240 *n) {
    if (!Avatar_IsControlLocked()) {
        Npc_404240 *t0 = g_NpcTable_4031A0;
        if (n->se2 == 0) return;
        if (n->se4 == 0) return;
        int w = n->f58;
        if (t0->f58 != w) return;
        if (!w) return;
        V3_403840 a(t0->pos);
        V3_403840 b(n->pos);
        R3_403840 r;
        if (!g_maps_403840[n->f58]) return;
        g_maps_403840[n->f58]->GetShortestVector(&r, &a, &b);
        float d = r.GetLength();
        unsigned di = ftoi(d);
        if (di > n->se4) {
            n->flags48 |= 0x800000;
            if (n->flags48 & 0x20000000) {
                n->flags48 &= ~0x20000000u;
                Obj_4031A0 *o = n->GetObject();
                if (o && (o->flag14 & 0x10) && n->f58 == g_gmgr_403840->cell->f20) {
                    g_trigger_403840 = 3;
                    o->Use(0);
                    g_trigger_403840 = 0;
                }
            }
        } else if (di < n->se2) {
            n->flags48 |= 0x20000000;
            if (n->flags48 & 0x800000) {
                n->flags48 &= ~0x800000u;
                Obj_4031A0 *o = n->GetObject();
                if (o && (o->flag14 & 0x10) && n->f58 == g_gmgr_403840->cell->f20) {
                    g_trigger_403840 = 2;
                    o->Use(0);
                    g_trigger_403840 = 0;
                }
            }
        }
    }
}
// ---- 403FA0
// 403FA0 ActivityManager::StartRandomHeadTurn: Lets a visible NPC look at the Avatar or at another NPC with a clear line for some seconds.
void Mgr_403380::StartRandomHeadTurn() {
    Obj_4031A0 *arrA[512];
    Obj_4031A0 *arrB[512];
    int cell = g_gmgr_403840->cell->f20;
    int off = 0x13c;
    int na = 0, nb = 0;
    Obj_4031A0 **pb = arrB;
    Obj_4031A0 **pa = arrA;
    for (; off < 0x27800; off += 0x13c) {
        char *tb = (char *)g_NpcTable_4031A0;
        Npc_404240 *n = (Npc_404240 *)(tb + off);
        if (n->f58 == cell && n->IsFreeToAct()) {
            Obj_4031A0 *o = n->GetObject();
            if (o && (o->flag14 & 0x10)) {
                *pa = o;
                na++;
                pa++;
                if (n->c8 && o->IsOnScreen()) {
                    *pb = o;
                    nb++;
                    pb++;
                }
            }
        }
    }
    if (nb == 0) return;
    if ((unsigned)Random_Below_5DDDC0_3(8) > (unsigned)nb) return;
    Obj_4031A0 *s = arrB[Random_Below_5DDDC0_3(nb)];
    if ((unsigned short)s->GetNpcRecord_4BF6A0()->s4c == 0xffff) {
        HeadTurn_LookAtObject(s, g_gmgr_403840->Avatar_GetObject(), Random_Below_5DDDC0_3(0x7d0) + 0x3e8);
        return;
    }
    if ((unsigned)Random_Below_5DDDC0_3(0x64) < 0x32) {
        HeadTurn_LookAtObject(s, g_gmgr_403840->Avatar_GetObject(), Random_Below_5DDDC0_3(0x2710) + 0x7d0);
        return;
    }
    Obj_4031A0 *d = arrA[Random_Below_5DDDC0_3(na)];
    if (d == s) return;
    Req_403FA0 rq;
    rq.a = d;
    rq.b = s;
    rq.c = 0;
    Point3i_403FA0 p1, p2;
    p1 = d->GetBodyCenter();
    p2 = s->GetBodyCenter();
    if (Map_IsLineClearInt(&p1, &p2, (int *)&rq, 0)) {
        int w;
        if ((unsigned short)s->GetNpcRecord_4BF6A0()->s4c == 0xfffe) w = Random_Below_5DDDC0_3(0x7d0) + 0x3e8;
        else w = Random_Below_5DDDC0_3(0x2710) + 0x7d0;
        HeadTurn_LookAtObject(s, d, w);
    }
}
// ---- 403590
// 403590 ActivitySchedule::ComputeEndTimes: Fills in the end minute of every entry from the start of the next timed entry.
void Sched_403590::ComputeEndTimes() {
    unsigned short tmp[32];
    int n = 32;
    int k; int j;
    E9_403590 *p = e;
    flag1 = 0;
    for (j = 0; j < 32; j++, p++) {
        if (p->tag == 0xff) { n = j; break; }
        tmp[j] = p->v;
        if (p->v) flag1 = 1;
    }
    if (!flag1) return;
    unsigned short first = 0; int start = 0; unsigned short cur = 0;
    for (j = 0; j < n; j++) {
        if (tmp[j]) { if (!first) first = tmp[j]; if (cur != tmp[j]) { cur = tmp[j]; for (k = start; k < j; k++) arr[k] = cur; start = j; } }
    }
    for (k = start; k < n; k++) arr[k] = first;
}
// ---- 403760
inline void Mgr_403380::g403760(int idx) {
    Npc_404240 *n = &g_NpcTable_4031A0[idx];
    if (n->s4c == 0) {
        if (!(n->flags48 & 0x1000000) || (n->flagsC4 & 2)) {
            if (n->f4) {
                Npc_404240 *m = &g_NpcTable_4031A0[idx]; if (StartActivity(idx, m->f4, 0, m->se6)) m->f4 = 0;
            } else if (n->s4e) {
                StartActivity(idx, n->s4e, 0, n->s50);
            }
        }
    }
}
// 403760 ActivityManager::StartDefaultActivity: Starts the default activity of an NPC that has no schedule entry to run.
void Mgr_403380::StartDefaultActivity(int idx) {
    if (idx < 0x200) {
        Npc_404240 *n = &g_NpcTable_4031A0[idx];
        n->c5 = 0;
        if (n->state == 1 && n->s4c == 0 && !(n->flags48 & 0x1000000)) g403760(idx);
    }
}
// ---- 4041B0
// 4041B0 ActivityManager::SetCombatOverride: Puts the combat marker 0xFFFF into the pending activity of the NPC.
void Mgr_403380::SetCombatOverride(int i, short s) {
    Npc_404240 *n = &g_NpcTable_4031A0[i];
    n->f4 = 0xffff;
    n->se6 = s;
}
// ---- 4041E0
// 4041E0 ActivityManager::ClearCombatOverride: Ends the combat marker and lets the schedule of the NPC go on.
void Mgr_403380::ClearCombatOverride(int i) {
    Npc_404240 *n = &g_NpcTable_4031A0[i];
    if (n->f4 == 0xffff) n->f4 = 0;
    if ((unsigned short)n->s4c == 0xffff) { n->f0 = 0; n->f8 = 0; n->s4c = 0; }
    n->c1 = 0;
}

static inline void dele_4032F0(Node_4032F0 *n) { if (n) delete n; }
// 4032F0 ActivityManager::~ActivityManager: Destructor; frees all schedules and closes the file.
M_4032F0::~M_4032F0()
{
    g_4032F0 = 0;
    for (int i = 0; i < 0x160; i++) {
        Node_4032F0 *n = m14[i];
        while (n) {
            Node_4032F0 *nx = n->next;
            dele_4032F0(n);
            n = nx;
        }
    }
    if (m00) { delete m00; m00 = 0; }
    if (m04) delete m04;
}

struct NpcRec_D1a { char p0[0xe6]; unsigned short e6; char pe8[0xf4-0xe8]; int f4; char pf8[316-0xf8]; };
extern NpcRec_D1a *g_Npc_D1a;
struct Mgr_D1a { int StartActivity(int, int, int, int); void TryStartPending(int i); };
// 403710 ActivityManager::TryStartPending: Starts the pending activity of an NPC without a time limit and clears it if it was accepted.
void Mgr_D1a::TryStartPending(int i) {
    NpcRec_D1a *p = &g_Npc_D1a[i];
    if (StartActivity(i, p->f4, 0, p->e6)) p->f4 = 0;
}
