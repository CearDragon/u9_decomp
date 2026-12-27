// vc5flags: /Od /Ox /Ob2 /Gy
/* Developer window "NPC list" of 1.18 and older, on the monochrome screen. 1.19f removed it. */
#if U9_VER < 119
#include "actor/NpcListWindow_4FAEF0.h"
NpcListWindow *g_npcListWindow;
char g_npcListBlank[] =    // 80 spaces; an array, so that strcat has to measure it
    "                                                                                ";

// 4F5750 (1.18) KeyCommand_ShowNpcList: Debug key: with modifier bit 0x20, opens the NPC list window.
void __stdcall KeyCommand_ShowNpcList(int, int, int, int, int, unsigned mods, int, int)
{
    if (mods & 0x20)
        NpcListWindow_Open();
}

// 4FAEF0 (1.18) NpcListWindow::Reset: Marks the window as closed and empty.
void NpcListWindow::Reset()
{
    m_open = 0;
    m_redraw = 0;
    m_lines = 0;
}

// 4FAF10 (1.18) NpcListWindow::Show: Opens and clears the screen; if it is open already, redraws at the next update.
void NpcListWindow::Show()
{
    if (!m_open) {
        m_open = 1;
        m_redraw = 0;
        m_lastTick = 0;
        Open();
        Clear();
    } else
        m_redraw = 1;
}

// 4FAF50 (1.18) NpcListWindow::Hide: Clears and closes the screen.
void NpcListWindow::Hide()
{
    if (m_open) {
        m_open = 0;
        Clear();
        Close();
    }
}

// 4FAF80 (1.18) NpcListWindow::Update: Once a second writes one line for each of the first 24 active NPCs: activity or combat state.
void NpcListWindow::Update()
{
    char text[256];
    char activity[256];
    char attack[256];
    if (!m_open)
        return;
    if (!m_redraw) {
        if (GetTickCount() - m_lastTick < 1000)
            return;
        m_lastTick = GetTickCount();
    }
    ActiveNpc *n = g_Npc->m_first;
    int line = 0;
    while (n && line < 24) {
        text[0] = 0;
        if (!n->m_inCombat) {
            sprintf(text, "Activity %d", n->m_npc->m_activity);
            if (n->m_npc->m_pendingActivity.m_number != 0) {
                if (n->m_npc->m_pendingActivity.m_number == 0xffff)
                    strcat(text, " - want to switch to combat");
                else {
                    sprintf(activity, " - want to switch to activity %d", n->m_npc->m_pendingActivity);
                    strcat(text, activity);
                }
            }
        } else if (!n->m_nearAvatar) {
            strcpy(text, "Stopped. Too far away from Avatar.");
        } else {
            if (n->m_control->m_brain->m_runningLockout)
                strcat(text, "Running Lockout");
            if (n->m_stunned) {
                if (text[0])
                    strcat(text, ",");
                strcat(text, "Stunned");
            }
            if (!text[0])
                strcat(text, "Combat AI");
            if (n->m_attack != -1) {
                sprintf(attack, " Attack->%d", n->m_attack);
                strcat(text, attack);
            }
        }
        if (n->m_npc->m_onPath) {
            if (text[0])
                strcat(text, " ");
            strcat(text, "(PATH)");
        }
        strcat(text, g_npcListBlank);
        GotoXY(0, line);
        MonoConsole_Printf(this, "%3d %.12s %.50s", n->m_number, n->m_npc->m_name, text);
        n = n->m_next;
        line++;
    }
    int count = line;
    while (line <= m_lines) {
        GotoXY(0, line);
        MonoConsole_Printf(this, g_npcListBlank);
        line++;
    }
    m_lines = count;
    GotoXY(0, count - 1);
}

// 4FB2A0 (1.18) NpcListWindow_Open: Creates the window on first use and shows it.
void NpcListWindow_Open()
{
    MonoScreen_Clear();
    if (!g_npcListWindow)
        g_npcListWindow = new NpcListWindow;
    g_npcListWindow->Show();
}

// 4FB370 (1.18) NpcListWindow_Close: Hides the window if there is one. Unused.
void NpcListWindow_Close()
{
    if (g_npcListWindow)
        g_npcListWindow->Hide();
}

// 4FB3A0 (1.18) NpcListWindow_Update: Updates the window if there is one.
void NpcListWindow_Update()
{
    if (g_npcListWindow)
        g_npcListWindow->Update();
}
#endif
