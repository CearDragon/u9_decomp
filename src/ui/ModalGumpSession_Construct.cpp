// vc5flags: /Oa
#include "ui/ModalGumpSession.h"
void *operator new(unsigned);
// 5C4100 ModalGumpSession::ModalGumpSession: Makes an empty root gump, puts the gump into it and changes to a new current event.
Holder_5C4100::Holder_5C4100(Mgr_5C4100 *m, Wnd_5C47C0 *child, int *p) {
    mgr = m;
    if (child) {
        old = m->m14;
        m->m14 = new L20_5C4100(1, 0, 0, 0, 0, 0, 0);
        Win_5C4100 *w = new Win_5C4100(Id2_5C4100(0x10000u, 0), 0, 0x100001, p);
        m->PushRoot(w);
        child->m24 = w;
        ((Fw_5C4100 *)&w->l18)->Add(child);
    }
}
