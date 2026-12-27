// vc5flags: /Od /Ox /Gy
/* Pk_O17d: fun_00583e30 (O17d_sonnet) */
#include "math/Quat_583E30.h"
inline float val_583E30(const float &f) { return f; }
// 583E30 UAMovementCon::UpdateDebugScreen: Fills in the values of the movement debug display: travel type, movement, positions, angles, limits and ability flags.
void Hud_583E30::UpdateDebugScreen()
{
    g_Con_583E30.GotoXY(0x21, 1);
    MonoConsole_Printf(&g_Con_583E30, "%-10s", g_Nm1_583E30[w144]);
    g_Con_583E30.GotoXY(0x21, 2);
    MonoConsole_Printf(&g_Con_583E30, "%-10s", g_Nm2_583E30[w148]);
    g_Con_583E30.GotoXY(0x21, 3);
    MonoConsole_Printf(&g_Con_583E30, "%3d / %3d", i440, i444);
    g_Con_583E30.GotoXY(0x21, 4);
    MonoConsole_Printf(&g_Con_583E30, "%4d %4d %4d", (int)f160, (int)f164, (int)f168);
    g_Con_583E30.GotoXY(0x21, 5);
    MonoConsole_Printf(&g_Con_583E30, "%4d %4d %4d", (int)f16c, (int)f170, (int)f174);
    g_Con_583E30.GotoXY(0x21, 6);
    MonoConsole_Printf(&g_Con_583E30, "%3d / %3d", (int)(val_583E30(f1a0) * 57.295776f), (int)(val_583E30(f1ac) * 57.295776f));
    g_Con_583E30.GotoXY(0x21, 7);
    MonoConsole_Printf(&g_Con_583E30, "%3d / %3d", (int)(val_583E30(f1a8) * 57.295776f), (int)(val_583E30(f1b4) * 57.295776f));
    g_Con_583E30.GotoXY(0x21, 8);
    MonoConsole_Printf(&g_Con_583E30, "%3d", w63c);
    g_Con_583E30.GotoXY(0x3e, 1);
    MonoConsole_Printf(&g_Con_583E30, "%d", (fbA & 1));
    g_Con_583E30.GotoXY(0x3e, 2);
    MonoConsole_Printf(&g_Con_583E30, "%d", ((flagsA >> 1) & 1));
    g_Con_583E30.GotoXY(0x3e, 3);
    MonoConsole_Printf(&g_Con_583E30, "%d", ((flagsA >> 2) & 1));
    g_Con_583E30.GotoXY(0x3e, 4);
    MonoConsole_Printf(&g_Con_583E30, "%d", ((flagsA >> 4) & 1));
    g_Con_583E30.GotoXY(0x3e, 5);
    MonoConsole_Printf(&g_Con_583E30, "%d", ((flagsA >> 5) & 1));
    g_Con_583E30.GotoXY(0x3e, 6);
    MonoConsole_Printf(&g_Con_583E30, "%d", ((flagsA >> 6) & 1));
    g_Con_583E30.GotoXY(0x3e, 7);
    MonoConsole_Printf(&g_Con_583E30, "%d", ((flagsA >> 7) & 1));
    if (GetTickCount() - g_Last_583E30 >= 100) {
    g_Last_583E30 = GetTickCount();
    g_Con_583E30.GotoXY(0x24, 11);
    MonoConsole_Printf(&g_Con_583E30, "%3d", (int)f1bc);
    g_Con_583E30.GotoXY(0x24, 12);
    MonoConsole_Printf(&g_Con_583E30, "%4.2f", (double)f1c0);
    g_Con_583E30.GotoXY(0x24, 13);
    MonoConsole_Printf(&g_Con_583E30, "%3d", (int)(val_583E30(f1c4) * 57.295776f));
    g_Con_583E30.GotoXY(0x24, 14);
    MonoConsole_Printf(&g_Con_583E30, "%3d", (int)(val_583E30(f1c8) * 57.295776f));
    g_Con_583E30.GotoXY(0x24, 15);
    MonoConsole_Printf(&g_Con_583E30, "%3d", (int)(val_583E30(f1f8) * 57.295776f));
    g_Con_583E30.GotoXY(0x24, 16);
    MonoConsole_Printf(&g_Con_583E30, "%3d", (int)(val_583E30(f200) * 57.295776f));
    g_Con_583E30.GotoXY(0x24, 17);
    MonoConsole_Printf(&g_Con_583E30, "%3d", (int)(f204));
    g_Con_583E30.GotoXY(0x24, 18);
    MonoConsole_Printf(&g_Con_583E30, "%3d", (int)(f210));
    g_Con_583E30.GotoXY(0x24, 19);
    MonoConsole_Printf(&g_Con_583E30, "%3d", (int)(f214));
    g_Con_583E30.GotoXY(0x24, 20);
    MonoConsole_Printf(&g_Con_583E30, "%3d", (int)(val_583E30(f218) * 57.295776f));
    g_Con_583E30.GotoXY(0x3e, 11);
    MonoConsole_Printf(&g_Con_583E30, "%c", ((fbB & 1) ? '+' : '-'));
    g_Con_583E30.GotoXY(0x3e, 12);
    MonoConsole_Printf(&g_Con_583E30, "%c", ((((char)(flagsB >> 1) & 1)) ? '+' : '-'));
    g_Con_583E30.GotoXY(0x3e, 13);
    MonoConsole_Printf(&g_Con_583E30, "%c", ((((char)(flagsB >> 2) & 1)) ? '+' : '-'));
    g_Con_583E30.GotoXY(0x3e, 14);
    MonoConsole_Printf(&g_Con_583E30, "%c", ((((char)(flagsB >> 3) & 1)) ? '+' : '-'));
    g_Con_583E30.GotoXY(0x3e, 15);
    MonoConsole_Printf(&g_Con_583E30, "%c", ((((char)(flagsB >> 4) & 1)) ? '+' : '-'));
    g_Con_583E30.GotoXY(0x3e, 16);
    MonoConsole_Printf(&g_Con_583E30, "%c", ((((char)(flagsB >> 5) & 1)) ? '+' : '-'));
    g_Con_583E30.GotoXY(0x3e, 17);
    MonoConsole_Printf(&g_Con_583E30, "%c", ((((char)(flagsB >> 6) & 1)) ? '+' : '-'));
    g_Con_583E30.GotoXY(0x3e, 18);
    MonoConsole_Printf(&g_Con_583E30, "%c", ((((char)(flagsB >> 8) & 1)) ? '+' : '-'));
    g_Con_583E30.GotoXY(0x3e, 19);
    MonoConsole_Printf(&g_Con_583E30, "%c", ((((char)(flagsB >> 9) & 1)) ? '+' : '-'));
    g_Con_583E30.GotoXY(0x3e, 20);
    MonoConsole_Printf(&g_Con_583E30, "%c", ((((char)(flagsB >> 10) & 1)) ? '+' : '-'));
    }
}
