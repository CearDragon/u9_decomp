#include "input/KeyCommand_4332F0.h"
// 4332F0 KeyCommand_CameraWayIn: Key command: camera distance one step of 400 nearer, with a far limit of 3000 per step.
void __stdcall KeyCommand_CameraWayIn(Ev_431F80 e)
{
    if ((e.fl & 0x20) && !(e.fl & 0x10000)) {
        if (g_mgr_431F80->hero->fec > 100) {
            Hero_431F80 *h = g_mgr_431F80->hero;
            V3_431F80 t(h->pos);
            int n = g_mgr_431F80->hero->fec / 400;
            if (n > 1) {
g_mgr_431F80->hero->fec = (n - 1) * 400; g_mgr_431F80->sub->f58 = (float)((n - 1) * 400); g_mgr_431F80->hero->SetFarClip((float)(n - 1) * 3000.0f);
            } else {
                g_mgr_431F80->hero->fec = 400;
                g_mgr_431F80->sub->f58 = 400.0f;
                g_mgr_431F80->hero->SetFarClip(3000.0f);
            }
            g_mgr_431F80->hero->v8(t.x, t.y, t.z);
            g_Root_431F80->Update_572D60(g_mgr_431F80->hero, g_mgr_431F80->fcc, 1, 1);
        }
    }
}
