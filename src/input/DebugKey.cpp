/* D2e: 51CD40 (all NPCs forget 0x12), 51DCC0 (Saver: write start.dat), 522200 / 522270 (debug keys: save / load testsave.dat) */
#include "input/DebugKey.h"
// 51CD40 Npc_RemoveTurnCallbacks: Unused. Removes the animation callbacks of the turn process (type 0x12) from all NPCs.
void Npc_RemoveTurnCallbacks()
{
    for (int i = 0; i < 512; i++) {
        Npc_D2e *p = g_Npcs_D2e->a[i];
        if (p) {
            Sens_D2e *s = p->m10;
            if (s) s->RemoveCallbacksOfProcess(0x12);
        }
    }
}
// 51DCC0 SaveGame::WriteLastSlot: Unused copy. Writes the number of the last slot to start.dat.
void Sav_D2e::WriteLastSlot(int num)
{
    File_D2e *o = fopen_D2e(Path_Build(&g_path_D2e, g_save_D2e, s_78F7E4_D2e, 0), s_78F7E0_D2e);
    if (o) {
        fprintf_D2e(o, s_78F7F0_D2e);
        save(&num, 4, 1, o);
        fclose_D2e(o);
    }
}
// 522200 DebugKey_TestSave: Key handler: asks the main loop to write the world to testsave.dat.
void __fastcall DebugKey_TestSave(const char *, Evt_D2e e)
{
    if ((e.flags & 0x20) && !(e.flags & 0x10000)) {
        strcpy(g_AD1168_D2e, Path_Build(&g_path_D2e, g_save_D2e, s_78F9C4_D2e, 0));
        g_sav_D2e->m10 = g_AD1168_D2e;
        g_sav_D2e->m4 = 1;
    }
}
// 522270 DebugKey_TestLoad: Key handler: asks the main loop to read the world from testsave.dat.
void __fastcall DebugKey_TestLoad(const char *, Evt_D2e e)
{
    if ((e.flags & 0x20) && !(e.flags & 0x10000)) {
        strcpy(g_AD0F60_D2e, Path_Build(&g_path_D2e, g_save_D2e, s_78F9D4_D2e, 0));
        g_sav_D2e->m10 = g_AD0F60_D2e;
        g_sav_D2e->m8 = 1;
    }
}
