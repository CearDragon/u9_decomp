#include "ui/GumpDispatcher_753258.h"
#include "ui/GumpDispatcher_5C3FC0.h"

/* GumpDispatcher: fun_005c35b0, fun_005c38c0 (Z27d_sonnet) */
// 5C38C0 GumpDispatcher::DispatchEvents: Once a frame: gives every waiting event to its gump, the captured one or the root, then deletes closed gumps.
void GumpDispatcher::DispatchEvents()
{
    if (!GetRoot()) return;
#if U9_VER >= 118
    GetRoot()->CheckValid(s_3258, 0x165);
#else
    GetRoot()->CheckValid(s_3258, 0x15d);
#endif
    g_Mgr_3258 = this;
    AddIdleEvent();
    while (PopEvent()) {
        L20 *p = m14;
        if (p->obj) p->obj->vf3c(p, 0);
        else if (g_H_3258 && p->k != 0x10000) g_H_3258->vf3c(p, 1);
        else GetRoot()->vf3c(m14, 1);
        while (m54.a) ((L4_3258 *)&m54)->DeleteGump(m54.a);
    }
}
// 5C35B0 GumpDispatcher::~GumpDispatcher: Destructor: deletes all root gumps, the queue and the gumps that wait for deletion.
GumpDispatcher::~GumpDispatcher()
{
    if (m4) {
        while (m60 >= 0) PopRoot();
        delete m44;
        delete m3c;
        delete m8;
#if U9_VER >= 118   // 1.07 never freed the current event
        if (m14) { delete m14; m14 = 0; }
#endif
        m3c = 0;
        m8 = 0;
        m4 = 0;
    }
#if U9_VER >= 118
    while (m54.a) ((L4_3258 *)&m54)->DeleteGump(m54.a);
#endif
}
// 5C3700 GumpDispatcher::AddEvent: Stores an input event and adds a click, double click or hold event when the last events form one; returns 1 if it added one.
int GumpDispatcher::AddEvent(L20 *e)
{
    unsigned now = g_Now_3258; unsigned dt = now - *(volatile int *)&m38;
    if (dt > GetDoubleClickTime())
        e->flags |= 0x4000;
    else if (abs(m18.x - e->x) + abs(m18.y - *(volatile int *)&e->y) > 4)
        e->flags |= 0x4000;
    int idx = m10;
    L20 *p = FindPreviousEvent(&idx, 0xfffefffe);
    L20 l(1, 0, 0, 0, 0, 0, 0);
    if (p && (e->flags & 0x4000)) {
        int k = p->k;
        if ((k & 0x842) && !(p->flags & 0x4000)) {
            L20 *q = FindPreviousEvent(&idx, 0xfffefffe);
            if (q && q->k == k * 2) {
                l = *p;
                l.k = p->k << 2;
            }
        } else if (k & 0x1084) {
            l = *p;
            l.k = p->k << 3;
        }
    } else {
        int k = e->k;
        if ((k & 0x1084) && p && p->k == k >> 1) {
            L20 *q = FindPreviousEvent(&idx, 0xfffefffe);
            if (q && q->k == k) {
                l = *e;
                l.k = k * 4;
            }
        }
    }
    if (l.k != 1) {
        if (e->k != 1) PushEvent(e);
        PushEvent(&l);
        return 1;
    }
    PushEvent(e);
    return 0;
}
#if U9_VER < 118                // padding: 3 to 36 unused names give the register order of 1.07
typedef int zp0; typedef int zp1; typedef int zp2; typedef int zp3; typedef int zp4; typedef int zp5; typedef int zp6; typedef int zp7; typedef int zp8; typedef int zp9; typedef int zp10; typedef int zp11;
#endif
// 5C3970 GumpDispatcher::PopEvent: Takes the oldest event out of the ring; returns 0 if it is empty.
char GumpDispatcher::PopEvent()
{
    int i = mc;
    if (i == m10) return 0;
    *m14 = m8[i];
    mc = (i + 1) & 31;
    return 1;
}
// 5C39E0 GumpDispatcher::AddIdleEvent: If no input waits, adds an idle event at the last mouse place, which can also complete a click.
void GumpDispatcher::AddIdleEvent()
{
    if (mc == m10) {
        L20 l = m18;
        unsigned save = g_Now_3258;
        l.k = 1;
        g_Now_3258 = g_timeGetTime();
        if (AddEvent(&l)) m38 = g_Now_3258;
        g_Now_3258 = save;
    }
}
// 5C3F70 GumpDispatcher::PopRoot: Deletes the topmost root gump.
void GumpDispatcher::PopRoot()
{
    if (m60 >= 0) {
        V44_3258 **p = &((V44_3258 **)m3c)[m60];
#ifdef U9_MODERN
        delete *p;          /* one object, not an array: VC5 asks the object itself, a modern compiler would look for a count before it */
#else
        delete[] *p;
#endif
        *p = 0;
        m60--;
    }
}
struct Chk_5C50A0 { char _0[0xc]; int m0c, m10; void CheckValid(const char *, int); };
// 5C50A0 Gump::CheckValid: Stops the program if the id and its inverted copy do not fit, a sign of a damaged gump.
void Chk_5C50A0::CheckValid(const char *, int)
{
    if (~m10 ^ m0c) brk_3258();
}

/* S1a_sonnet late promotion: passed in scratch/small3.cpp (deleted by the worker); this per-function copy rebuilt identical 2026-12-17 */
struct S1Elem;
struct S1Stack {
    char _0[0x3c];
    S1Elem **m3c;
    char _40[0x20];
    int m60;
    S1Elem *top();
};
// 5C3FA0 GumpDispatcher::GetRoot: Returns the topmost root gump, normally the world window, or null.
S1Elem *S1Stack::top()
{
    if (m60 > -1)
        return m3c[m60];
    return 0;
}

// 5C3FC0 GumpDispatcher::GetBottomRoot: Unused. Returns the first root gump.
Win_D3e *Hub_D3e::GetBottomRoot() { return arr[0]; }
// 5C4050 GumpDispatcher::TakeRootAside: Unused. Takes the topmost root off the stack and keeps it aside, putting an earlier one back.
void Hub_D3e::TakeRootAside()
{
    Win_D3e *o = f44;
    Win_D3e *w = arr[n];
    if (w) { f44 = w; n--; }
    if (o) {
        PushRoot(o);
        PostEvent(&Ev_D3e(0x100000, 0, 0, 1, o, o, 0));
    }
}
// 5C4590 GumpList::FindById: Unused. Returns the gump with a given low half of the id, or null.
Nd_D3e *Reg_D3e::FindById(int id)
{
    Nd_D3e *n = 0;
    while (ok_D3e(n = next_D3e(this, n)))
        if ((n->id & 0xffff) == id) return n;
    return n;
}
// 5C4DC0 Gump::AdoptChild: Unused. Moves a child from another gump to this one; returns 1 if it worked.
int Win_D3e::AdoptChild(Win_D3e *w, Win_D3e *from)
{
    if (from->r18.RemoveGump(w)) { r18.Add_5C44D0(w); w->f24 = this; return 1; }
    return 0;
}

struct S1Ent;
struct S1Reg { S1Ent *FindByKindAndId(int, int); };
struct S1Ent { char _0[0xc]; int id; char _10[8]; S1Reg r18; };
struct S1KEnt { unsigned v; int b, c; };
struct S1Key { int id; int _4[2]; S1KEnt e[1]; };
struct S1Mgr {
    char _0[0x3c];
    S1Ent **m3c;
    char _40[0x20];
    int m60;
    S1Ent *FindGumpByPath(S1Key *k, int n);
};
// 5C3FD0 GumpDispatcher::FindGumpByPath: Finds a gump by the id of its root and a list of child ids; returns null if one is missing.
S1Ent *S1Mgr::FindGumpByPath(S1Key *k, int n)
{
    int i;
    for (i = 0; i <= m60; i++) {
        if (m3c[i]->id == k->id)
            goto found;
    }
    return 0;
found:
    S1Ent *p = m3c[i];
    for (int j = 1; j <= n; j++) {
        unsigned v = k->e[j - 1].v;
        p = p->r18.FindByKindAndId(v >> 16, v & 0xffff);
        if (!p)
            return 0;
    }
    return p;
}
