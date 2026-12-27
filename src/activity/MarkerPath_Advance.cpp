#include "ai/AI_Pirate_5044F0.h"
// 5063F0 MarkerPath::Advance: Moves along the track by speed and time, turns or starts again at the ends; reports when a marker is passed.
int C_5063F0::Advance(unsigned char fl)
{
    if (!m14) return 0;
    m1c = m18;
    int r = 0;
    m18 -= (float)( m20 * (m24 * (c_5063F0_k * g_tick_5063F0)));
    if (m18 < 0.0f) {
        r = 2;
        m18 = 0;
        if ((fl & 4) && m38.live())
            g_trig_5063F0->Trigger_RunScript(g_Recs_5044F0[m3c.v].id, r, 0);
        if (fl & 1) m20 = 1.0f;
        else if (fl & 2) m18 = m08[m2c - 1] - 1.0f;
    }
    if (m08[m2c - 1] < m18) {
        m18 = m08[m2c - 1] - 1.0f;
        r = 1;
        if ((fl & 4) && m38.live())
            g_trig_5063F0->Trigger_RunScript(g_Recs_5044F0[m38.v].id, 2, 0);
        if (fl & 1) m20 = -1.0f;
        else if (fl & 2) m18 = 0;
    }
    return r;
}
