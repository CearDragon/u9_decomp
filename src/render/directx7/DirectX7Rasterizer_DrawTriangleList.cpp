/* twin of 00598720 (auto_twin.py) */
#include "render/directx7/DirectX7Rasterizer_598780.h"
extern "C" { char s_fan_598780[4]; }
// 598780 DirectX7Rasterizer::DrawTriangleList: Unused. Draws a triangle list at once from finished screen vertices.
void K598780::vf088(int a, int b) {
    if (!m_509) {
        int hr = m_3bc->s64(0x4, 0x1c4, b, a, 0);
        if (hr < 0) {
            Game_ShowError(g_Ev850228, 0x10, 0, s_fan_598780);
            ReportError(hr);
        }
    }
}
