// vc5flags: /Og-
/* Area_49CCA0: fun_0049ccc0, fun_0049cce0, fun_0049cd80, fun_0049cdc0, fun_0049d220, fun_0049d560, fun_0049d7a0 (A15c_sonnet) */
#include "game/GameWindow_49CCA0.h"
// 49CCC0 not named: Start-up code for one constant.
void __stdcall f49CCC0() { g_fc_49CCC0 = g_fa_49CCC0 * g_fb_49CCC0 + g_fa_49CCC0; }
// 49CCE0 not named: Start-up code for one constant.
void __stdcall f49CCE0() { g_ff_49CCE0 = g_fd_49CCE0 * g_fe_49CCE0 + g_fd_49CCE0; }
class Cls_49CD80 { public: void f49CD80(); };
// 49CD80 not named: Empty function.
void Cls_49CD80::f49CD80() { }
// 49CDC0 GameTick::GameTick: Constructor of the process that measures the time of a frame.
GameTick_49CDC0::GameTick_49CDC0()
{
    for (int i = 0; i < 128; i++)
        ring[i] = 0x42;
    idx = 0;
    last = g_timeGetTime();
    delta = 15;
    SetName(g_s_GameTick);
    *(int *)((char *)this + 0x18) = 0;
    SetRunMask(0x7f);
}
// 49D220 GameWindow::GameWindow: Constructor of the main window and central object of the game.
Av_49D220::Av_49D220()
{
    m_c8 = new Gp_49D220;
    g_gt_49D220 = new GameTick_49CDC0;
    m_bc = new Ev_49D220;
    m_c0 = new Cam_49D220(m_bc);
    m_c4 = new Cm4_49D220(m_c0);
    m_bc->SetMode(2);
    m_d4 = new Ob_49D220;
    m_d0 = 0;
    m_e4 = 0;
    m_e8 = 0;
    m_f0 = 0;
    m_f4 = 0x323436;
    m_f8 = 0;
    g_flag_49D220 = 3;
}
// 49D560 GameWindow::~GameWindow: Destructor: frees the parts of the window.
Av_49D220::~Av_49D220()
{
    if (m_d4) {
        delete m_d4;
        m_d4 = 0;
    }
    if (m_c4) {
        delete m_c4;
        m_c4 = 0;
    }
    if (m_bc) {
        delete m_bc;
        m_bc = 0;
    }
    if (m_c8) {
        delete m_c8;
        m_c8 = 0;
    }
    if (g_gt_49D220)
        g_gt_49D220->vf02C();
    if (g_pr_49D220) {
        delete g_pr_49D220;
    }
    g_flag_49D220 = 0;
}
// 49D7A0 GameWindow::RegisterKeys: Registers the keys and their commands.
int Cls_49D7A0::RegisterKeys()
{
    W_49D7A0 *w = g_om_49D7A0->GetRoot();
    if (g_pr_49D220 == 0)
        g_pr_49D220 = new Pr_49D220;
    g_pr_49D220->Init_5B2160();
    if (g_kt_49D7A0) {
        g_kt_49D7A0->AddCommand(g_slog_49D7A0, Command_LogCameraItems, 10, g_sundef_49D7A0);
        w->CreatePanels(g_kt_49D7A0);
    }
    return 1;
}
