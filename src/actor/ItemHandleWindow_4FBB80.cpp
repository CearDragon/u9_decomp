// vc5flags: /Od /Ox /Ob2 /Gy
/* Developer window "Item handle info" of 1.18 and older, on the monochrome screen. 1.19f removed it. */
#if U9_VER < 119
// Padding (not from the game): VC5 orders the operands of Count by how many names are declared before it; 66 or more are needed.
typedef int zq0, zq1, zq2, zq3, zq4, zq5, zq6, zq7, zq8, zq9, zq10, zq11, zq12, zq13, zq14, zq15, zq16, zq17, zq18, zq19;
typedef int zq20, zq21, zq22, zq23, zq24, zq25, zq26, zq27, zq28, zq29, zq30, zq31, zq32, zq33, zq34, zq35, zq36, zq37, zq38, zq39;
typedef int zq40, zq41, zq42, zq43, zq44, zq45, zq46, zq47, zq48, zq49, zq50, zq51, zq52, zq53, zq54, zq55, zq56, zq57, zq58, zq59;
typedef int zq60, zq61, zq62, zq63, zq64, zq65, zq66, zq67, zq68, zq69, zq70, zq71, zq72, zq73, zq74, zq75, zq76, zq77, zq78, zq79;
#include "actor/ItemHandleWindow_4FBB80.h"
ItemHandleWindow *g_itemHandleWindow;
char g_itemHandleBlank[] =    // 80 spaces; an array, so that strcat has to measure it
    "                                                                                ";

// 4FBB80 (1.18) ItemHandleWindow::Reset: Marks the window as closed.
void ItemHandleWindow::Reset()
{
    m_open = 0;
}

// 4FBB90 (1.18) ItemHandleWindow::Show: Opens and clears the screen if the window is not open yet.
void ItemHandleWindow::Show()
{
    if (!m_open) {
        m_open = 1;
        m_lastTick = 0;
        Open();
        Clear();
    }
}

// 4FBBC0 (1.18) ItemHandleWindow::Hide: Clears and closes the screen.
void ItemHandleWindow::Hide()
{
    if (m_open) {
        m_open = 0;
        Clear();
        Close();
    }
}

// 4FBBF0 (1.18) ItemHandleWindow::Count: Counts free and used object handles, and the used ones by the state of their object.
void ItemHandleWindow::Count()
{
    char used[0x800];
    m_used = 0;
    m_free = 0;
    m_usage = 0;
    m_invalid = 0;
    m_outOfFastArea = 0;
    m_offMap = 0;
    memset(used, 1, sizeof(used));
    for (int h = g_8515C4; h > 0 && h <= 0x800; h = g_Recs[h].m_refs) {
        used[h] = 0;                    // h == 0x800 would write one byte behind the array
        m_free++;
    }
    int map = g_avatarForMap->m_position->m_map;
    for (int i = 1; i < 0x800; i++) {
        if (used[i]) {
            m_used++;
            m_usage += g_Recs[i].m_refs;
            HandleObject *o = g_Recs[i].m_object;
            if (!o)
                m_invalid++;
            else if (map != g_Recs[i].m_map)
                m_offMap++;
            else if (!(o->m_flags & 0x10))
                m_outOfFastArea++;
        }
    }
}

// 4FBCF0 (1.18) ItemHandleWindow::Update: Once a second counts the object handles and writes the numbers with their share.
// The parentheses around the percentages matter: each adds an entry without code to the blocks of 81 in which VC5 orders instructions.
void ItemHandleWindow::Update()
{
    char text[256];
    if (!m_open)
        return;
    if (GetTickCount() - m_lastTick < 1000)
        return;
    m_lastTick = GetTickCount();
    Count();
    GotoXY(0, 0);
    MonoConsole_Printf(this, "--------------------Item Handle Info-------------------");
    float scale = 100.0f / g_8515CC;
    sprintf(text, "Used %d (%.1f%%)", m_used, (m_used * scale));
    strcat(text, g_itemHandleBlank);
    GotoXY(17, 1);
    MonoConsole_Printf(this, text);
    sprintf(text, "Free %d (%.1f%%)", m_free, (m_free * scale));
    strcat(text, g_itemHandleBlank);
    GotoXY(17, 2);
    MonoConsole_Printf(this, text);
    sprintf(text, "Total Useage %d", m_usage);
    strcat(text, g_itemHandleBlank);
    GotoXY(9, 3);
    MonoConsole_Printf(this, text);
    sprintf(text, "Total invalid %d (%.1f%%)", m_invalid, (m_invalid * scale));
    strcat(text, g_itemHandleBlank);
    GotoXY(8, 4);
    MonoConsole_Printf(this, text);
    sprintf(text, "Total Out Of Fastarea %d (%.1f%%)", m_outOfFastArea, (m_outOfFastArea * scale));
    strcat(text, g_itemHandleBlank);
    GotoXY(0, 5);
    MonoConsole_Printf(this, text);
    sprintf(text, "Total Off Current Map %d (%.1f%%)", m_offMap, (m_offMap * scale));
    strcat(text, g_itemHandleBlank);
    GotoXY(0, 6);
    MonoConsole_Printf(this, text);
    sprintf(text, "Total Available %d", g_8515CC);
    strcat(text, g_itemHandleBlank);
    GotoXY(6, 7);
    MonoConsole_Printf(this, text);
    GotoXY(0, 6);
}

// 4FC080 (1.18) ItemHandleWindow_Open: Creates the window on first use and shows it. Unused.
void ItemHandleWindow_Open()
{
    MonoScreen_Clear();
    if (!g_itemHandleWindow)
        g_itemHandleWindow = new ItemHandleWindow;
    g_itemHandleWindow->Show();
}

// 4FC130 (1.18) ItemHandleWindow_Close: Hides the window if there is one. Unused.
void ItemHandleWindow_Close()
{
    if (g_itemHandleWindow)
        g_itemHandleWindow->Hide();
}

// 4FC160 (1.18) ItemHandleWindow_Update: Updates the window if there is one. Unused.
void ItemHandleWindow_Update()
{
    if (g_itemHandleWindow)
        g_itemHandleWindow->Update();
}
#endif
