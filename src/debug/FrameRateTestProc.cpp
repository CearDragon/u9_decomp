/* FrameRateTestProc: fun_0049bd90 (Z29a_sonnet) */
#include "debug/FrameRateTestProc.h"
// 49BD90 FrameRateTestProc::FrameRateTestProc: Constructor of the process that measures the frame rate.
FrameRateTestProc::FrameRateTestProc()
{
    unsigned t = g_GetTickCount();
    SetName(str_Z29a);
    m_a8 = t;
    m_b4 = t;
    m_ac = 0;
    m_b0 = 0;
    m_b8 = 5;
    m_bc = 0;
}

extern "C" int __cdecl atexit(void (__cdecl *)(void));
void __cdecl DestroyGlobal_FrameRateTestPoints_49C050(void);
// 49BE10 FrameRateTestProc::Run: Moves the Avatar to five fixed points and writes the frame rate of each to c:\\pathfind.txt.
void FrameRateTestProc::Run()
{
    unsigned now = g_GetTickCount();
    if (!(g_guard_Z29a & 1)) {
        g_guard_Z29a |= 1;
        g_pts_Z29a[0].Vector3(64257.0f, 61119.0f, 2423.0f);
        g_pts_Z29a[1].Vector3(63427.0f, 61143.0f, 2440.0f);
        g_pts_Z29a[2].Vector3(63469.0f, 59737.0f, 2431.0f);
        g_pts_Z29a[3].Vector3(64234.0f, 59683.0f, 2427.0f);
        g_pts_Z29a[4].Vector3(64180.0f, 56021.0f, 2123.0f);
        atexit(DestroyGlobal_FrameRateTestPoints_49C050);
    }
    unsigned d = now - m_b4;
    if (d > m_b0)
        m_b0 = d;
    m_b4 = now;
    if (g_Npc_Z29a->b53 > 0)
        goto done;
    if (m_bc == m_b8) {
        void *f = f711870(g_frt_s1, g_frt_s0);
        if (f) {
            f712c50(f, g_frt_s2);
            unsigned n = m_ac;
            unsigned dur = now - m_a8;
            f712c50(f, g_frt_s3, (float)n * 1000.0f / (float)dur);
            unsigned tot = now - m_a8;
            f712c50(f, g_frt_s4, (float)tot * 0.001f);
            unsigned lp = m_b0;
            f712c50(f, g_frt_s5, (float)lp * 0.001f);
            f711600(f);
        }
        vf014();
        return;
    }
    g_ActivePathfinder = Pathfinder_Create(0, g_pts_Z29a[m_bc], 1, 0, 0, 0, 1, 50.0f, -1, 0, 0, 0, 1, 1000);
    m_bc++;
done:
    m_ac++;
}
