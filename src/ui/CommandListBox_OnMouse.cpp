#include "ui/CommandListBox_753890.h"
// 5CF400 CommandListBox::OnMouse: Selects a line and reports it when the button is released.
int CommandListBox::OnMouse(M008_00753D60 *m) {
    switch (m->code) {
    case 0x10000:
        SelectAtMouse(m);
        return 0;
    case 4:
        SelectAtMouse(m);
        return 0;
    case 2: {
        Ev_00753EE0 ev;
        PostEvent(ev.Init(0x100000, f6c, 0, 1, this, f24, 0));
        return 0;
    }
    }
    return 0;
}
