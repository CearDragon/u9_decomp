#include "ui/GumpList_5C4100.h"

void *operator new(unsigned);
void operator delete(void *);
// 5C4280 GumpDispatcher::RunModal: Shows a gump alone and handles its events until it is closed; returns its result. Unused.
Wnd_5C47C0 *Mgr_5C4100::RunModal(Wnd_5C47C0 *w) {
    Wnd_5C47C0 *c ; { Wnd_5C47C0 * rs_t = w; { Wnd_5C47C0 * rs_t = rs_t; c = rs_t; } }
    if (!c) return 0;
    Holder_5C4100 *h = new Holder_5C4100(this, c, (int *)&w);
    h->Run();
    delete h;
    return w;
}

/* Pk_S3c: fun_005c4d60 (S3c_sonnet) */
class Gump;
struct St_007532C8 { int state; void Render(Gump *); };
void St_007532C8::Render(Gump *) {}
struct Own_007532C8 { void RemoveChild(Gump *); };
void Own_007532C8::RemoveChild(Gump *) {}
struct Mgr_007532C8 {
    char _0[8];
    char *q;
    unsigned head, tail;
    void DropEventsForGump(Gump *);
};
// 5C4320 GumpDispatcher::DropEventsForGump: Takes a gump out of all waiting events.
void Mgr_007532C8::DropEventsForGump(Gump *o) {
    unsigned i = head;
    while (i != tail) {
        int *e = (int *)(head * 32 + 0x18 + q);
        if (*e == (int)o) *e = 0;
        i = (i + 1) & 0x1f;
    }
}
Mgr_007532C8 *g_Mgr_007532C8;
struct M_5C4D60 { void SetVisible(int, int); };
extern M_5C4D60 *g_5C4D60;
class Gump { public: virtual void vptr_007532C8(); void PopVisibility(); int TakeRedrawFlag(); char _4[0x38]; unsigned m3c; char _40[0x20]; int m60; };
// 5C4D60 Gump::PopVisibility: Takes back the last PushVisibility.
void Gump::PopVisibility() {
    m3c >>= 2;
    g_5C4D60->SetVisible(m60, m3c & 1);
}
int Gump::TakeRedrawFlag() { return 0; }
