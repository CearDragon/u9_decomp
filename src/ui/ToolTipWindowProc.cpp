// vc5flags: /Oa
/* Pk_RSb: fun_005dd0a0 (RSb_sonnet) */
#include "process/ProcessTable_5D9F90.h"
// 5DD0A0 ToolTip_WindowProc: Window procedure of the tooltip window.
long __stdcall Proc_5DD0A0(void *hwnd, unsigned msg, unsigned wp, long lp) {
    long lp0 = lp;
    Pt_5DD0A0 pt;
    Sz_5DD0A0 sz;
    Ps_5DD0A0 ps;
    ToolTip_RelayMessage((int)hwnd, msg, wp, lp, 1);
    switch (msg) {
    case 2:
        ToolTip_ParentGone(hwnd);
        break;
    case 0xf: {
        void *hdc = BeginPaint(hwnd, &ps);
        void *old = 0;
        void *f = GetStockObject(12);
        if (f) old = SelectObject(hdc, f);
        void *br = CreateSolidBrush(0x80ffff);
        if (br) { FillRect(hdc, &ps.rc, br); DeleteObject(br); }
        SetBkMode(hdc, 1);
        *(char *)&lp = 0x20;
        GetTextExtentPoint32A(hdc, (char *)&lp, 1, &sz);
        const char *t = g_tipText_5DD0A0;
        TextOutA(hdc, sz.cx / 2, g_scr_5DD0A0->h8 / 2, t, strlen(t));
        if (old) SelectObject(hdc, old);
        EndPaint(hwnd, &ps);
        return 1;
    }
    case 0xa0:
    case 0x200:
        pt.x = lp0 & 0xffff;
        pt.y = (unsigned)lp0 >> 16;
        ClientToScreen(hwnd, &pt);
        ToolTip_Track(msg, pt.x, pt.y, g_tipHot_5DD0A0);
    }
    { int rs_r = DefWindowProcA(hwnd, msg, wp, lp0); return rs_r; }
}
