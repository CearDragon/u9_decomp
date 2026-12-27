#include "render/Rasterizer_5864D0.h"
static void __cdecl tcf1() {}
static void __cdecl tcf2() {}
// 587900 Rasterizer::DrawClippedScreenLine: Clips a line at the edges of the screen, then projects it and draws it.
void C_5864D0::DrawClippedScreenLine(V3_5864D0 *p1, V3_5864D0 *p2, int p3, int flags)
{
    if (!(g_aea380 & 1)) { g_aea380 |= 1; atexit(tcf1); }
    if (!(g_aea380 & 2)) { g_aea380 |= 2; atexit(tcf2); }
    if (flags == 0 && vf068(p1, p2, p3) == 0) return;
    g_aea450 = *p1;
    g_aea45c = *p2;
    if (!(g_aea45c.x < 0.0f)) {
        if (g_aea450.x < 0.0f) {
            g_aea250 = g_aea450 - g_aea45c;
            float t = -(g_aea45c.x / g_aea250.x);
            g_aea450.x = t * g_aea250.x + g_aea45c.x;
            g_aea450.z = t * g_aea250.z + g_aea45c.z;
        }
    } else {
        if (g_aea450.x < 0.0f) return;
        g_aea250 = g_aea45c - g_aea450;
        float t = -(g_aea450.x / g_aea250.x);
        g_aea45c.x = t * g_aea250.x + g_aea450.x;
        g_aea45c.z = t * g_aea250.z + g_aea450.z;
    }
    if (!(g_aea45c.x > (float)m_44)) {
        if (g_aea450.x > (float)m_44) {
            g_aea250 = g_aea450 - g_aea45c;
            float t = ((float)m_44 - g_aea45c.x) / g_aea250.x;
            g_aea450.x = t * g_aea250.x + g_aea45c.x;
            g_aea450.z = t * g_aea250.z + g_aea45c.z;
        }
    } else {
        if (g_aea450.x > (float)m_44) return;
        g_aea250 = g_aea45c - g_aea450;
        float t = ((float)m_44 - g_aea450.x) / g_aea250.x;
        g_aea45c.x = t * g_aea250.x + g_aea450.x;
        g_aea45c.z = t * g_aea250.z + g_aea450.z;
    }
    if (!(g_aea45c.z < 0.0f)) {
        if (g_aea450.z < 0.0f) {
            g_aea250 = g_aea450 - g_aea45c;
            float t = -(g_aea45c.z / g_aea250.z);
            g_aea450.x = t * g_aea250.x + g_aea45c.x;
            g_aea450.z = t * g_aea250.z + g_aea45c.z;
        }
    } else {
        if (g_aea450.z < 0.0f) return;
        g_aea250 = g_aea45c - g_aea450;
        float t = -(g_aea450.z / g_aea250.z);
        g_aea45c.x = t * g_aea250.x + g_aea450.x;
        g_aea45c.z = t * g_aea250.z + g_aea450.z;
    }
    if (!(g_aea45c.z > (float)m_48)) {
        if (g_aea450.z > (float)m_48) {
            g_aea250 = g_aea450 - g_aea45c;
            float t = ((float)m_48 - g_aea45c.z) / g_aea250.z;
            g_aea450.x = t * g_aea250.x + g_aea45c.x;
            g_aea450.z = t * g_aea250.z + g_aea45c.z;
        }
    } else {
        if (g_aea450.z > (float)m_48) return;
        g_aea250 = g_aea45c - g_aea450;
        float t = ((float)m_48 - g_aea450.z) / g_aea250.z;
        g_aea45c.x = t * g_aea250.x + g_aea450.x;
        g_aea45c.z = t * g_aea250.z + g_aea450.z;
    }
    float s;
    if (!(g_aea450.y > 0.0f)) s = 0.0f; else s = 1.0f / g_aea450.y;
    g_aea450.x = m_10->f8 * s * g_aea450.x + m_10->fa4;
    g_aea450.z = m_10->fa8 - m_10->fc * s * g_aea450.z;
    if (!(g_aea45c.y > 0.0f)) s = 0.0f; else s = 1.0f / g_aea45c.y;
    g_aea45c.x = m_10->f8 * s * g_aea45c.x + m_10->fa4;
    g_aea45c.z = m_10->fa8 - m_10->fc * s * g_aea45c.z;
    vf07C(&g_aea450, &g_aea45c, p3);
}
