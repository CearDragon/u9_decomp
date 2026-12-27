#include "actor/NpcObjectTable_4F1F30.h"
// 4F2150 NpcTable_CreateFile: Makes a new npc.flx with empty records.
int __fastcall NpcTable_CreateFile_4F2150()
{
    Strm_4F1F30 s;
    if (!s.OpenArchive(Path_Build_5DFEC0_5(g_Env_4F1F30, g_s84f3d8_4F1F30, g_NpcFlx_4F1F30, 0), 0xC0000000, 0x160, 1))
        return 0;
    if (g_NpcTable_4F1F30) {
        s.WriteRecord(0, g_NpcTable_4F1F30, 0x1b280, 3);
    } else {
        g_NpcTable_4F1F30 = (Rec_4F1F30 *)operator new(0x27800);
        memset(g_NpcTable_4F1F30, 0, 0x27800);
        s.WriteRecord(0, g_NpcTable_4F1F30, 0x1b280, 3);
        delete g_NpcTable_4F1F30;
        g_NpcTable_4F1F30 = 0;
    }
    s.Close();
    return 1;
}
