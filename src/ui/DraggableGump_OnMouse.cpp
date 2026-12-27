// vc5flags: /Oa
/* DraggableGump: fun_005c56a0 (Z19d_sonnet, lead fix) */
#include "ui/DraggableGump.h"
// 5C56A0 DraggableGump::OnMouse: Left button drags the gump, right button closes it.
int DraggableGump::vf008(Msg_DraggableGump *m)
{
    switch (m->code) {
    case 4: {
        int y = m->y;
        int x = m->x;
        if (vf044(x - f2c, y - f30, -1))
            break;
        CaptureMouse();
        f6c = 1;
        f78 = x - f2c;
        f7c = y - f30;
        return 1;
    }
    case 2:
        ReleaseMouse();
        if (vf044(m->x - f2c, m->y - f30, -1))
            break;
        f6c = 0;
        if (f4d)
            f4d = 0;
        return 1;
    case 0x800:
        if (vf044(m->x - f2c, m->y - f30, -1))
            break;
        if (f6d)
            Close();
        return 1;
    case 0x10000:
        if (f6c) {
            f6c = 0;
            f4d = 1;
            s50.BringToFront();
        }
        if (!f4d)
            break;
        f6d = 0;
        MoveTo_5C5100(m->x - f78, m->y - f7c);
        return 1;
    case 0x1000:
        if (!vf044(m->x - f2c, m->y - f30, -1)) {
            f6d = 1;
            return 1;
        }
        break;
    }
    return 0;
}
