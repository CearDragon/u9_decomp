#include "conversation/ReplyMenuGump_7424F8.h"
// 41C910 ReplyMenuGump::OnMouse: Passes the mouse to the reply list.
int ReplyMenuGump::vf008(Ev_007424F8 *a)
{
    return m_e4->s08(a);
}
// 41C870 ReplyMenuGump::OnIdle: Passes the event to the reply list in its own coordinates.
void ReplyMenuGump::OnIdle(Ev_007424F8 *a)
{
    a->m4 -= m_2c;
    a->m8 -= m_30;
    m_e4->s04(a);
}
// 41C8E0 ReplyMenuGump::OnChildEvent: Stores the number of the clicked reply and closes the menu.
int ReplyMenuGump::OnChildEvent(Ev_007424F8 *a)
{
    m_f0 = a->mc;
    Ptr_007424F8 *q = &m_f4;
    if (q)
        *q->p = a->mc;
    Close_4BDB40();
    return 1;
}
// 41C8A0 ReplyMenuGump::OnKey: The keys 1 to 9 choose a reply and close the menu.
int ReplyMenuGump::OnKey(Ev_007424F8 *a)
{
    int i = a->mc - 0x31;
    if (i >= 0 && i < m_e0) {
        m_f0 = i;
        Ptr_007424F8 *q = &m_f4;
        if (q)
            *q->p = i;
        Close();
        return 1;
    }
    return 0;
}
