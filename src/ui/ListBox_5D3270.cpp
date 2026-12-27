#include "ui/ListBox_753D60.h"

// 5D3270 ListBox::OnChildEvent: The scroll bar was moved: draws the list again.
int ListBox::OnChildEvent(M010_00753D60 *m) {
    if (f88 && m->f0c == 1) {
        Ev_00753EE0 ev;
        PostEvent(ev.Init(0x100000, 0, 0, 3, this, f24, 0));
    }
    Refresh();
    return 0;
}

// 5D34C0 ListBox::GetItem: Returns the text of a line or null.
char *ListBox::GetItem(int i) {
    if (i < f78 && i >= 0) {
        if (f80 == -1) return f84[i];
        return (char *)f84 + i * f80;
    }
    return 0;
}
