// vc5flags: /Od /Ox /Ob2 /Gy
/* Developer window "NPCs on the highway" of 1.18 and older, on the monochrome screen. 1.19f removed it. */
#if U9_VER < 119
#include "actor/NpcHighwayWindow_4FB3B0.h"
NpcHighwayWindow *g_npcHighwayWindow;
char g_npcHighwayBlank[] =    // 80 spaces; an array, so that strcat has to measure it
    "                                                                                ";

// 4FB3B0 (1.18) NpcHighwayWindow::Reset: Marks the window as closed and empty.
void NpcHighwayWindow::Reset()
{
    m_open = 0;
    m_lines = 0;
}

// 4FB3C0 (1.18) NpcHighwayWindow::Show: Opens and clears the screen if the window is not open yet.
void NpcHighwayWindow::Show()
{
    if (!m_open) {
        m_open = 1;
        m_lastTick = 0;
        Open();
        Clear();
    }
}

// 4FB3F0 (1.18) NpcHighwayWindow::Hide: Clears and closes the screen.
void NpcHighwayWindow::Hide()
{
    if (m_open) {
        m_open = 0;
        Clear();
        Close();
    }
}

// 4FB420 (1.18) NpcHighwayWindow::Update: Once a second lists the walkers on the highway: name, node, NPC value; two columns.
void NpcHighwayWindow::Update()
{
    char text[256];
    if (!m_open)
        return;
    if (GetTickCount() - m_lastTick < 1000)
        return;
    m_lastTick = GetTickCount();
    GotoXY(0, 0);
    MonoConsole_Printf(this, "--------------------Npcs on the Highway-------------------");
    int row = 1;
    int y = 1;
    HighwayWalker *w = g_highwayMgr->m_walkers;
    for (int i = 0; i < g_highwayMgr->m_count; i++, w++) {
        NpcRecord *r = &g_NpcTable[w->m_npc];
        sprintf(text, "%15s %.5d (%.3d)", r->m_name, g_highwayMgr->m_routes[w->m_path].m_nodes[w->m_step], r->m_58);
        if (w->m_flags & 1)
            strcat(text, " Pathfinding");
        strcat(text, g_npcHighwayBlank);
        GotoXY(0, row);
        if (y == 24) {
            GotoXY(40, row);
            if (row == 23) {
                MonoConsole_Printf(this, text);
                break;
            }
        }
        MonoConsole_Printf(this, text);
        row++;
        if (y < 24)
            y++;
        else if (row == 24)
            row = 1;
    }
    for (int j = y; j <= m_lines; j++) {
        GotoXY(0, j);
        MonoConsole_Printf(this, g_npcHighwayBlank);
    }
    m_lines = y;
    GotoXY(0, y - 1);
}

// 4FB620 (1.18) NpcHighwayWindow_Open: Creates the window on first use and shows it. Unused.
void NpcHighwayWindow_Open()
{
    MonoScreen_Clear();
    if (!g_npcHighwayWindow)
        g_npcHighwayWindow = new NpcHighwayWindow;
    g_npcHighwayWindow->Show();
}

// 4FB6C0 (1.18) NpcHighwayWindow_Close: Hides the window if there is one. Unused.
void NpcHighwayWindow_Close()
{
    if (g_npcHighwayWindow)
        g_npcHighwayWindow->Hide();
}

// 4FB6F0 (1.18) NpcHighwayWindow_Update: Updates the window if there is one. Unused.
void NpcHighwayWindow_Update()
{
    if (g_npcHighwayWindow)
        g_npcHighwayWindow->Update();
}
#endif
