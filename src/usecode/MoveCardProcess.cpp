#include "usecode/MoveCardProcess.h"
// 61BB10 MoveCardProcess::MoveCardProcess: Constructor: moves one card towards another one and beyond it within a time.
MoveCardProcess::MoveCardProcess(int a, int b, unsigned c, unsigned d)
{
    SetName(str_MCP);
    m18 = 0;
    SetRunMask(0x3f);
    m_f8.set(a);
    m_f0 = (float)c;
    m_f4 = 0.0f;
    m_fc = d;
    m_e4.Assign(((HObj_MCP *)a)->GetAppearance()->GetPosition());
    m_d8.Assign(((HObj_MCP *)b)->GetAppearance()->GetPosition());
    m_d8.Subtract(m_e4);
    m_d8.Divide(2.0f);
    m_100 = 0;
    m_f8.touch();
    g_Recs[m_f8.v].id->AddFlags(0x20000);
}
extern "C" double cos(double);
#pragma intrinsic(cos)
// 61BC40 MoveCardProcess::Run: Moves and tilts the card along a smooth path, then waits the rest time and hides the item.
void MoveCardProcess::Run()
{
    if (m_100 != 0) {
        if (g_tick_MCP >= m_fc) {
            m_f8.obj()->MaskFlags(0xfffdffff);
            Finish();
            return;
        }
        m_fc -= g_tick_MCP;
        return;
    }
    float t = (float)g_tick_MCP + m_f4;
    float r = t / m_f0;
    m_f4 = t;
    if (!(r < 1.0f)) {
        r = 1.0f;
        m_100 = 1;
    }
    float s = 1.0f - ((float)cos(r * 3.14159274f) - kneg1_MCP) * khalf_MCP;
    V3_MCP L(m_d8);
    L.scl(s);
    L.Add(m_e4);
    Hmtx_MCP M;
    M.SetIdentity();
    M.Rotate(0x7a, 3.92699099f);
    M.Rotate(0x78, s * -0.785398185f);
    X_MCP X;
    X.SetFromMatrix(&M);
    m_f8.MoveInstance(&L, &X, 0);
}
