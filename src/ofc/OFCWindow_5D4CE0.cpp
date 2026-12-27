#include "ofc/OFCWindow_5D4540.h"
// 5D4CE0 ScrollThumb::GetValue: Returns the present value.
int Bar_5D4540::GetValue() { return f88; }
// 5D6170 OFCWindow::DrawPoint: Means to draw one point, but the line it uses has no length.
void Win_5D55F0::DrawPoint(int x, int y, int pen) {
    int h = hwnd;
    int dc = q_GetDC(h);
    g_SelectObject_5D6170(dc, pen);
    g_MoveToEx_5D6170(dc, x, y, 0);
    g_LineTo_5D6170(dc, x, y);
    q_ReleaseDC(h, dc);
}
// 5D6040 OFCWindow::DrawRectangle: Draws a filled rectangle in the window.
void Win_5D55F0::DrawRectangle(int a, int b, int c, int d, int pen, int brush) {
    int h = hwnd;
    int dc = q_GetDC(h);
    int (__stdcall *so)(int, int) = g_SelectObject_5D6170;
    so(dc, pen);
    so(dc, brush);
    g_Rectangle_5D6170(dc, a, b, c, d);
    q_ReleaseDC(h, dc);
}
// 5D61C0 OFCWindow::SetPalette: Gives the window a new palette.
void Win_5D55F0::SetPalette_5D61C0(int pal) {
    int h = hwnd;
    if (h && pal) {
        int dc = q_GetDC(h);
        ma4 = q_CreatePalette(pal);
        ma8 = q_SelectPalette(dc, ma4, 0);
        q_RealizePalette(dc);
        q_ReleaseDC(h, dc);
        m40 |= 0x80;
    }
}
// 5D5EB0 OFCWindow::GetInnerRect: Gives the part of the window that the bars leave free.
void Win_5D55F0::GetInnerRect(int *r) {
    if (m64) { g_GetClientRect_5DBAD0(m64->h, r); return; }
    g_GetClientRect_5DBAD0(hwnd, r);
    if (m54) r[1] += m54->m4c;
    if (m50) r[3] -= m50->m4c;
    if (m5c) r[3] -= m5c->m4c;
    if (m58) r[2] -= m58->m4c;
    if (m60) r[2] -= m60->m4c;
}
// 5D5BD0 OFCWindow::CreateCornerBox: Makes the small gray box between the two scroll bars.
int Win_5D55F0::CreateCornerBox() {
    if (m68) return m68;
    Kid_5D55F0 *a = m58;
    if (a) {
        Kid_5D55F0 *b = m5c;
        if (b) {
            int h = hwnd;
            int rc[4];
            g_GetClientRect_5DBAD0(h, rc);
            int x = rc[2] - a->m4c;
            int y = rc[3] - b->m4c;
            if (m50) y -= m50->m4c;
            if (m60) x -= m60->m4c;
            return m68 = g_CreateWindowExA_5D5630(0x200, s2174, 0, 0x50000000, x, y, a->m4c, b->m4c, h, 0, g_hinst_5D6380, 0);
        }
    }
    return 0;
}
#pragma intrinsic(strcpy)
extern "C" char *strcpy(char *, const char *);
// 5D5840 OFC_FindSubMenu: Finds a menu by its text.
int __fastcall OFC_FindSubMenu(int hm, const char *name) {
    char buf[0x80];
    int n = g_GetMenuItemCount_5D5840(hm);
    if (n > 0) {
        do {
            n--;
            g_GetMenuStringA_5D5840(hm, n, buf, 0x14, 0x400);
            char *p = strchr(buf, 0x26);
            if (p) strcpy(p, p + 1);
            if (g_lstrcmpiA_5D5840(buf, name) == 0) break;
        } while (n > 0);
    }
    return g_GetSubMenu_5D5840(hm, n);
}
// 5D55F0 OFCWindow::Create: Sets title and callbacks and makes the window.
int Win_5D55F0::Create_5D55F0(char *a, int b, int c, int d, int e, int f) {
    if (f >= 0) ma0 = f;
    m78 = a;
    m98 = b;
    m70 = c;
    m74 = d;
    return CreateHandle(0, e);
}
Tab_5D5420 g_tab_5D5420;
