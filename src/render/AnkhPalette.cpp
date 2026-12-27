#include "render/AnkhPalette.h"
// 494AB0 TableFog::Suspend: Marks the fog as suspended.
void Cls_494AB0::Suspend() { m_fd4 = 1; }
// 495930 AI_NpcShip::Update: Empty: the ship does not think.
void __stdcall Update_495930() {}
// 495950 AI_NpcShip::SuspendCombat: Empty for the ship.
void __stdcall SuspendCombat() {}
// 495B80 AnkhPalette::AnkhPalette: Constructor: loads the palette ankh.pal and makes it the active one.
Hold_495B80::Hold_495B80()
{
    pal.LoadFile(Path_Build_5DFEC0_2(g_res_495B80, g_static_495B80, g_ankh_495B80, 0));
    g_1326364_495B80 = (int)pal.p;
    g_84f1c0_495B80 = &pal;
}
// 495C00 GameResources::GameResources: Constructor: clears the settings and starts the random numbers with a fixed seed.
Z_495C00::Z_495C00() { c = 0; b = 0; a = 0; Random_SetSeed(0x12345678); }
// 495C20 Resources_Shutdown: Deletes all managers once, if they were created.
void Resources_Shutdown()
{
    if (g_prov_495C20) {
        Resources_DeleteManagers();
        g_prov_495C20 = 0;
    }
}
