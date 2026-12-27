#include "world/AreaManager_411810.h"
// makes an empty areas.flx (inlined into the constructor)
static inline int CreateAreasFlx_O10iE()
{
    Strm_O10iE f;
    if (!f.OpenArchive(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14(g_Env_O10iE, g_Static_O10iE, g_Areas_O10iE, 0), 0xc0000000, 0x1000, 1)) return 0;
    f.Close();
    return 1;
}
// 411810 AreaManager::AreaManager: Constructor; opens static/areas.flx and loads all areas.
Flx_O10iE::Flx_O10iE() : last(-1)
{
    m4038 = -1;
    if (!File_Exists_5DEB20_8(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14(g_Env_O10iE, g_Static_O10iE, g_Areas_O10iE, 0))) {
        if (!CreateAreasFlx_O10iE()) return;
    }
    s = new Strm_O10iE;
    if (s->OpenArchive(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14(g_Env_O10iE, g_Static_O10iE, g_Areas_O10iE, 0), g_App_O10iE->Game_IsEditorRunning() ? 0xc0000000 : 0x80000000, -1, 1)) {
        g_AreasFlx_O10iE = this;
        int n = s->count() - 1;
        for (int i = 0; i <= n; i++) {
            Ent_O10iE r = s->rec8(i);
            e[i] = 0;
            if (!r.nul() && !r.neg()) {
                Load(i);
                last = i;
            }
        }
    }
}
