#include "ui/ToolTip_5DCDE0_2.h"
// 5DD290 ToolTip_Track: Follows the mouse and hides the tooltip when it leaves the control.
void __fastcall ToolTip_Track(int msg, int x, int y, Hot_5DD290 *h) {
    void *hw = (void *)h->hwnd;
    void *c = GetWindow(hw, 5);
    tagRECT_5DCDE0 rc;
    while (c) {
        if (GetWindowLongA(c, -16) & 0x10000000) {
            GetWindowRect(c, &rc);
            if (x >= rc.left && x < rc.right && y >= rc.top && y <= rc.bottom) {
                for (int i = 0; i < h->count; i++) {
                    if (h->list[i] == (int)c) goto found;
                }
            }
        }
    next:
        c = GetWindow(c, 2);
    }
done:
    ToolTip_Hide(x, y);
    g_lastWnd_5DCDE0 = (void *)-1;
    return;
found:
    {
        int id = GetWindowLongA(c, -12);
        int k = h->idx8;
        while (k >= 0) {
            if (g_ctlId_5DCDE0[k] == id) {
                if (g_lastWnd_5DCDE0 == c && !g_tipTimer_5DCDE0 && !g_tipOn_5DCDE0) return;
                if (g_lastWnd_5DCDE0 != c && (g_tipTimer_5DCDE0 || g_tipOn_5DCDE0)) ToolTip_Hide(-1, -1);
                char *t = g_ctlText_5DCDE0[k];
                g_lastWnd_5DCDE0 = c;
                if (t) {
                    g_tipParent_5DCDE0 = hw;
                    g_tipHot_5DCDE0 = h;
                    g_tipText_5DCDE0 = t;
                    g_tipX_5DCDE0 = (rc.right - rc.left) / 2 + rc.left;
                    g_tipY_5DCDE0 = (rc.bottom - rc.top) / 2 + rc.top;
                    ToolTip_RestartTimer(msg, x, y);
                    return;
                }
                goto done;
            }
            k = g_ctlNext_5DCDE0[k];
        }
        goto done;
    }
}
