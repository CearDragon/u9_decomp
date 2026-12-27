#include "ui/Gump_4196B0.h"
#include "ui/GumpList_5C4100.h"
#include "movie/MovieWindow_74F788.h"
#include "ui/Gump_5C4410.h"
#include "ui/Gump_7532C8.h"
#include "ui/Gump_5C4ED0.h"

// 41B7D0 Gump::OnIdle: Event 1; the base ignores it and returns 0.
int Cls_41B7D0::OnIdle(int) { return 0; }

// 41B7E0 Gump::OnMouse: Mouse event; the base ignores it and returns 0.
int Cls_41B7D0::OnMouse(int) { return 0; }

// 41B7F0 Gump::OnFocusLost: Tells the gump that had the last mouse event that another one was used; the base returns 0.
int Cls_41B7D0::OnFocusLost(int) { return 0; }

// 41B800 Gump::OnChildEvent: Event of a child, such as the chosen reply or a pressed button; the base returns 0.
int Cls_41B7D0::OnChildEvent(int) { return 0; }

// 41B810 Gump::OnKey: Key event; the base returns 0.
int Cls_41B7D0::OnKey(int) { return 0; }

// 41B820 Gump::OnChar: Typed character; the base returns 0.
int Cls_41B7D0::OnChar(int) { return 0; }

// 41B830 not named: Receives event 0x200000; no class overrides it and no sender was found.
int Cls_41B7D0::vf01C_0041B830(int) { return 0; }

// 41B840 not named: Returns 0; no override and no caller found.
int Cls_41B7D0::vf020_0041B840(int) { return 0; }

// 41B850 not named: Returns 0; no override and no caller found.
int Cls_41B7D0::vf024_0041B850(int) { return 0; }

// 5C4D80 Gump::GetVisibility: Returns the two bits of visibility: itself and its children.
unsigned Wnd_5C47C0::GetVisibility() { return m3c & 3; }
// 5C4D90 Gump::Hide: Hides the gump and keeps the old state, if it is shown.
void Wnd_5C47C0::Hide() { if (m3c & 1) PushVisibility(0); }
extern int g_Cur_5C43F0;
// 5C43F0 Gump::EndFullScreen: Gives the screen back to the other gumps, if this one had it.
void __fastcall EndFullScreen(int p) { if (g_Cur_5C43F0 == p) g_Cur_5C43F0 = 0; }
void operator delete(void *);
// 5C4220 ModalGumpSession::~ModalGumpSession: Removes the root gump and restores the old event.
Holder_5C4100::~Holder_5C4100() { Mgr_5C4100 *m = mgr; m->PopRoot(); delete m->m14; m->m14 = old; }
// 5C4550 GumpList::RemoveGump: Takes a gump out of the list without deleting it; returns 1 if it was in it.
int Reg_5C4550::RemoveGump(Node_5C4550 *n) {
    Node_5C4550 *p = 0;
    for (;;) {
        p = nx(p);
        bool t = p != 0;
        if (t) {
            if (p != n) continue;
            Unlink_5E0D50_2(p);
            return 1;
        }
        return 0;
    }
}
// 5C4610 GumpList::FindByKindAndId: Returns the gump with both halves of the id, or null.
Node_5C4550 *Reg_5C4550::FindByKindAndId(int hi, int lo) {
    Node_5C4550 *p = 0;
    for (;;) {
        p = nx(p);
        bool t = p != 0;
        if (!t) break;
        if ((p->mc & 0xffff) != lo) continue;
        if ((p->mc >> 16) != hi) continue;
        break;
    }
    return p;
}
// 5C49B0 Gump::RaiseChild: Puts a child on top of the others; returns 1 if it is a child.
int Wnd_5C47C0::RaiseChild(Wnd_5C47C0 *n) {
    Wnd_5C47C0 *p = 0;
    for (;;) {
        p = l18.nx(p);
        bool t = p != 0;
        if (t) {
            if (p != n) continue;
            l18.m44e0(n);
            return 1;
        }
        return 0;
    }
}
extern Wnd_5C47C0 g_Wnd_5C43A0;

extern int g_cur_GT;
// 5C43E0 Gump::TakeFullScreen: Makes this gump the only one that is drawn, if there is none yet.
void MovieWindow::TakeFullScreen()
{
    if (g_cur_GT == 0) g_cur_GT = (int)this;
}

// 5C4410 GumpEvent::GumpEvent: Constructor: code, position, flags, key, source and target.
Ev_5C4410::Ev_5C4410(int a, int b, int c, int d, int e, int f, int g)
{
    m00 = a; m04 = b; m08 = c; m0C = d;
    m18 = f; m14 = 0; m1C = e; m10 = g;
}
// 5C49F0 Gump::RemoveChild: Takes a child out of the list and hands it to the dispatcher for deletion; prints a message if it fails.
int Gump_5C49F0::RemoveChild(Kid_5C49F0 *k)
{
    int r = m18.RemoveGump(k);
    if (r) g_App_5C49F0->m54.PushBack_5E0C00(k);
    else Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15(s_Badness_5C49F0);
    return r;
}
// 5C4FF0 Gump::SetCapture: Sends all following events to one child, through all parents; -1 ends it. Returns the old value.
int Gump_5C49F0::SetCapture(int k)
{
    int old = m44;
    m44 = k;
    if (m48 & 1) return 0;
    if (m24) {
        if (k != 0 && k != -1) m24->SetCapture((int)this);
        else m24->SetCapture(k);
    }
    return old;
}

void __cdecl FUN_007108e0(void *);
// 5C4650 Gump::Gump: Constructor: id, parent and mask of wanted events; enters itself into the parent's list.
Gump::Gump(Id_007536A0 cfg, Obj90_007536A0 *par, int e) : m_0c(0), m_10(-1), m_14(0) {
    m_0c = cfg.a;
    m_10 = cfg.b;
    *(int *)&m_14 = *(int *)&cfg.f;
    m_24 = (Own_007532C8 *)par;
    m_28 = e;
    m_3c = 3;
    m_48 = 0;
    m_44 = (Gump *)-1;
    m_40 = 0;
    m_64 = 1;
    m_4d = 0;
    if (par) par->m_18.Add_5C44D0(this);
    m_68 = 0;
    m_4c = 0;
}
// 5C4720 Gump::~Gump: Destructor: takes the gump out of the lists, frees key list and picture and deletes the children.
Gump::~Gump() {
    EndFullScreen((int)this);
    if (this == (Gump *)g_Cur_01325A4C) g_Cur_01325A4C = 0;
    if (m_40) { FUN_007108e0(m_40); m_40 = 0; }
}
// 5C4E00 Gump::Invalidate: Marks the gump to be drawn again.
void Gump::Invalidate(int) { m_64 = 1; }
// 5C4D30 Gump::PushVisibility: Keeps the old state of visibility and sets a new one.
void Gump::PushVisibility(int a) {
    m_3c = (m_3c << 2) | a;
    g_Ctx_007532C8->SetVisible(m_60, m_3c & 1);
}

// 5C4DA0 Gump::Show: Takes back Hide calls until the gump is shown again.
void Gump::Show_5C4DA0() { while (!(m_3c & 1)) PopVisibility(); }

// 5C4EB0 Gump::Draw: Draws the gump; the base draws only the children.
void Gump::Draw_5C4EB0(int a, int b, int c) { ((VT_007532C8 *)this)->vf034(a, b, c); }

// 5C4ED0 Gump::AddWantedKeys: Adds keys to the list of keys the gump wants, or clears the list when called without keys; -1 means all keys.
void __cdecl AddWantedKeys(Gump_5C4ED0 *p, int first, ...)
{
    int *a = &first;
    int m = 0;
    int n = 0;
    int v = first;
    while (v) { a++; n++; v = *a; }
    if (n == 0) {
        if (p->m40) { del_5C4ED0(p->m40); p->m40 = 0; }
        p->m28 &= 0xff7dffff;
        return;
    }
    int *old = p->m40;
    if (old) {
        int *o = p->m40;
        while (*o++) m++;
    }
    int *nb = (int *)new_5C4ED0((n + m) * 4 + 4);
    if (old) { memcpy(nb, old, m * 4); del_5C4ED0(old); }
    memcpy(nb + m, &first, n * 4 + 4);
    p->m40 = nb;
    p->m28 |= 0x820000;
}

// 5C5080 Gump::Close: Drops waiting events of the gump and removes it from its parent, which deletes it.
void Gump::Close_5C5080() { g_Mgr_007532C8->DropEventsForGump(this); if (m_24) m_24->RemoveChild(this); }
