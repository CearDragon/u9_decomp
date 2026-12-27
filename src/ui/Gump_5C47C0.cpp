// vc5flags: /Oa
#include "ui/Gump_498720.h"

/* Pk_O1h: fun_005c47c0 (O1h_sonnet) */
struct Msg_5C47C0 { int code, x, y, f0c, f10, f14, f18, f1c; };
class Wnd_5C47C0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual char v44(int, int, int);
    int _4;
    Wnd_5C47C0 *next;
    char _c[0x20 - 0xc];
    Wnd_5C47C0 *child;
    char _24[8];
    int left, top, right, bottom;
    unsigned flags;
    int IsPointInRect(Msg_5C47C0 *);
    Wnd_5C47C0 *nextOf(Wnd_5C47C0 *n) { return n == 0 ? child : n->next; }
    bool ok(Wnd_5C47C0 *n) { return n != 0; }
    Wnd_5C47C0 *FindGumpAt(Msg_5C47C0);
};
// 5C47C0 Gump::FindGumpAt: Returns the shown gump that is visible at a point, children first, or null.
Wnd_5C47C0 *Wnd_5C47C0::FindGumpAt(Msg_5C47C0 m) {
    if (!IsPointInRect(&m) || !(flags & 1))
        return 0;
    if (flags & 2) {
        Wnd_5C47C0 *n = 0;
        m.x -= left;
        m.y -= top;
        while (ok(n = nextOf(n))) {
            Wnd_5C47C0 *r = n->FindGumpAt(m);
            if (r)
                return r;
        }
        m.x += left;
        m.y += top;
    }
    return v44(m.x - left, m.y - top, -1) ? 0 : this;
}

/* Pk_O2a: fun_005c4890 (O2a_sonnet) */
inline bool it_5C4890(Gump_5C4890 *g, Gump_5C4890 *&c) { if (!c) c = g->m_18.last; else c = c->m_08; return c != 0; }
// 5C4890 Gump::FindGumpAtExcept: Like FindGumpAt, but leaves out one gump and one kind of gumps.
Gump_5C4890 *Gump_5C4890::FindGumpAtExcept(Msg_5C4890 e, Gump_5C4890 *skip, unsigned id)
{
    if (!skip && !id) return FindGumpAt(e);
    if (IsPointInRect(&e) && (m_3c & 1)) {
        if (m_3c & 2) {
            Gump_5C4890 *c = 0;
            e.x -= m_2c; e.y -= m_30;
            while (it_5C4890(this, c)) {
                Gump_5C4890 *r = c->FindGumpAtExcept(e, skip, id);
                if (r) return r;
            }
            e.x += m_2c;
            e.y += m_30;
        }
        if (skip != this && id != m_0c >> 16)
            if (!v44(e.x - m_2c, e.y - m_30, -1)) return this;
    }
    return 0;
}
