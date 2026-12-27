#include "ui/TextInputGump.h"

// 41CC60 TextInputGump::OnKey: Passes the key to the edit line and redraws.
int TextInputGump::OnKey(int a)
{
    int r = m_b4->vf014(a);
    vf038(&m_2c);
    return r;
}

// 41CC90 TextInputGump::OnChildEvent: Closes the window when the edit line reports the end of the input.
int TextInputGump::OnChildEvent(Evt_00742560 *e)
{
    if (e->w0c == 1) Close_4BDB40();
    return 1;
}

// 41CCB0 TextInputGump::OnMouse: Passes the mouse to the edit line.
void TextInputGump::vf008(int a) { m_b4->vf008(a); }
