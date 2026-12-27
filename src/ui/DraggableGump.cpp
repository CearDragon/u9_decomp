#include "ui/DraggableGump.h"

/* DraggableGump: fun_005c5830 (Z19d_sonnet) */
// 5C5830 DraggableGump::OnFocusLost: Forgets a pressed right button; returns 1.
int DraggableGump::OnFocusLost(Msg_DraggableGump *)
{
    f6d = 0;
    return 1;
}
// 5C4D10 Gump::IsPointInRect: Returns non-zero if the point of an event is in the rectangle.
int DraggableGump::IsPointInRect(Msg_DraggableGump *m) { return g_PtInRect(&f2c, Pt_S10e(m->x, m->y)); }
// 5C5100 Gump::MoveTo: Moves the gump and its picture to a point.
void DraggableGump::MoveTo_5C5100(int a, int b) { ((Rect5D *)&f2c)->MoveTo(a, b); if (s50.f4) s50.MoveToGump(this); }
// 5C5650 DraggableGump::Close: Gives the mouse back and closes the gump.
void DraggableGump::Close() { ReleaseMouse(); Close_5C5080(); }
// 5C5840 DraggableGump::CaptureMouse: Takes all following events.
void DraggableGump::CaptureMouse() { f70 = f24->SetCapture((int)this); f74 = 1; }
// 5C5860 DraggableGump::ReleaseMouse: Gives the events back to the gump that had them before.
void DraggableGump::ReleaseMouse() { if (f74) { f24->SetCapture(f70); f70 = 0; f74 = 0; } }

// 5C55F0 DraggableGump::DraggableGump: Constructor: a gump that can be moved with the mouse.
DraggableGump::DraggableGump(Id_007536A0 id, Obj90_007536A0 *o)
    : Gump(id, o, -2)
{
    f6c = 0;
    f6d = 0;
    f70 = 0;
    f74 = 0;
}

// 5C5670 DraggableGump::ContainsPoint: Returns 1 while it is dragged and the mouse moves, else the test of the rectangle.
int DraggableGump::ContainsPoint(Msg_DraggableGump *a)
{
    if (f4d && (a->code & 0x10000))
        return 1;
    return IsPointInRect(a);
}
