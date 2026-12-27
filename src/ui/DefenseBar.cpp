#include "ui/DefenseBar_753B60.h"

// 5D1AF0 DefenseBar::NeedsRedraw: Returns 1 while it flashes or when the defense has changed.
int DefenseBar::NeedsRedraw()
{
    int ch = 0;
    unsigned char s = Avatar_RollArmorDefense(0);
    s += Avatar_GetShieldDefense(0);
    if (s != f7c) {
        f7c = s;
        ch = 1;
    }
    return f7e | ch;
}

// 5D1CA0 DefenseBar::OnMouse: Ignores the mouse; returns 0.
int DefenseBar::OnMouse(int *)
{
    return 0;
}
