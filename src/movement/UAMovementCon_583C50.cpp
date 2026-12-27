#include "movement/UAMovementCon_583C50.h"
#include "movement/UAMovementCon_583C60.h"

/* twin of 005857B0 (auto_twin.py) */
// 583C50 UAMovementCon::SetObjectGroup: Stores the group of objects that has to move together with this one.
void K583C50::SetObjectGroup(int param_1)
{
    *(int *)((char *)this + 0x648) = param_1;
}

/* D3c: movement state screen of the mono console, collision log, movie keys */
// frame of the movement state screen
// 583C60 UAMovementCon::DrawDebugScreen: Draws the frame and labels of the movement debug display on the text console.
void __fastcall DrawDebugScreen()
{
    g_con_ae9118_D3c.Open_4E5A40();
    g_con_ae9118_D3c.Clear_4E5B00();
    g_con_ae9118_D3c.GotoXY(0, 0);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_7948B4_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_7948F8_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_79493C_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794980_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_7949C4_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794A08_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794A4C_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794A90_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794AD4_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794B18_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794B5C_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794BA0_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794BE4_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794C28_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794C6C_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794CB0_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794CF4_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794D38_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794D7C_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794DC0_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794E04_D3c);
    MonoConsole_Printf(&g_con_ae9118_D3c, s_794E48_D3c);
}
// 583E10 UAMovementCon::HideDebugScreen: Clears the movement debug display from the text console and switches the console off.
void HideDebugScreen()
{
    g_con_ae9118_D3c.Clear_4E5B00();
    g_con_ae9118_D3c.Close_4E5AB0();
}
// 584570 UAMovementCon::DrawDebugScreen_Copy2: Unused. Only calls DrawDebugScreen.
void DrawDebugScreen_Copy2() { DrawDebugScreen(); }
// 584580 UAMovementCon::HideDebugScreen_Copy2: Unused. Same body as HideDebugScreen.
void HideDebugScreen_Copy2()
{
    g_con_ae9118_D3c.Clear_4E5B00();
    g_con_ae9118_D3c.Close_4E5AB0();
}
// 5846E0 MovementCon_LogCollision: Unused. Appends a line to the collision log file.
void __fastcall MovementCon_LogCollision(const char *s)
{
    int f = f711870_D3c(s_795084_D3c, s_795080_D3c);
    if (f) {
        f712c50_D3c(f, s_795094_D3c, s);
        f711600_D3c(f);
    }
}
// 585100 MovieWindow::PlayNext: Unused. Starts another movie from inside the end callback, with a new callback.
void Mov_585100_D3c::PlayNext(int n, void (__cdecl *cb)())
{
    m_a8 = cb;
    if (m_ac) {
        m_ac = 0;
        if (n >= 0 && n < 13) {
            PlayFile(n);
            m_b0 = 1;
        }
    }
}
// 585510 Movie_PlayColumnLogo: Unused. Plays movie 0 (Column.dat) if the argument is not zero.
void __fastcall Movie_PlayColumnLogo(int a)
{
    if (a) Movie_Play(0, 0);
}
// 585520 Movie_PlayLogoOnKey: Unused. Key handler that plays movie 1 (UAStandinLogoTreatment.dat).
void __fastcall Movie_PlayLogoOnKey(Ev_583C60_D3c e)
{
    if ((e.flags & 0x20) && !(e.flags & 0x10000)) Movie_Play(1, 0);
}
