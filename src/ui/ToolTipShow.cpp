#include "ui/ToolTip_5DCDE0_2.h"
extern "C" unsigned strlen(const char *);
// 5DCDE0 ToolTip_Show: Shows the tooltip of the control under the mouse.
void __fastcall ToolTip_Show() {
    if (!g_tipWnd_5DCDE0) {
        SendMessageA(g_tipParent_5DCDE0, 0x7e9, 1, GetWindowLongA(g_lastWnd_5DCDE0, -12));
        void *dc = GetDC(g_tipParent_5DCDE0);
        char sp = ' ';
        tagSIZE_5DCDE0 s1, s2;
        void *font = GetStockObject(12);
        if (font) {
            void *old = SelectObject(dc, font);
            GetTextExtentPoint32A(dc, g_tipText_5DCDE0, strlen(g_tipText_5DCDE0), &s1);
            GetTextExtentPoint32A(dc, &sp, 1, &s2);
            SelectObject(dc, old);
        } else {
            GetTextExtentPoint32A(dc, g_tipText_5DCDE0, strlen(g_tipText_5DCDE0), &s1);
            GetTextExtentPoint32A(dc, &sp, 1, &s2);
        }
        ReleaseDC(g_tipParent_5DCDE0, dc);
        int x = g_tipX_5DCDE0;
        int y = g_tipY_5DCDE0;
        int w = s2.cx * 2 + s1.cx;
        Scr_5DCDE0 *sc = g_scr_5DCDE0;
        int h = s1.cy + sc->pad8 * 2;
        int q = (sc->line10 * 2) / 3;
        y += q;
        int sw = sc->w60, sh = sc->h64;
        if (w + x > sw) x = sw - w;
        if (h + y > sh) y = sh - q / 2 - h - q;
        g_tipWnd_5DCDE0 = CreateWindowExA(0, "OFCToolTipClass", g_tipEmpty_5DCDE0, 0x80800000, 0, 0, 0, 0, g_tipParent_5DCDE0, 0, g_hinst_5DCDE0, 0);
        SetWindowPos(g_tipWnd_5DCDE0, 0, x, y, w, h, 0x54);
        UpdateWindow(g_tipWnd_5DCDE0);
    }
}
