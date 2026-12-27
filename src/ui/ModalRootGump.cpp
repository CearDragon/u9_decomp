#include "ui/ModalRootGump.h"
// 5C40C0 ModalRootGump::OnIdle: Passes the idle event on to its first child; returns 1.
int ModalRootGump::OnIdle(int a) {
    Child_00753268* c = m_1c;
    if (c && (c->m_28 & 1)) c->vf004(a);
    return 1;
}
// 5C40E0 ModalRootGump::OnChildEvent: Stores the value of the child's event as the result of the modal run; returns 1.
int ModalRootGump::OnChildEvent(Arg_00753268* a) { *m_6c = a->m_c; return 1; }
