#include "ui/LabelGump.h"

// 41ABC0 LabelGump::SetText: Sets font and text and makes the rectangle fit the text.
void LabelGump::SetText_41ABC0(int w, char *s)
{
    S_007422A8 t(w, 0, 0);
    t.MeasureText(&rc, s, -1);
    f6c = s;
    f78 = w;
    f70 = rc.l;
    f74 = -rc.t;
    rc.b += f74;
    rc.t = 0;
}

// 41AC60 LabelGump::Draw: Prints the text.
void LabelGump::Draw(int, int x, int y)
{
    S_007422A8 t(f78, f70 + x, f74 + y);
    t.DrawText_5C5C00(f6c, -1);
}
