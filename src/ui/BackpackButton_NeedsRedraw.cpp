#include "ui/BackpackButton_753640.h"
// 5CC680 BackpackButton::NeedsRedraw: Returns 1 while it flashes or when the amount of gold has changed.
int BackpackButton::NeedsRedraw()
{
    int ch = 0;
    int v = Gold_GetAvatarAmount();
    if (v != f80) {
        f80 = v;
        ch = 1;
    }
    return (f84 != 0) | ch;
}
