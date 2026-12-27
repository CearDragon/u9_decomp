#include "render/directx6/DirectX6Rasterizer_58BFF0.h"
#include "movie/Movie.h"

/* D3c: unused parts of the Direct3D devices: line and triangle drawing, bit depth of the DDBD_ flags */
// 58BFF0 DirectX6_ShowDebugScreen: Unused. Shows the statistics page of the running DirectX 6 rasterizer on the mono screen.
void DirectX6_ShowDebugScreen() { if (g_dd_af4148_D3c) g_dd_af4148_D3c->vEC(); }
// 58C010 DirectX6_HideDebugScreen: Unused. Clears and closes the statistics page of the running DirectX 6 rasterizer.
void DirectX6_HideDebugScreen() { if (g_dd_af4148_D3c) g_dd_af4148_D3c->vF0(); }
// triangle list
// 58EF40 DirectX6Rasterizer::DrawTriangleList: Unused. Draws a triangle list at once from finished screen vertices.
void Dev_58BFF0_D3c::DrawTriangleList(int n, void *v)
{
    if (!m_3fc661) {
        long hr = m_3fc404->s70(4, 0x1c4, v, n, 0x1c);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_3(hr);
    }
}
// one line
// 58EF80 DirectX6Rasterizer::DrawLineVertices: Unused. Draws one line from an array of two finished screen vertices.
void Dev_58BFF0_D3c::DrawLineVertices(void *v)
{
    if (!m_3fc661) {
        long hr = m_3fc404->s70(2, 0x1c4, v, 2, 0x1c);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_3(hr);
    }
}
// 58EFC0 DirectX6Rasterizer::DrawLineFromTwoVertices: Unused. Copies two finished screen vertices together and draws the line between them.
void Dev_58BFF0_D3c::DrawLineFromTwoVertices(const Vtx_58BFF0_D3c *a, const Vtx_58BFF0_D3c *b)
{
    Vtx_58BFF0_D3c v[2];
    if (!m_3fc661) {
        v[0] = *a;
        v[1] = *b;
        long hr = m_3fc404->s70(2, 0x1c4, v, 2, 0x1c);
        if (DX_FAILED(hr)) DirectX6_ReportError_5917A0_3(hr);
    }
}
// DDBD_ flags to bits per pixel
// 591740 DirectX6_BitDepthFromFlags: Unused. Turns a DDBD_ bit depth flag into the number of bits (1-32); 0 if none.
int __stdcall DirectX6_BitDepthFromFlags(unsigned f)
{
    if (f & 0x4000) return 1;
    if (f & 0x2000) return 2;
    if (f & 0x1000) return 4;
    if (f & 0x800) return 8;
    if (f & 0x400) return 16;
    if (f & 0x200) return 24;
    return f & 0x100 ? 32 : 0;
}
// 597A20 DirectX7Rasterizer::ApplySolidColorState: Unused. Applies the state block for untextured triangles.
void Dev_597A20_D3c::ApplySolidColorState() { m_3fc3bc->s9c(m_3fc524); }
// 598840 DirectX7Rasterizer::DrawLineFromTwoVertices: Unused. Copies two finished screen vertices together and draws the line between them.
void Dev_597A20_D3c::DrawLineFromTwoVertices(const Vtx_58BFF0_D3c *a, const Vtx_58BFF0_D3c *b)
{
    Vtx_58BFF0_D3c v[2];
    if (!m_3fc509) {
        v[0] = *a;
        v[1] = *b;
        long hr = m_3fc3bc->s64(2, 0x1c4, v, 2, 0);
        if (DX_FAILED(hr)) {
            Game_ShowError(g_Ev_D3c, 0x10, 0, s_79B4E4_D3c);
            vD8(hr);
        }
    }
}
// 59C240 DirectX7_BitDepthFromFlags: Unused. Turns a DDBD_ bit depth flag into the number of bits (1-32); 0 if none.
int __stdcall DirectX7_BitDepthFromFlags(unsigned f)
{
    if (f & 0x4000) return 1;
    if (f & 0x2000) return 2;
    if (f & 0x1000) return 4;
    if (f & 0x800) return 8;
    if (f & 0x400) return 16;
    if (f & 0x200) return 24;
    return f & 0x100 ? 32 : 0;
}

// 58C030 DirectX_KeepDeepestZFormatCallback: Callback of EnumZBufferFormats: keeps the pure depth format with the most bits; always returns 1 (go on).
int __stdcall DirectX_KeepDeepestZFormatCallback(Rec32_58C030 *a, Rec32_58C030 *b)
{
    if (a->b == 0x400 && a->d > b->d)
        *b = *a;
    return 1;
}
