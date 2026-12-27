#include "ui/ScrollBar.h"

// 5D4C20 ScrollBar::OnChildEvent: An arrow changes the value by one; the result is reported to the parent.
int ScrollBar::OnChildEvent(Msg_007540F0 *m) {
    Child_007540F0 *c;
    switch (m->info->code & 0xffff) {
    case 2: c = c6c; c->vf068(1); c->Refresh(); break;
    case 1: c = c6c; c->vf06C(1); c->Refresh(); break;
    }
    Ev_00753EE0 e;
    PostEvent(e.Init(0x100000, c6c->vf060(), 0, 1, this, f24, 0));
    return 0;
}

// 5D4CA0 ScrollBar::SetValue: Passes the value to the block.
void ScrollBar::SetValue(int a) { c6c->vf05C(a); }

// 5D4CB0 ScrollBar::GetValue: Returns the value of the block.
void ScrollBar::GetValue() { c6c->vf060(); }

// 5D4CC0 ScrollBar::SetRange: Passes the range to the block.
void ScrollBar::SetRange(int a) { c6c->vf064(a); }
