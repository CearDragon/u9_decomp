#include "ofc/OFC_5DB1D0.h"
// 5DCD20 ToolTip_RelayMessage: Watches the mouse messages of a control for its tooltip.
void __fastcall ToolTip_RelayMessage(int hwnd, unsigned msg, int wp, unsigned lp, int flag)
{
    Pt_5DB1D0 pt;
    if (msg == 0x201 || msg == 0x202 || msg == 0xa1 || msg == 0xa2 || (msg >= 0x100 && msg <= 0x108)) {
        GetCursorPos(&pt);
        ToolTip_Hide_5DD220(pt.x, pt.y);
    }
    if (msg == 0x200 && flag == 0) {
        int p = GetParent(hwnd);
        if (p) {
            pt.x = lp & 0xffff;
            pt.y = lp >> 16;
            ClientToScreen(hwnd, &pt);
            SendMessageA(p, 0x7e8, wp, (pt.y << 16) + pt.x);
        }
    }
}
