#include "render/AnkhPalette.h"
// 496300 GameResources::Init: Looks for the CD and creates all managers in their order; shows an error text and returns 0 if one fails.
int Vid_496300::Init_496300()
{
    if (g_850220_496300 == 1) {
        Language_SetFileNames_496E60();
        while (g_850220_496300 == 1) {
            if (FindSoundFiles() == 1) break;
            if (MessageBoxA(0, s_please_496300, s_insertcd_496300, 0x31) == 2) return 0;
        }
    }
    m0 = !File_Exists_5DEB20(Path_Build_5DFEC0_2(g_res_495B80, g_static_495B80, s_fixed_496300, 0));
#if U9_VER >= 118
    Books_Open();                      // 1.07 opens the book text file on first use
#endif
    OpenBitmapSets();
    new C1_496300;
    new Hold_495B80;
    if (g_ae7c84_496300) { delete g_ae7c84_496300; g_ae7c84_496300 = 0; }
    g_ae7c84_496300 = new Ae7c84_496300;
    Open_5535B0_2(0);
    g_84f124_496300 = new Dbg_496300;
    g_ad127c_496300 = new Obj_496300;
    g_851334_496300 = new Phys_496300(0);
    new C6_496300;
    new C7_496300;
    new C8_496300;
    new C9_496300;
    new C10_496300;
    new C11_496300;
    new C12_496300;
    new C13_496300;
    Text_OpenArchives(0);
    char bl = Sound_OpenArchives_533FE0();
    g_ad1324_496300 = new Snd_496300(5, 5, 1, 100, 1000, 4, 10);
    if (g_ad1320_496300 && g_1326360_496300) {
        int e = g_99000c_496300; int d = g_98ff28_496300; int c = g_98fedc_496300; int b = g_98fe44_496300; int a = g_98fe90_496300; g_ad1324_496300->SetOptions(a, b, c, d, e);
        g_ad1324_496300->SetSpeakerConfig(g_98fdac_496300, g_98fdf8_496300);
        { int h = g_1326360_496300; g_ad1324_496300->Initialize(h); }
    }
    g_84f80c_496300 = new Key_496300;
    g_84f80c_496300->Init_4D23C0();
    g_84f808_496300 = new Sel_496300;
    Type_Init();
    new C17_496300;
    new C18_496300;
    new C19_496300;
    new C20_496300;
    EquipSlot_FindBones_5B60F0();
    NaturalAttack_FindBones_440C00();
    if (!g_84f7f4_496300) Debug_Print_556480_3(s_f0_496300);
    if (!g_84f804_496300) Debug_Print_556480_3(s_f1_496300);
    if (!g_84f1c0_495B80) Debug_Print_556480_3(s_f2_496300);
    if (!g_84f124_496300) Debug_Print_556480_3(s_f3_496300);
    if (!g_ad127c_496300) Debug_Print_556480_3(s_f4_496300);
    if (!g_851334_496300) Debug_Print_556480_3(s_f5_496300);
    if (!g_ae7c6c_496300) Debug_Print_556480_3(s_f6_496300);
    if (!g_851340_496300) Debug_Print_556480_3(s_f7_496300);
    if (!g_837ba0_496300) Debug_Print_556480_3(s_f8_496300);
    if (!g_98f320_496300) Debug_Print_556480_3(s_f9_496300);
    if (!g_837ee4_496300) Debug_Print_556480_3(s_f10_496300);
    if (!g_991938_496300) Debug_Print_556480_3(s_f11_496300);
    if (!g_84f808_496300) Debug_Print_556480_3(s_f12_496300);
    if (!bl) Debug_Print_556480_3(s_f13_496300);
    if (!g_84f80c_496300) Debug_Print_556480_3(s_f14_496300);
    if (!g_98f324_496300) Debug_Print_556480_3(s_f15_496300);
    if (!g_ad1340_496300) Debug_Print_556480_3(s_f16_496300);
    if (!g_ae7c84_496300) Debug_Print_556480_3(s_f17_496300);
    if (!g_ad0f5c_496300) Debug_Print_556480_3(s_f18_496300);
    if (!g_ae8edc_496300) Debug_Print_556480_3(s_f19_496300);
    if (!g_98f2fc_496300) Debug_Print_556480_3(s_f20_496300);
    if (!g_851344_496300) Debug_Print_556480_3(s_f21_496300);
    if (g_84f7f4_496300 &&
        g_84f804_496300 &&
        g_84f1c0_495B80 &&
        g_84f124_496300 &&
        g_ad127c_496300 &&
        g_851334_496300 &&
        g_ae7c6c_496300 &&
        g_851340_496300 &&
        g_837ba0_496300 &&
        g_98f320_496300 &&
        g_837ee4_496300 &&
        g_991938_496300 &&
        g_84f808_496300 &&
        bl &&
        g_84f80c_496300 &&
        g_98f324_496300 &&
        g_ad1340_496300 &&
        g_ae7c84_496300 &&
        g_ad0f5c_496300 &&
        g_ae8edc_496300 &&
        g_98f2fc_496300 &&
        g_851344_496300) return 1;
    return 0;
}
