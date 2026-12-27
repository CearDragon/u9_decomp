/* Family of 0x5AAB50 (413 B): 2 members byte-matched from one template
 * (famgen.py; template 5AAB50.cpp). Shared declarations first. */
#define FAMIMM(off, v) (v)
struct ConB7 {
    int v;
    void GotoXY(int, int);
    void m5A40();
    void m5B00();
};
int MonoConsole_Printf(ConB7 *, const char *, ...);

extern ConB7 g_Con_5AAB50;
extern "C" const char s0_5AAB50[];
extern "C" const char s1_5AAB50[];
extern "C" const char s2_5AAB50[];
extern "C" const char s3_5AAB50[];
extern "C" const char s4_5AAB50[];
extern "C" const char s5_5AAB50[];
extern "C" const char s6_5AAB50[];
extern "C" const char s7_5AAB50[];
extern "C" const char s8_5AAB50[];
extern "C" const char s9_5AAB50[];
extern "C" const char s10_5AAB50[];
extern "C" const char s11_5AAB50[];
extern "C" const char s12_5AAB50[];
extern "C" const char s13_5AAB50[];
extern "C" const char s14_5AAB50[];
extern "C" const char s15_5AAB50[];
extern "C" const char s16_5AAB50[];
extern "C" const char s17_5AAB50[];
extern "C" const char s18_5AAB50[];
extern "C" const char s19_5AAB50[];
extern "C" const char s20_5AAB50[];
#if U9_VER < 107        // the page of 1.05 has 25 lines
extern "C" const char s21_5AAB50[];
extern "C" const char s22_5AAB50[];
extern "C" const char s23_5AAB50[];
extern "C" const char s24_5AAB50[];
#endif
// 5AAB50 DirectX6TextureCache::ShowDebugScreen: Slot 000: draws the frame of the statistics page on the mono screen.
#if U9_VER >= 118
void ShowDebugScreen()
#else                                   // no method of the class yet
void __fastcall ShowDebugScreen()
#endif
{
    g_Con_5AAB50.m5A40();
    g_Con_5AAB50.m5B00();
    g_Con_5AAB50.GotoXY(0, 0);
    MonoConsole_Printf(&g_Con_5AAB50, s0_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s1_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s2_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s3_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s4_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s5_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s6_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s7_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s8_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s9_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s10_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s11_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s12_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s13_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s14_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s15_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s16_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s17_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s18_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s19_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s20_5AAB50);
#if U9_VER < 107
    MonoConsole_Printf(&g_Con_5AAB50, s21_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s22_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s23_5AAB50);
    MonoConsole_Printf(&g_Con_5AAB50, s24_5AAB50);
#endif
}
ConB7 g_Con_5AAB50;
extern "C" const char s0_5AAB50[] = "";
extern "C" const char s1_5AAB50[] = "";
extern "C" const char s2_5AAB50[] = "";
extern "C" const char s3_5AAB50[] = "";
extern "C" const char s4_5AAB50[] = "";
extern "C" const char s5_5AAB50[] = "";
extern "C" const char s6_5AAB50[] = "";
extern "C" const char s7_5AAB50[] = "";
extern "C" const char s8_5AAB50[] = "";
extern "C" const char s9_5AAB50[] = "";
extern "C" const char s10_5AAB50[] = "";
extern "C" const char s11_5AAB50[] = "";
extern "C" const char s12_5AAB50[] = "";
extern "C" const char s13_5AAB50[] = "";
extern "C" const char s14_5AAB50[] = "";
extern "C" const char s15_5AAB50[] = "";
extern "C" const char s16_5AAB50[] = "";
extern "C" const char s17_5AAB50[] = "";
extern "C" const char s18_5AAB50[] = "";
extern "C" const char s19_5AAB50[] = "";
extern "C" const char s20_5AAB50[] = "";
#if U9_VER < 107
extern "C" const char s21_5AAB50[] = "";
extern "C" const char s22_5AAB50[] = "";
extern "C" const char s23_5AAB50[] = "";
extern "C" const char s24_5AAB50[] = "";
#endif

extern ConB7 g_Con_5AB750;
extern "C" const char s0_5AB750[];
extern "C" const char s1_5AB750[];
extern "C" const char s2_5AB750[];
extern "C" const char s3_5AB750[];
extern "C" const char s4_5AB750[];
extern "C" const char s5_5AB750[];
extern "C" const char s6_5AB750[];
extern "C" const char s7_5AB750[];
extern "C" const char s8_5AB750[];
extern "C" const char s9_5AB750[];
extern "C" const char s10_5AB750[];
extern "C" const char s11_5AB750[];
extern "C" const char s12_5AB750[];
extern "C" const char s13_5AB750[];
extern "C" const char s14_5AB750[];
extern "C" const char s15_5AB750[];
extern "C" const char s16_5AB750[];
extern "C" const char s17_5AB750[];
extern "C" const char s18_5AB750[];
extern "C" const char s19_5AB750[];
extern "C" const char s20_5AB750[];
// 5AB750 DirectX7TextureCache::ShowDebugScreen: Slot 000: draws the frame of the statistics page on the mono screen.
void ShowDebugScreen_5AB750()
{
    g_Con_5AB750.m5A40();
    g_Con_5AB750.m5B00();
    g_Con_5AB750.GotoXY(0, 0);
    MonoConsole_Printf(&g_Con_5AB750, s0_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s1_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s2_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s3_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s4_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s5_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s6_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s7_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s8_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s9_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s10_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s11_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s12_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s13_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s14_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s15_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s16_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s17_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s18_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s19_5AB750);
    MonoConsole_Printf(&g_Con_5AB750, s20_5AB750);
}
ConB7 g_Con_5AB750;
extern "C" const char s0_5AB750[] = "";
extern "C" const char s1_5AB750[] = "";
extern "C" const char s2_5AB750[] = "";
extern "C" const char s3_5AB750[] = "";
extern "C" const char s4_5AB750[] = "";
extern "C" const char s5_5AB750[] = "";
extern "C" const char s6_5AB750[] = "";
extern "C" const char s7_5AB750[] = "";
extern "C" const char s8_5AB750[] = "";
extern "C" const char s9_5AB750[] = "";
extern "C" const char s10_5AB750[] = "";
extern "C" const char s11_5AB750[] = "";
extern "C" const char s12_5AB750[] = "";
extern "C" const char s13_5AB750[] = "";
extern "C" const char s14_5AB750[] = "";
extern "C" const char s15_5AB750[] = "";
extern "C" const char s16_5AB750[] = "";
extern "C" const char s17_5AB750[] = "";
extern "C" const char s18_5AB750[] = "";
extern "C" const char s19_5AB750[] = "";
extern "C" const char s20_5AB750[] = "";
