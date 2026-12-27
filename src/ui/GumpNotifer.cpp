#include "ui/GumpNotifer_4BD6C0.h"

/* GumpNotifer: fun_004bd750, fun_004bd790 (Z22d_sonnet) */
// 4BD6C0 GumpNotifer::~GumpNotifer: Destructor: closes the gump if the notifier is still armed.
GumpNotifer::~GumpNotifer()
{
    if (m_163) {
        Obj_GumpNotifer *o = g_Mgr_ADP->FindGumpByPath(m_e8, m_160);
        if (o) {
            o->m_a0 = -1;
            o->vf04C();
        }
    }
}

// 4BD790 GumpNotifer::Restart: Starts the time again and arms the notifier.
void GumpNotifer::Restart() { m_dc = m_e0; m_163 = 1; }
// 4BD750 GumpNotifer::OnTimeUp: Closes the gump, except when the time was longer than 60 s.
void GumpNotifer::OnTimeUp() {
    Obj_GumpNotifer* o = g_Mgr_ADP->FindGumpByPath(m_e8, m_160);
    if (o && !m_164) { m_163 = 0; o->vf04C(); }
}
