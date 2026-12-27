#include "ui/OFCBar.h"
#include "ofc/OFC_5DB1D0.h"

/* Area_5DB840: fun_005db840, fun_005db870, fun_005db8c0, fun_005db960, fun_005dbad0, fun_005dbbe0, fun_005dbf20, fun_005dbf40, fun_005dbf70, fun_005dbfb0, fun_005dbfe0, fun_005dc060 (A5i_sonnet) */
// 5DB840 OFC_AddModelessDialog: Remembers a dialog that runs beside the program.
void __fastcall OFC_AddModelessDialog(int k)
{
    int i;
    for (i = 0; i < g_listN_5DB840; i++)
        if (g_listA_5DB840[i] == k) return;
    g_listA_5DB840[g_listN_5DB840++] = k;
}
// 5DB870 OFC_RemoveModelessDialog: Forgets a dialog that runs beside the program.
void __fastcall OFC_RemoveModelessDialog(int k)
{
    int i;
    for (i = 0; i < g_listN_5DB840; i++) {
        if (g_listA_5DB840[i] == k) {
            int j = i + 1;
            for (; j < g_listN_5DB840; j++) g_listA_5DB840[j - 1] = g_listA_5DB840[j];
            g_listN_5DB840--;
            return;
        }
    }
}
// 5DB8C0 OFC_AddBar: Puts a bar in the table.
void __fastcall OFC_AddBar(int k, int v)
{
    int i;
    for (i = 0; i < g_mapN_5DB8C0; i++)
        if (g_keys_5DB8C0[i] == k) { g_vals_5DB8C0[i] = v; return; }
    g_keys_5DB8C0[g_mapN_5DB8C0] = k;
    g_vals_5DB8C0[g_mapN_5DB8C0] = v;
    g_mapN_5DB8C0++;
}
// 5DB960 OFC_NewControlId: Returns the next free number for a control.
int __stdcall OFC_NewControlId(void)
{
    int a = g_q_5DB960;
    if (a == 0) {
        g_q_5DB960 = g_p_5DB960 - 1;
        g_s_5DB960 = g_r_5DB960;
    } else
        g_q_5DB960 = a - 1;
    return g_s_5DB960++;
}
// 5DBAD0 OFCWindow::PlaceCornerBox: Moves the gray box to the place between the scroll bars.
int W_5DBAD0::PlaceCornerBox()
{
    int h = h68;
    if (h) {
        E_5DBFB0 *a = e58;
        if (a) {
            E_5DBFB0 *b = e5c;
            if (b) {
                int r[4];
                g_GetClientRect_5DBAD0(hwnd, r);
                int w = a->m4c;
                int hh = b->m4c;
                int x = r[2] - w;
                int y = r[3] - hh;
                if (e50) y -= e50->m4c;
                if (g_root_5DBAD0->e60) x -= g_root_5DBAD0->e60->m4c;
                return g_MoveWindow_5DBAD0(h, x, y, w, hh, 1);
            }
        }
    }
    return 0;
}
// 5DBBE0 DirectoryMemory::DirectoryMemory: Constructor: empties eight 256-byte places for the last used directories.
Tab_5DBBE0::Tab_5DBBE0()
{
    for (int i = 0; i < 8; i++) s[i][0] = 0;
    a = 0;
    b = 0;
}
// 5DBF20 OFCCursorStack::OFCCursorStack: Constructor with the first mouse pointer.
CurStk_5DBF20::CurStk_5DBF20(int c)
{
    n = 0;
    cur = 0;
    Push(c);
}
// 5DBF40 OFCCursorStack::Push: Shows a new mouse pointer and remembers the old one.
void CurStk_5DBF20::Push(int c)
{
    stk[n] = cur;
    n++;
    g_SetCursor_5DBF20(c);
    cur = c;
}
// 5DBF70 OFCCursorStack::Pop: Shows the mouse pointer that was used before.
void CurStk_5DBF20::pop()
{
    if (n) {
        n--;
        cur = stk[n];
        g_SetCursor_5DBF20(cur);
    }
}
// 5DBFB0 OFCBar::OFCBar: Constructor of a bar of one kind.
E_5DBFB0::E_5DBFB0()
{
    m4c = -1;
    m44 = 0;
    m40 = 0;
    m54 = 0;
    m50 = 1;
}
extern int g_next_5DBFE0[];   // 0x1327648
// 5DBFE0 OFCBar::UpdateControls: Shows the values of the variables linked to the bar.
void E_5DBFB0::UpdateControls(int a)
{
    int i = idx8;
    if (i >= 0) {
        int t = type;
        do {
            if (t == 4 || t == 8)
                OFC_UpdateControl(parent->hwnd, a, i);
            else
                OFC_UpdateControl(hwnd, a, i);
            i = g_next_5DBFE0[i];
        } while (i >= 0);
    }
}
// 5DC060 OFCBar::~OFCBar: Destructor: destroys the bar.
E_5DBFB0::~E_5DBFB0()
{
    ((D_007542F8 *)this)->Destroy();
    W_5DBAD0 *p = parent;
    if (p) {
        int t = type;
        if (t == 1) p->e50 = 0;
        else if (t == 16) p->e60 = 0;
        else if (t == 2) p->e54 = 0;
        else if (t == 4) p->e58 = 0;
        else if (t == 8) p->e5c = 0;
        else if (t == 32) p->e64 = 0;
    }
}
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(int);
void __fastcall OFC_RemoveBar_5DB910(int);
// 5DC030 OFCBar::Destroy: Destroys the window of the bar.
void E_5DBFB0::Destroy_5DC030() {
    if (m44) {
        int h = hwnd;
        DestroyWindow(h);
        m44 = 0;
        OFC_RemoveBar_5DB910(h);
        ClearHandles();
    }
}

#pragma optimize("w", on)
// 5DC130 OFCBar::Create: Makes the window of a tool bar or status bar.
int Bar_5DC130::Create_5DC130(Wnd_5DB1D0 *p, int id_, int style, int t)
{
    if (m44 == 0 && p != 0 && p->m3c != 0) {
        id = id_;
        type = t;
        parent = p;
        if (t == 1) { if (p->e50) return 0; }
        if (t == 2) { if (p->e54) return 0; }
        if (t == 0x10) { if (p->e60) return 0; }
        if (t == 0x20) { if (p->e64) return 0; }
        if (m4c < 0) m24 = m4c = OFC_GetBarSize(t);
        if (id_ < 0) id = OFC_NewControlId();
        if (style < 0) style = 0x50000000;
        style &= 0xfdffffff;
        if (t == 0x20) {
            m50 = 0;
            hwnd = CreateWindowExA(0, s_nored_5DB1D0, 0, style, 0, 0, 1, 1, p->hwnd, id, g_hinst_5DB1D0, 0);
        } else if (t == 0x10) {
            m50 = 0;
            hwnd = CreateWindowExA(0x200, s_white_5DB1D0, 0, style, 0, 0, 1, 1, p->hwnd, id, g_hinst_5DB1D0, 0);
        } else if (t == 2) {
            hwnd = CreateWindowExA(0x200, s_bar1_5DB1D0, 0, style, 0, 0, 1, 1, p->hwnd, id, g_hinst_5DB1D0, 0);
        } else if (m54 != 0) {
            hwnd = CreateWindowExA(0x200, s_bar2_5DB1D0, 0, style, 0, 0, 1, 1, p->hwnd, id, g_hinst_5DB1D0, 0);
        } else {
            hwnd = CreateWindowExA(0, s_bar3_5DB1D0, 0, style, 0, 0, 1, 1, p->hwnd, id, g_hinst_5DB1D0, 0);
        }
        if (hwnd) {
            m44 = 1;
            if (type == 1) parent->e50 = this;
            else if (type == 2) parent->e54 = this;
            else if (type == 0x10) parent->e60 = this;
            else if (type == 0x20) parent->e64 = this;
            OFC_AddBar(hwnd, (int)this);
            OFC_LayoutBar(this);
        }
        return hwnd;
    }
    return 0;
}
#pragma optimize("", on)

// 5DC300 OFCBar::CreateScrollBar: Makes a scroll bar at the edge of the window.
int Bar_5DC130::CreateScrollBar(Wnd_5DB1D0 *p, int id_, int style, int t)
{
    if (m44 == 0 && p != 0 && p->m3c != 0) {
        id = id_;
        parent = p;
        type = t;
        if (t < 0) type = 4;
        int ty = type;
        if (ty == 4) m24 = m4c = GetSystemMetrics(0x14);
        else m24 = m4c = GetSystemMetrics(3);
        if (id_ < 0) id = OFC_NewControlId();
        if (style < 0) {
            style = 0x50000000;
            if (ty == 4) style = 0x50000001;
        }
        int h = CreateWindowExA(0, s_scroll_5DB1D0, 0, style, 0, 0, 1, 1, p->hwnd, id, g_hinst_5DB1D0, 0);
        hwnd = h;
        if (h) {
            m44 = 1;
            if (type == 4) parent->e58 = this;
            else parent->e5c = this;
            OFC_AddBar(h, (int)this);
            OFC_LayoutBar(this);
            UpdateControls(1);
        }
        return hwnd;
    }
    return 0;
}
