#include "ui/PushButtonGump.h"

char g_flag_01325a80;
// 5D50D0 PushButtonGump::PushButtonGump: Constructor: makes the button base and clears the pressed state that all buttons share.
PushButtonGump::PushButtonGump(unsigned char c, Obj90_007536A0 *o)
    : Mid_007541C0(c, o)
{
    g_flag_01325a80 = 0;
}

// 5D5130 PushButtonGump::OnMouse: As the button base, and shows the normal look again when the mouse button is released.
int PushButtonGump::vf008(Msg_PushButtonGump *m)
{
    OnMouse(m);
    if (m->code == 2 || (m->code == 0x800 && !g_flag_01325a80)) {
        SetShown();
        v38(&f2c);
        return 1;
    }
    return 0;
}
