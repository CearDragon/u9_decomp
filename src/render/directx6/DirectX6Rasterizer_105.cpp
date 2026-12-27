#include "ver.h"
#if U9_VER < 107
// DirectX6Rasterizer in 1.05: vertices of 32 bytes in arrays of the object, polygons drawn from there with DrawPrimitive.
// The states of the device are only compared with the ones set before if the option g_7954a4 is on.
#include "render/directx6/DirectX6Rasterizer_74FA70.h"
#include "render/directx6/DirectX6Rasterizer_58CE40.h"
#include "render/directx6/DirectX6Rasterizer_58D1C0.h"
struct BObj_590D70;
struct Class_590D70 { virtual BObj_590D70 *ReloadTexture(BObj_590D70 *, unsigned, int); };

#define KEPT_58(dev, m, state, x) if (m != x) { long hr = dev->s58(state, x); if (hr < 0) DirectX6_ReportError_5917A0(hr); m = x; }
#define KEPT_A0(dev, m, stage, state, x) if (m != x) { long hr = dev->sA0(stage, state, x); if (hr < 0) DirectX6_ReportError_5917A0(hr); m = x; }
#define SEND_58(dev, state, x) { long hr = dev->s58(state, x); if (hr) DirectX6_ReportError_5917A0(hr); }
#define SEND_A0(dev, stage, state, x) { long hr = dev->sA0(stage, state, x); if (hr) DirectX6_ReportError_5917A0(hr); }

// 1.05 588A90 DirectX6Rasterizer::ApplySpecularState: Sets the states of the overbright pass: untextured vertex color added to the picture.
void R_58CE40::ApplySpecularState()
{
    if (!m661) {
#if U9_VER >= 105       // 1.03 always sets all states
        if (g_7954a4) {
            KEPT_58(dev, m670, 0x29, 0)
            KEPT_58(dev, m674, 0x1b, 1)
            KEPT_A0(dev, m678, 0, 2, 2)
            KEPT_A0(dev, m67c, 0, 3, 0)
            KEPT_A0(dev, m680, 0, 1, 3)
            KEPT_A0(dev, m684, 0, 5, 0)
            KEPT_A0(dev, m688, 0, 6, 0)
            KEPT_A0(dev, m68c, 0, 4, 3)
            KEPT_58(dev, m690, 0x13, 5)
            KEPT_58(dev, m694, 0x14, 2)
            KEPT_58(dev, m698, 0xf, 0)
            KEPT_58(dev, m6a0, 0x18, 0)
        } else
#endif
        {
#if U9_VER >= 105
            long hr = dev->s58(0x29, 0);
            if (hr < 0) DirectX6_ReportError_5917A0(hr);
#else
            SEND_58(dev, 0x29, 0)
#endif
            SEND_58(dev, 0x1b, 1)
            SEND_A0(dev, 0, 2, 2)
            SEND_A0(dev, 0, 3, 0)
            SEND_A0(dev, 0, 1, 3)
            SEND_A0(dev, 0, 5, 0)
            SEND_A0(dev, 0, 6, 0)
            SEND_A0(dev, 0, 4, 3)
            SEND_58(dev, 0x13, 5)
            SEND_58(dev, 0x14, 2)
            SEND_58(dev, 0xf, 0)
            SEND_58(dev, 0x18, 0)
        }
    }
}
#define sA0 sa0
#define F(n) (m_49cd4->bf.b##n)
// 1.05 588E30 DirectX6Rasterizer::ApplyTexturedState: Gets the texture of the current material from the cache (restoring a lost surface) and sets all texture, filter, clamp, alpha test and blend states for it.
void C58D1C0::ApplyTexturedState()
{
    if (!m_661) {
        ISurf_58D1C0 *surf = (ISurf_58D1C0 *)m_3f0->GetTexture(m_49cd4);
        long hr = m_404->s98(0, (int)surf);
        if (hr) {
            if (hr == (long)0x887601c2) {
                ISurf_58D1C0 *out;
                hr = surf->qi(g_iid_58D1C0, &out);
                if (hr) DirectX6_ReportError_5917A0(hr);
                out->rel();
                ((Class_590D70 *)this)->Class_590D70::ReloadTexture((BObj_590D70 *)out, (short)m_49cd4->s8, (short)m_49cd4->s10);
                hr = m_404->s98(0, (int)surf);
                if (hr == 0) goto done;
            }
            DirectX6_ReportError_5917A0(hr);
        }
    done:
#if U9_VER >= 105       // 1.03 always sets all states
        if (g_7954a4) {
            KEPT_A0(m_404, m_678, 0, 2, 2)
            KEPT_A0(m_404, m_67c, 0, 3, 0)
            KEPT_A0(m_404, m_680, 0, 1, 4)
            KEPT_A0(m_404, m_684, 0, 5, 2)
            KEPT_A0(m_404, m_688, 0, 6, 0)
            KEPT_A0(m_404, m_68c, 0, 4, 4)
            if (F(7)) {
                KEPT_A0(m_404, m_6a4, 0, 0xd, 3)
            } else {
                KEPT_A0(m_404, m_6a4, 0, 0xd, 1)
            }
            if (F(8)) {
                KEPT_A0(m_404, m_6a8, 0, 0xe, 3)
            } else {
                KEPT_A0(m_404, m_6a8, 0, 0xe, 1)
            }
            if (!(m_49cd4->flags & 0x200) && ((m_49cd4->flags & 0xc) != 4 || ((char *)this)[0x68])) {
                KEPT_58(m_404, m_6b4, 0x11, 2)
                KEPT_58(m_404, m_6b8, 0x12, 6)
                KEPT_A0(m_404, m_6ac, 0, 0x10, 2)
                KEPT_A0(m_404, m_6b0, 0, 0x11, 2)
            } else {
                KEPT_58(m_404, m_6b4, 0x11, 1)
                KEPT_58(m_404, m_6b8, 0x12, 5)
                KEPT_A0(m_404, m_6ac, 0, 0x10, 1)
                KEPT_A0(m_404, m_6b0, 0, 0x11, 1)
            }
            if ((m_49cd4->flags & 0xc) == 4) {
                KEPT_58(m_404, m_690, 0x13, 5)
                KEPT_58(m_404, m_694, 0x14, 6)
                KEPT_58(m_404, m_698, 0xf, 1)
                KEPT_58(m_404, m_69c, 0x19, 5)
                KEPT_58(m_404, m_6a0, 0x18, 0)
            } else {
                KEPT_58(m_404, m_690, 0x13, 5)
                if (F(10)) {
                    KEPT_58(m_404, m_694, 0x14, 2)
                } else {
                    KEPT_58(m_404, m_694, 0x14, 6)
                }
                KEPT_58(m_404, m_698, 0xf, 0)
                KEPT_58(m_404, m_6a0, 0x18, 0)
            }
            if (!(m_49cd4->flags & 0x20)) {
                KEPT_58(m_404, m_670, 0x29, 1)
            } else {
                KEPT_58(m_404, m_670, 0x29, 0)
            }
        } else
#endif
        {
            SEND_A0(m_404, 0, 2, 2)
            SEND_A0(m_404, 0, 3, 0)
            SEND_A0(m_404, 0, 1, 4)
            SEND_A0(m_404, 0, 5, 2)
            SEND_A0(m_404, 0, 6, 0)
            SEND_A0(m_404, 0, 4, 4)
            if (F(7)) {
                SEND_A0(m_404, 0, 0xd, 3)
            } else {
                SEND_A0(m_404, 0, 0xd, 1)
            }
            if (F(8)) {
                SEND_A0(m_404, 0, 0xe, 3)
            } else {
                SEND_A0(m_404, 0, 0xe, 1)
            }
            if (!(m_49cd4->flags & 0x200) && ((m_49cd4->flags & 0xc) != 4 || ((char *)this)[0x68])) {
                SEND_58(m_404, 0x11, 2)
                SEND_58(m_404, 0x12, 6)
                SEND_A0(m_404, 0, 0x10, 2)
                SEND_A0(m_404, 0, 0x11, 2)
            } else {
                SEND_A0(m_404, 0, 0x10, 1)
                SEND_A0(m_404, 0, 0x11, 1)
                SEND_58(m_404, 0x11, 1)
                SEND_58(m_404, 0x12, 5)
            }
            if ((m_49cd4->flags & 0xc) == 4) {
                SEND_58(m_404, 0x13, 5)
                SEND_58(m_404, 0x14, 6)
                SEND_58(m_404, 0xf, 1)
                SEND_58(m_404, 0x19, 5)
                SEND_58(m_404, 0x18, 0)
            } else {
                SEND_58(m_404, 0x13, 5)
                if (F(10)) {
                    SEND_58(m_404, 0x14, 2)
                } else {
                    SEND_58(m_404, 0x14, 6)
                }
                SEND_58(m_404, 0xf, 0)
                SEND_58(m_404, 0x18, 0)
            }
            if (!(m_49cd4->flags & 0x20)) {
                SEND_58(m_404, 0x29, 1)
            } else {
                SEND_58(m_404, 0x29, 0)
            }
        }
    }
}
// 1.05 589880 DirectX6Rasterizer::ApplySolidColorState: Sets the states for untextured, vertex colored, alpha blended triangles.
void C58D1C0::ApplySolidColorState()
{
    if (!m_661) {
#if U9_VER >= 105       // 1.03 always sets all states
        if (g_7954a4) {
            KEPT_A0(m_404, m_678, 0, 2, 2)
            KEPT_A0(m_404, m_67c, 0, 3, 0)
            KEPT_A0(m_404, m_680, 0, 1, 3)
            KEPT_A0(m_404, m_684, 0, 5, 2)
            KEPT_A0(m_404, m_688, 0, 6, 0)
            KEPT_A0(m_404, m_68c, 0, 4, 3)
            KEPT_58(m_404, m_670, 0x29, 0)
            KEPT_58(m_404, m_690, 0x13, 5)
            KEPT_58(m_404, m_694, 0x14, 6)
        } else
#endif
        {
            SEND_A0(m_404, 0, 2, 2)
            SEND_A0(m_404, 0, 3, 0)
            SEND_A0(m_404, 0, 1, 3)
            SEND_A0(m_404, 0, 5, 2)
            SEND_A0(m_404, 0, 6, 0)
            SEND_A0(m_404, 0, 4, 3)
            SEND_58(m_404, 0x29, 0)
            SEND_58(m_404, 0x13, 5)
            SEND_58(m_404, 0x14, 6)
        }
    }
}
// 1.05 589B80 DirectX6Rasterizer::ApplyMaterialState: Sets the device states for the current material (textured or plain color) or, with argument 1, for the overbright pass.
void C58D1C0::ApplyMaterialState(int x)
{
    if (!m_661) {
        if (x) {
            ((R_58CE40 *)this)->ApplySpecularState();
            return;
        }
        if (m_49cd4->s8 != 0xffff)
            ApplyTexturedState();
        else
            ApplySolidColorState();
        SEND_58(m_404, 0x1b, 1)
#if U9_VER >= 105
        m_674 = 1;
#endif
    }
}
#undef sA0
// 1.05 589C30 DirectX6Rasterizer::FlushLines: Only resets the line counter; the DirectX rasterizers draw no queued lines.
void DirectX6Rasterizer::FlushLines()
{
    if (!m_661) m_49cc4 = 0;
}
// 1.05 589D30 DirectX6Rasterizer::SetDepthBufferMode: Turns depth buffering off (0) or on; with it on, a W buffer is used if the card has one, else a Z buffer.
void DirectX6Rasterizer::SetDepthBufferMode(int on)
{
    if (!m_661) {
        long hr;
        if (on) {
            if (m_615) hr = m_404->s58(7, 2);
            else hr = m_404->s58(7, 1);
        } else hr = m_404->s58(7, 0);
        if (hr) DirectX6_ReportError_5917A0(hr);
    }
}
// 1.05 589E00 DirectX6Rasterizer::SetDepthFunction: Sets the depth comparison from the game code 0-7 (never ... always, as in Glide) by adding one.
void C58D1C0::SetDepthFunction(int x)
{
    if (!m_661) {
        switch (x) {
        case 3: SEND_58(m_404, 0x17, 4) break;
        case 0: SEND_58(m_404, 0x17, 1) break;
        case 7: SEND_58(m_404, 0x17, 8) break;
        case 1: SEND_58(m_404, 0x17, 2) break;
        case 2: SEND_58(m_404, 0x17, 3) break;
        case 4: SEND_58(m_404, 0x17, 5) break;
        case 5: SEND_58(m_404, 0x17, 6) break;
        case 6: SEND_58(m_404, 0x17, 7) break;
        }
    }
}

#if U9_VER >= 105       // 1.03 has only the methods of the base class for these
struct Poly_105 { Poly_105 *next; int count; char *v; };    // LNode: a polygon in the queue of a material
#define POLYGONS (*(Poly_105 **)&m_49cd4->head)
#define DRAW_KEPT if (!m_661) { long hr = m_404->s70(4, 0x1c4, (int)start, count, 0x1c); if (hr) DirectX6_ReportError_5917A0(hr); }
// draws a list of polygons; triangles that follow each other in memory go to the card in one call
#define DRAW_POLYGONS(first) \
    Poly_105 *n = first; \
    if (n) { \
        ApplyMaterialState(PASS); \
        do { \
            if (n->count == 3) { \
                if (start) { \
                    if (start + count * 0x20 == n->v) count += 3; \
                    else { DRAW_KEPT start = n->v; count = 3; } \
                } else { count = 3; start = n->v; } \
            } else { \
                if (start) { DRAW_KEPT count = 0; start = 0; } \
                vf088(n->count, (int)n->v); \
            } \
            g_98c760++; \
            n = n->next; \
        } while (n); \
        if (start) { DRAW_KEPT count = 0; start = 0; } \
    }
#define PASS 0
// 1.05 58FA00 DirectX6Rasterizer::FlushSolid: Draws all polygons of the opaque and chroma-key materials and clears the material list.
void DirectX6Rasterizer::FlushSolid()
{
    char *start = 0;
    int count = 0;
    int i;
    m_49cd4 = (Ent *)a_6c;
    for (i = 0; i < m_49cac; i++, m_49cd4++) {
        DRAW_POLYGONS(POLYGONS)
    }
    memset(a_6c, 0, sizeof a_6c);
    m_49cac = 0;
}
#undef PASS
#define PASS 1
// 1.05 58FB80 DirectX6Rasterizer::FlushOverbright: Draws the queue of overbright polygons as an additive pass and empties it.
void DirectX6Rasterizer::FlushOverbright()
{
    char *start = 0;
    int count = 0;
    DRAW_POLYGONS((Poly_105 *)m_overbright)
    m_overbright = 0;
}
#undef PASS
#define PASS 0
// 1.05 58FCA0 DirectX6Rasterizer::Flush2D: Draws the polygons of the 2D material list.
void DirectX6Rasterizer::Flush2D()
{
    char *start = 0;
    int count = 0;
    int i;
    m_49cd4 = (Ent *)a_dc6c;
    for (i = 0; i < m_49cb4; i++, m_49cd4++) {
        DRAW_POLYGONS(POLYGONS)
    }
    memset(a_dc6c, 0, sizeof a_dc6c);
    m_49cb4 = 0;
}
#endif
#endif
