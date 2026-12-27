// vc5flags: /Ob2
/* Pk_D2c: fun_004e3bc0, fun_004e3f70, fun_004e4110, fun_004e4e60, fun_004e4fb0, fun_004e4fe0, fun_004e5960, fun_004e5ea0, fun_004e5f20, fun_004e5f80, fun_004e5fa0, fun_004e60b0, fun_004e6190, fun_004e6ec0, fun_004e6f40 (D2c_sonnet) */
/* D2c: unused members of the resource loader, profiler, mono console, sound list and trail (4E3BC0 .. 4E6F40) */
#include "ui/MonoConsole_4E3BC0.h"
// 4E3BC0 MeshLoadThread::CreateWithDefaultSize: Start of the thread object with a fixed cache size. Unused.
Ldr_D2c::Ldr_D2c() { Init_4E3C00(g_size_D2c); }
// 4E3F70 MeshLoadThread::IsMeshLoaded: Tells whether the data of a mesh are in memory. Unused.
int __stdcall IsMeshLoaded(int i) { return g_tab_D2c[i].base != 0; }
// 4E4110 MeshLoadThread::FreeMesh: Frees the data of one mesh. Unused.
void __stdcall FreeMesh(int i) {
    if (i >= 0 && i < 8000) {
        EnterCriticalSection(g_cs_D2c);
#if U9_VER >= 118
        g_pool_D2c->Free_4E36D0(g_tab_D2c[i].base);
#else
        g_poolObj_D2c.Free_4E36D0(g_tab_D2c[i].base);
#endif
        g_tab_D2c[i].base = 0;
        LeaveCriticalSection(g_cs_D2c);
    }
}
// 4E4E60 FrameStats::DrawBar: Draws a bar of characters for a value. Unused.
void Prof_D2c::DrawBar(int n) {
    int i;
    if (n < 0) n = 0;
    if (n > 20) n = 20;
    for (i = 0; i < n; i++) MonoConsole_Printf(&con, g_sC_D2c, 0xdb);
    for (i = n; i < 20; i++) MonoConsole_Printf(&con, g_sSp_D2c);
}
// 4E4FB0 ProfilerScreen::ShowConsole: Opens and clears the text screen. Unused.
void Con2_D2c::ShowConsole() { con.Open_4E5A40(); con.Clear_4E5B00(); con.GotoXY(0, 0); }
// 4E4FE0 ProfilerScreen::HideConsole: Clears and closes the text screen. Unused.
void Con2_D2c::HideConsole() { con.Clear_4E5B00(); con.Close_4E5AB0(); }
// 4E5960 not named: Returns the object itself; purpose unknown.
Con_D2c *Con_D2c::f4e5960() { return this; }
// 4E5EA0 MonoConsole::ScrollUp: Moves all lines up by one.
void Con_D2c::ScrollUp() {
    if (!on) return;
    unsigned short *b = buf[0];
    memcpy(b, b + 80, sizeof(buf) - sizeof(buf[0]));
    memset(b + 24 * 80, 0, sizeof(buf[0]));
    if (vis) Refresh();
}
// 4E5F20 MonoConsole::Show: Makes the text screen visible and redraws it. Unused.
void Con_D2c::Show_4E5F20() {
    if (!on) return;
    if (vis) return;
    vis = 1;
    Refresh();
}
// 4E5F80 MonoConsole::Hide: Makes the text screen invisible. Unused.
void Con_D2c::Hide() { if (on && vis) vis = 0; }
// 4E5FA0 MonoConsole::Refresh: Copies the stored characters to the screen again. Unused.
void Con_D2c::Refresh()
{
    if (!on || !vis) return;
    if (mode == 0) {
        char *d = (char *)0xb0000;      // monochrome screen
        memcpy(d, buf, sizeof(buf));
    }
    else {
        unsigned long ret;
        DeviceIoControl(g_hDev_D2c, 0x81002048, &x, 0xfa8, 0, 0, &ret, 0);
    }
}
// 4E60B0 AnimSoundList::InitEmpty: Sets the list to empty without freeing it. Unused.
void SndList_D2c::InitEmpty() { head = 0; tail = 0; }
// 4E6190 AnimSoundList::Find: Finds the entry of an object. Unused as a separate function.
Snd_D2c *SndList_D2c::Find_4E6190(int id, int, int ch) {
    for (Snd_D2c *n = head; n; n = n->next)
        if (n->id == id && n->ch == ch) return n;
    return 0;
}
// 4E6EC0 WeaponTrail::SetPoint1: Sets the first end point in the space of the limb. Unused.
void Trail_D2c::SetPoint1(const V3t_D2c *v) { a.SetFrom(v); }
// 4E6F40 WeaponTrail::SetPoint2: Sets the second end point in the space of the limb. Unused.
void Trail_D2c::SetPoint2(const V3t_D2c *v) { b.SetFrom(v); }
