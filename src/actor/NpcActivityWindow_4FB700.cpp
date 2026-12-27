// vc5flags: /Od /Ox /Ob2 /Gy
/* Developer window "NPC activities" of 1.18 and older, on the monochrome screen. 1.19f removed it. */
#if U9_VER < 119
#include "actor/NpcActivityWindow_4FB700.h"
NpcActivityWindow *g_npcActivityWindow;
char g_npcActivityBlank[] =    // 80 spaces; an array, so that strcat has to measure it
    "                                                                                ";

// 4FB700 (1.18) NpcActivityWindow::Reset: Marks the window as closed and empty.
void NpcActivityWindow::Reset()
{
    m_open = 0;
    m_lines = 0;
    m_map = 0;
}

// 4FB720 (1.18) NpcActivityWindow::Show: Opens and clears the screen if the window is not open yet.
void NpcActivityWindow::Show()
{
    if (!m_open) {
        m_open = 1;
        m_lastTick = 0;
        Open();
        Clear();
    }
}

// 4FB750 (1.18) NpcActivityWindow::Hide: Clears and closes the screen.
void NpcActivityWindow::Hide()
{
    if (m_open) {
        m_open = 0;
        Clear();
        Close();
    }
}

// 4FB780 (1.18) NpcActivityWindow::Update: Once a second lists up to 24 NPCs of the window's map with activity and state marks.
void NpcActivityWindow::Update()
{
    char text[256];
    char number[256];
    if (!m_open)
        return;
    if (GetTickCount() - m_lastTick < 1000)
        return;
    m_lastTick = GetTickCount();
    GotoXY(0, 0);
    MonoConsole_Printf(this, "--------------------NPC Activies-------------------");
    int y = 1;
    NpcRecord *r = g_NpcTable;
    for (int i = 0; i < 512; i++, r++) {
        if (r->m_used && r->m_58) {
            NpcObject *o = r->GetObject();
            if (o->m_map != m_map && g_Recs16[o->m_map].m_parentMap != m_map)
                continue;
            unsigned short a = r->m_activity;
            if (a) {
                if (a == 0xfffe)
                    sprintf(text, "%10s Convo", r->m_name);
                else if (a == 0xffff)
                    sprintf(text, "%10s Combat", r->m_name);
                else
                    sprintf(text, "%10s %10s %d", r->m_name, g_ActivityNames[a], r->m_f0);
                if (r->m_flags & 0x40000000) {
                    sprintf(number, " (%d)", r->m_f8);
                    strcat(text, number);
                }
                if (r->m_onPath)
                    strcat(text, " (P)");
                if (r->m_pendingActivity.m_number)
                    strcat(text, " (Pending)");
                if (o->m_flags & 0x10) {
                    if (!o->GetActorControl()->m_brain->vf09C())
                        strcat(text, " (M)");
                }
            } else
                sprintf(text, "%10s ", r->m_name);
            strcat(text, g_npcActivityBlank);
            GotoXY(0, y);
            MonoConsole_Printf(this, text);
            if (y >= 24)
                break;
            y++;
        }
    }
    int count = y;
    while (y <= m_lines) {
        GotoXY(0, y);
        MonoConsole_Printf(this, g_npcActivityBlank);
        y++;
    }
    m_lines = count;
    GotoXY(0, count - 1);
}

// 4FBA80 (1.18) NpcActivityWindow_Open: Creates the window on first use and shows it. Unused.
void NpcActivityWindow_Open()
{
    MonoScreen_Clear();
    if (!g_npcActivityWindow)
        g_npcActivityWindow = new NpcActivityWindow;
    g_npcActivityWindow->SetMap(g_9913ac);
    g_npcActivityWindow->Show();
}

// 4FBB40 (1.18) NpcActivityWindow_Close: Hides the window if there is one. Unused.
void NpcActivityWindow_Close()
{
    if (g_npcActivityWindow)
        g_npcActivityWindow->Hide();
}

// 4FBB70 (1.18) NpcActivityWindow_Update: Updates the window if there is one. Unused.
void NpcActivityWindow_Update()
{
    if (g_npcActivityWindow)
        g_npcActivityWindow->Update();
}
#endif
