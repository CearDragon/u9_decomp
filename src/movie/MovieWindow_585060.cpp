#include "math/Quat_583E30.h"
#include "movie/MovieWindow_74F788.h"

// 585060 MovieWindow::RestoreScreen: Restores the display mode, cursor and renderer and deletes the window.
void Mov_583E30::RestoreScreen()
{
    if (m_b4) {
        m_b4->Restore();
        m_b4->Coop(g_Mgr_583E30->hwnd, 8);
    }
    EndFullScreen((int)this);
    g_Mov_583E30 = 0;
    g_7314_583E30 = m_a0;
    ShowCursor(1);
    g_f8d8_583E30 = 0;
    g_AEA244_583E30 = 0;
    if (g_Mgr_583E30 && g_Mgr_583E30->fbc && g_Mgr_583E30->fbc->f4)
        g_Mgr_583E30->fbc->f4->yD4();
    v4C();
}

// 585150 MovieWindow::OnKey: Stops the movie when space, Esc or Enter is pressed; returns 1.
int MovieWindow::OnKey(Msg_0074F788 *m)
{
    if (m->fb & 0x20) {
        int c = m->f0c;
        if (c == 0x20 || c == 0x1b || c == 0xd)
            Stop_584E40();
    }
    return 1;
}

// 585180 MovieWindow::OnMouse: Stops the movie on mouse event 2; returns 1.
int MovieWindow::OnMouse(Msg_0074F788 *m)
{
    if (m->code == 2) Stop_584E40();
    return 1;
}
