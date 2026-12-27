#include "game/GameResources_495C40.h"
void zpad_495C40() {}
// 495C40 GameResources::OpenBitmapSets: Opens the three bitmap libraries (8-bit, 16-bit, compressed), creates missing ones and chooses the active one.
void Vid_497090::OpenBitmapSets()
{
    if (g_84F7F8) { delete g_84F7F8; g_84F7F8 = 0; }
    if (g_84F7FC) { delete g_84F7FC; g_84F7FC = 0; }
    if (g_84F800) { delete g_84F800; g_84F800 = 0; }
    char a[260], b[260], c[260], d[260], e[260], f[260];
    strcpy(a, Path_Build_5DFEC0_3(&g_res_495C40, g_static_495C40, g_n0_495C40, 0));
    strcpy(b, Path_Build_5DFEC0_3(&g_res_495C40, g_static_495C40, g_n1_495C40, 0));
    strcpy(c, Path_Build_5DFEC0_3(&g_res_495C40, g_static_495C40, g_n2_495C40, 0));
    strcpy(d, Path_Build_5DFEC0_3(&g_res_495C40, g_static_495C40, g_n3_495C40, 0));
    strcpy(e, Path_Build_5DFEC0_3(&g_res_495C40, g_static_495C40, g_n4_495C40, 0));
    strcpy(f, Path_Build_5DFEC0_3(&g_res_495C40, g_static_495C40, g_n5_495C40, 0));
    if (!File_Exists(a)) {
        FlxFile *s = new FlxFile;
        if (!s->OpenArchive(a, 0xc0000000, 8000, 1))
            return;
        s->Close();
        delete s;
    }
    if (!File_Exists(b)) {
        FlxFile *s = new FlxFile;
        if (!s->OpenArchive(b, 0xc0000000, 8000, 1))
            return;
        s->Close();
        delete s;
    }
    if (!File_Exists(c)) {
        FlxFile *s = new FlxFile;
        if (!s->OpenArchive(c, 0xc0000000, 8000, 1))
            return;
        s->Close();
        delete s;
    }
    g_84F7F8 = new BMgr(a, d);
    g_84F7FC = new BMgr(b, e);
    g_84F800 = new BMgr(c, f);
    if (m4)
        g_ActiveBitmapFlx_0084F7F4 = g_84F800;
    else if (m8)
        g_ActiveBitmapFlx_0084F7F4 = g_84F7FC;
    else
        g_ActiveBitmapFlx_0084F7F4 = g_84F7F8;
}
