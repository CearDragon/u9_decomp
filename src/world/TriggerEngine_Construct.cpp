#include "world/TriggerEngine.h"
// 549F70 TriggerEngine::TriggerEngine: Constructor: opens triggers.flx (makes an empty one with 10000 records if it is missing) and allocates the command buffer.
Trig_549F70::Trig_549F70() {
    m40 = 0; m28 = 0; m38 = 0; m30 = 0; m34 = 0;
    if (!File_Exists_5DEB20_2(Path_Build_5DFEC0_10_5DFEC0_11(g_env_549F70, g_static_549F70, g_trig_549F70, 0))) {
        Strm_549F70 s;
        if (!s.OpenArchive(Path_Build_5DFEC0_10_5DFEC0_11(g_env_549F70, g_static_549F70, g_trig_549F70, 0), 0xc0000000, 0x2710, 1)) return;
        s.Close();
    }
    m40 = new Strm_549F70;
    if (m40->OpenArchive(Path_Build_5DFEC0_10_5DFEC0_11(g_env_549F70, g_static_549F70, g_trig_549F70, 0), g_G_549F70->Game_IsEditorRunning() ? 0xC0000000 : 0x80000000, -1, 1)) {
        cells = new Cell_549C80[85];
        g_Tpl_549F70 = this;
    }
}
