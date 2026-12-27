#include "ui/LabelGump.h"
inline void LabelGump::SetText_41ABC0(int w, char *s)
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
// 41AAF0 LabelGump::LabelGump: Constructor of a one-line text with a font.
LabelGump::LabelGump(Cfg_00753EE0 cfg, int p, int w, char *s)
    : Base_00753EE0(cfg, p, -2)
{
    SetText_41ABC0(w, s);
}
