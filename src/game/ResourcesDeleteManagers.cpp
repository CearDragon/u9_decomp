struct M_851344 { ~M_851344(); };
extern M_851344 *g_851344;
struct M_991938 { ~M_991938(); };
extern M_991938 *g_991938;
struct M_98F324 { ~M_98F324(); };
extern M_98F324 *g_98F324;
struct M_AD1340 { ~M_AD1340(); };
extern M_AD1340 *g_AD1340;
struct M_98F2FC { ~M_98F2FC(); };
extern M_98F2FC *g_98F2FC;
struct M_84F7F8 { ~M_84F7F8(); };
extern M_84F7F8 *g_84F7F8;
struct M_84F7FC { ~M_84F7FC(); };
extern M_84F7FC *g_84F7FC;
extern int g_84F7F4;
struct M_84F804 { ~M_84F804(); };
extern M_84F804 *g_84F804;
struct M_84F1C0 { ~M_84F1C0(); };
extern M_84F1C0 *g_84F1C0;
struct M_AD127C { ~M_AD127C(); };
extern M_AD127C *g_AD127C;
struct M_84F124 { void RemoveShapes(int, int); ~M_84F124() { RemoveShapes(32, -1); } };
extern M_84F124 *g_84F124;
struct M_851334 { ~M_851334(); };
extern M_851334 *g_851334;
struct M_AE7C6C { ~M_AE7C6C(); };
extern M_AE7C6C *g_AE7C6C;
struct M_851340 { ~M_851340(); };
extern M_851340 *g_851340;
struct M_98F320 { ~M_98F320(); };
extern M_98F320 *g_98F320;
struct M_837EE4 { ~M_837EE4(); };
extern M_837EE4 *g_837EE4;
struct M_837BA0 { ~M_837BA0(); };
extern M_837BA0 *g_837BA0;
struct M_84F80C { ~M_84F80C(); };
extern M_84F80C *g_84F80C;
struct M_AD0F5C { ~M_AD0F5C(); };
extern M_AD0F5C *g_AD0F5C;
struct M_AE8EDC { ~M_AE8EDC(); };
extern M_AE8EDC *g_AE8EDC;
void Text_CloseArchives_545810();
extern int g_AD1320;
struct M_AD1324 { ~M_AD1324(); };
extern M_AD1324 *g_AD1324;
void Sound_CloseArchives();
extern int *g_84F808;
struct M_AE7C84 { ~M_AE7C84(); };
extern M_AE7C84 *g_AE7C84;
void Books_Close_42E520();
void Type_Free();
// 496AD0 Resources_DeleteManagers: Deletes all global managers in a fixed order; returns 1.
int Resources_DeleteManagers()
{
    if (g_851344) { delete g_851344; g_851344 = 0; }
    if (g_991938) { delete g_991938; g_991938 = 0; }
    if (g_98F324) { delete g_98F324; g_98F324 = 0; }
    if (g_AD1340) { delete g_AD1340; g_AD1340 = 0; }
    if (g_98F2FC) { delete g_98F2FC; g_98F2FC = 0; }
    if (g_84F7F8) { delete g_84F7F8; g_84F7F8 = 0; }
    if (g_84F7FC) { delete g_84F7FC; g_84F7FC = 0; }
    g_84F7F4 = 0;
    if (g_84F804) { delete g_84F804; g_84F804 = 0; }
    if (g_84F1C0) { delete g_84F1C0; g_84F1C0 = 0; }
    if (g_AD127C) { delete g_AD127C; g_AD127C = 0; }
    if (g_84F124) { delete g_84F124; g_84F124 = 0; }
    if (g_851334) { delete g_851334; g_851334 = 0; }
    if (g_AE7C6C) { delete g_AE7C6C; g_AE7C6C = 0; }
    if (g_851340) { delete g_851340; g_851340 = 0; }
    if (g_98F320) { delete g_98F320; g_98F320 = 0; }
    if (g_837EE4) { delete g_837EE4; g_837EE4 = 0; }
    if (g_837BA0) { delete g_837BA0; g_837BA0 = 0; }
    if (g_84F80C) { delete g_84F80C; g_84F80C = 0; }
    if (g_AD0F5C) { delete g_AD0F5C; g_AD0F5C = 0; }
    if (g_AE8EDC) { delete g_AE8EDC; g_AE8EDC = 0; }
    Text_CloseArchives_545810();
    if (g_AD1320 && g_AD1324) { delete g_AD1324; g_AD1324 = 0; }
    Sound_CloseArchives();
    if (g_84F808) { delete g_84F808; g_84F808 = 0; }
    if (g_AE7C84) { delete g_AE7C84; g_AE7C84 = 0; }
#if U9_VER >= 118
    Books_Close_42E520();              // 1.07 never closes the book text file
#endif
    Type_Free();
    return 1;
}
